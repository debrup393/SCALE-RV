#!/usr/bin/env bash
set -euo pipefail

OR_BIN="/OpenROAD-flow-scripts/tools/install/OpenROAD/bin/openroad"
OUT_DIR="/work/asap7_orfs/layout_renders"
mkdir -p /tmp/or_qt

cat <<'TCL' > "${OUT_DIR}/inner_save.tcl"
gui::fit
catch { gui::set_display_controls "Misc/Scale bar" visible false }
catch { gui::set_display_controls "Misc/Rulers" visible false }
catch { gui::set_display_controls "Misc/View Grid" visible false }
set box [list $::x0 $::y0 $::x1 $::y1]
if {[catch {save_image -area $box -resolution 0.12 $::env(OR_PNG)} err]} {
    puts "WARN: save_image -area failed ($err); retrying without -area..."
    save_image -resolution 0.12 $::env(OR_PNG)
}
TCL

cat <<'TCL' > "${OUT_DIR}/driver_render.tcl"
read_db $::env(OR_ODB)

set db [ord::get_db]
set block [[$db getChip] getBlock]
set dbu [expr {double([$block getDbUnitsPerMicron])}]
set die [$block getDieArea]
set ::x0 [expr {[$die xMin] / $dbu}]
set ::y0 [expr {[$die yMin] / $dbu}]
set ::x1 [expr {[$die xMax] / $dbu}]
set ::y1 [expr {[$die yMax] / $dbu}]

set fp [open $::env(OR_DIM) w]
puts $fp [format "%.3f %.3f %.3f %.3f" $::x0 $::y0 $::x1 $::y1]
close $fp

gui::show "source $::env(OR_INNER)" false
TCL

for design in scalerv_baseline scalerv_v2; do
  export OR_ODB="/work/asap7_orfs/work/results/asap7/${design}/base/6_final.odb"
  export OR_DIM="${OUT_DIR}/${design}_dims.txt"
  export OR_PNG="${OUT_DIR}/${design}_7nm.png"
  export OR_INNER="${OUT_DIR}/inner_save.tcl"

  if [[ ! -f "$OR_ODB" ]]; then
    echo "ERROR: Missing $OR_ODB"
    exit 1
  fi

  echo "=== Rendering 7nm die layout: ${design} ==="
  rm -f "$OR_PNG"
  env -u DISPLAY QT_QPA_PLATFORM=offscreen XDG_RUNTIME_DIR=/tmp/or_qt \
    "${OR_BIN}" -no_init -exit "${OUT_DIR}/driver_render.tcl"

  if [[ ! -s "$OR_PNG" ]]; then
    echo "ERROR: Failed to generate ${OR_PNG}"
    exit 1
  fi
  echo "  Saved ${OR_PNG} ($(ls -lh "${OR_PNG}" | awk '{print $5}'))"
done

read_db /work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.odb

set db [ord::get_db]
set block [[$db getChip] getBlock]
set dbu [expr {double([$block getDbUnitsPerMicron])}]
set die [$block getDieArea]
set x0 [expr {[$die xMin] / $dbu}]
set y0 [expr {[$die yMin] / $dbu}]
set x1 [expr {[$die xMax] / $dbu}]
set y1 [expr {[$die yMax] / $dbu}]

set fp [open "/work/asap7_orfs/layout_renders/scalerv_baseline_dims.txt" w]
puts $fp [format "%.3f %.3f %.3f %.3f" $x0 $y0 $x1 $y1]
close $fp

gui::fit
catch { gui::set_display_controls "Misc/Scale bar" visible false }
catch { gui::set_display_controls "Misc/Rulers" visible false }
catch { gui::set_display_controls "Misc/View Grid" visible false }

# Exact 0.12 um/pixel resolution so baseline and v2 are rendered to true physical scale
set area_box [list $x0 $y0 $x1 $y1]
if {[catch {save_image -area $area_box -resolution 0.12 "/work/asap7_orfs/layout_renders/scalerv_baseline_7nm.png"} err]} {
    puts "Retrying save_image without -area: $err"
    save_image -resolution 0.12 "/work/asap7_orfs/layout_renders/scalerv_baseline_7nm.png"
}
exit

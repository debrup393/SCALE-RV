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

gui::fit
catch { gui::set_display_controls "Misc/Scale bar" visible false }
catch { gui::set_display_controls "Misc/Rulers" visible false }
catch { gui::set_display_controls "Misc/View Grid" visible false }
set box [list $::x0 $::y0 $::x1 $::y1]
if {[catch {save_image -area $box -resolution 0.12 $::env(OR_PNG)} err]} {
    puts "WARN: save_image -area failed ($err); retrying without -area..."
    save_image -resolution 0.12 $::env(OR_PNG)
}

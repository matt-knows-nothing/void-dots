xrandr --output DP-2 --primary --mode 1920x1080 --rate 239.76 --right-of DP-0 --output DP-0 --mode 1920x1080 --rate 165
xset r rate 240 35 &
dwmblocks &
feh --bg-fill $HOME/Pictures/Wallpaper.png
pipewire &
dbus-run-session dwm

#!/bin/sh

[ -f ~/.Xresources ] && xrdb -merge ~/.Xresources

(sleep 0.5 && wpctl set-volume @DEFAULT_AUDIO_SINK@ 0.50) &

while true; do
    time=$(awk 'BEGIN {print strftime("%I:%M %p")}')

    if [ -f /tmp/gamemode ]; then
        xsetroot -name " $time "
    else
        ram=$(awk '/MemTotal/{t=$2} /MemAvailable/{a=$2; printf "%dMiB", (t-a)/1024; exit}' /proc/meminfo)

        vol=$(wpctl get-volume @DEFAULT_AUDIO_SINK@ 2>/dev/null | awk '{
            if ($3 == "[MUTED]") print "MUTE";
            else if ($2 != "") printf "%.1fdb", $2 * 100;
        }')
        [ -z "$vol" ] && vol="50.0db"

        if [ -r /sys/class/power_supply/BAT1/capacity ]; then
            read -r cap < /sys/class/power_supply/BAT1/capacity
            bat="${cap}%"
        else
            bat="N/A"
        fi

        xsetroot -name " • $ram | $vol | $bat | $time "
    fi

    sleep 1
done &

xbg ~/lswm/wp.jpg &
picom &
exec lswm

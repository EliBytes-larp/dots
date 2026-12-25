#ifndef CONFIG_H
#define CONFIG_H

#include <X11/XF86keysym.h>
#include <X11/keysym.h>

static const unsigned int borderpx = 2;
static const unsigned int gappih = 6;
static const unsigned int gappoh = 8;
static const float mfact = 0.55f;

static const char col_norm[] = "#242532";
static const char col_sel[] = "#f5a97f";

static const char col_bg[] = "#16161e";
static const char col_fg[] = "#f3e5db";
static const char col_selfg[] = "#16161e";
static const char col_status[] = "#f8c8a0";
static const char col_occ[] = "#8c7a88";

static const char font[] = "JetBrainsMono Nerd Font Mono:size=10";
static const int bar = 1;

static const int bartop = 1;
static const unsigned int barpad = 3;
static const unsigned int barborder = 2;

static const char icon_tile[] = "[=]";
static const char icon_float[] = "[~]";
static const char icon_mono[] = "[+]";
static const char *tagicons[] = {"●", "●", "●", "●", "●", "●", "●", "●", "●"};

static const char *termcmd[] = {"xterm", NULL};
static const char *filecmd[] = {"pcmanfm", NULL};
static const char *menucmd[] = {"rofi", "-show", "drun", NULL};

static const char *volup[] = {
    "sh", "-c", "pactl set-sink-volume @DEFAULT_SINK@ +10%", NULL};
static const char *voldown[] = {
    "sh", "-c", "pactl set-sink-volume @DEFAULT_SINK@ -10%", NULL};
static const char *volmute[] = {
    "sh", "-c", "pactl set-sink-mute @DEFAULT_SINK@ toggle", NULL};
static const char *brup[] = {"sh", "-c", "brightnessctl set +5%", NULL};
static const char *brdown[] = {"sh", "-c", "brightnessctl set 5%-", NULL};

#define MOD Mod4Mask
static const Key keys[] = {
    {MOD, XK_Return, spawncmd, {.v = termcmd}},
    {MOD, XK_s, spawncmd, {.v = menucmd}},
    {MOD, XK_w, spawncmd, {.v = filecmd}},

    {MOD | ShiftMask, XK_q, killclient, {0}},
    {MOD | ShiftMask, XK_e, quitwm, {0}},
    {MOD, XK_r, reloadwm, {0}},

    {MOD, XK_Left, focusdir, {.i = 0}},
    {MOD, XK_Right, focusdir, {.i = 1}},
    {MOD, XK_Up, focusdir, {.i = 2}},
    {MOD, XK_Down, focusdir, {.i = 3}},
    {MOD, XK_Tab, focusnext, {.i = 1}},
    {MOD | ShiftMask, XK_Tab, focusnext, {.i = -1}},

    {MOD | ShiftMask, XK_Left, movewindir, {.i = 0}},
    {MOD | ShiftMask, XK_Right, movewindir, {.i = 1}},
    {MOD | ShiftMask, XK_Up, movewindir, {.i = 2}},
    {MOD | ShiftMask, XK_Down, movewindir, {.i = 3}},

    {MOD | ControlMask, XK_Left, resizewin, {.i = 0}},
    {MOD | ControlMask, XK_Right, resizewin, {.i = 1}},
    {MOD | ControlMask, XK_Up, resizewin, {.i = 2}},
    {MOD | ControlMask, XK_Down, resizewin, {.i = 3}},

    {MOD, XK_f, togglefullscreen, {0}},
    {MOD, XK_b, togglebar, {0}},
    {MOD, XK_space, togglefloating, {0}},
    {MOD, XK_m, togglelayout, {0}},

    {MOD | Mod1Mask, XK_Left, focusmon, {.i = -1}},
    {MOD | Mod1Mask, XK_Right, focusmon, {.i = 1}},
    {MOD | Mod1Mask | ShiftMask, XK_Left, tagmon, {.i = -1}},
    {MOD | Mod1Mask | ShiftMask, XK_Right, tagmon, {.i = 1}},

    {0, XF86XK_AudioRaiseVolume, spawncmd, {.v = volup}},
    {0, XF86XK_AudioLowerVolume, spawncmd, {.v = voldown}},
    {0, XF86XK_AudioMute, spawncmd, {.v = volmute}},
    {0, XF86XK_MonBrightnessUp, spawncmd, {.v = brup}},
    {0, XF86XK_MonBrightnessDown, spawncmd, {.v = brdown}},

    {MOD, XK_1, view, {.i = 0}},
    {MOD, XK_2, view, {.i = 1}},
    {MOD, XK_3, view, {.i = 2}},
    {MOD, XK_4, view, {.i = 3}},
    {MOD, XK_5, view, {.i = 4}},
    {MOD, XK_6, view, {.i = 5}},
    {MOD, XK_7, view, {.i = 6}},
    {MOD, XK_8, view, {.i = 7}},
    {MOD, XK_9, view, {.i = 8}},

    {MOD | ShiftMask, XK_1, tag, {.i = 0}},
    {MOD | ShiftMask, XK_2, tag, {.i = 1}},
    {MOD | ShiftMask, XK_3, tag, {.i = 2}},
    {MOD | ShiftMask, XK_4, tag, {.i = 3}},
    {MOD | ShiftMask, XK_5, tag, {.i = 4}},
    {MOD | ShiftMask, XK_6, tag, {.i = 5}},
    {MOD | ShiftMask, XK_7, tag, {.i = 6}},
    {MOD | ShiftMask, XK_8, tag, {.i = 7}},
    {MOD | ShiftMask, XK_9, tag, {.i = 8}},
};

#endif

set -g c_text f3e5db
set -g c_primary f5a97f
set -g c_secondary 8c7a88
set -g c_folder f8c8a0
set -g c_string e8b496
set -g c_param 9ba0ba
set -g c_special 16161e
set -g c_escape d9a589
set -g c_muted 58596b
set -g c_error e8836b
set -g c_select 242532

set -g icon_distro ""
set -g icon_folder ""
set -g icon_prompt "❯"

set -g fish_greeting ""

set -g fish_color_normal $c_text
set -g fish_color_command $c_primary
set -g fish_color_keyword $c_primary
set -g fish_color_quote $c_string
set -g fish_color_redirection $c_secondary
set -g fish_color_end $c_secondary
set -g fish_color_error $c_error
set -g fish_color_param $c_param
set -g fish_color_comment $c_muted
set -g fish_color_operator $c_secondary
set -g fish_color_escape $c_escape
set -g fish_color_autosuggestion $c_muted
set -g fish_color_selection --background=$c_select
set -g fish_color_search_match --background=$c_select
set -g fish_color_cancel $c_error --reverse

set -g fish_pager_color_progress $c_muted
set -g fish_pager_color_prefix $c_folder --bold
set -g fish_pager_color_completion $c_text
set -g fish_pager_color_description $c_muted

function fish_prompt
    set -l last_status $status

    set -l line_col (set_color $c_secondary)
    set -l accent_col (set_color $c_primary)
    set -l dir_col (set_color -o $c_folder)
    set -l err_col (set_color $c_error)
    set -l reset (set_color normal)

    set -l p_icon $icon_prompt
    if fish_is_root_user
        set accent_col $err_col
        set p_icon "#"
    else if test $last_status -ne 0
        set accent_col $err_col
    end

    if test "$PWD" = "$HOME"
        echo -n -s $line_col "╭─ " $accent_col $icon_distro $reset \n
    else
        echo -n -s $line_col "╭─ " $accent_col $icon_folder " " $line_col "[" $dir_col (prompt_pwd) $line_col "]" $reset \n
    end

    echo -n -s $line_col "╰─ " $accent_col $p_icon " " $reset
end

if status is-interactive
    abbr -a up "sudo pacman -Syu"
    abbr -a ins "sudo pacman -S"
    abbr -a rem "sudo pacman -Rns"
    abbr -a clean "sudo pacman -Qtdq | sudo pacman -Rns -"
    abbr -a conf "$EDITOR ~/.config/fish/config.fish"

    alias .. "cd .."
    alias ... "cd ../.."
    alias ll "ls -lh"
    alias la "ls -lah"
end

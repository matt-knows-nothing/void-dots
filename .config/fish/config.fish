set -gx PATH $HOME/.local/bin $PATH

if status is-login
  tmux-bootstrap.sh
end

if status is-interactive
  alias vim nvim
  alias ls "eza --icons"
  alias l "ls -la"
  alias lt "ls --tree"
end

function fish_greeting
end

function fish_prompt -d "Write out the prompt"
    # This shows up as USER@HOST /home/user/ >, with the directory colored
    # $USER and $hostname are set by fish, so you can just use them
    # instead of using `whoami` and `hostname`
    printf '%s%s%s@%s%s %s%s%s $ ' \
        (set_color $fish_color_quote) $USER \
        (set_color normal) \
        (set_color $fish_color_comment) $hostname \
        (set_color $fish_color_cwd) (prompt_pwd) (set_color normal)
end

starship init fish | source
fastfetch -c ~/.config/fastfetch/start.jsonc 

# if status is-login; and not set -q DISPLAY
#     your_command_here
# end

project('openai_codex_cli_2026', 'c', version : '0.180.0', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('m')]

executable('openai_codex_cli_2026', 'bin/main.c', 'src/playlist.c', dependencies : deps, install : true)

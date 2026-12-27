project('beyond_compare_2026', 'c', version : '5.2.8', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('dl')]

executable('beyond_compare_2026', 'bin/main.c', 'src/events.c', dependencies : deps, install : true)

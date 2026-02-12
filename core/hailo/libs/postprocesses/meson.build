install_subdir('post_processes_data', install_dir: post_proc_install_dir)


################################################
# WSTB SOURCES
################################################
wstb_sources = [
    'classification/wstbag_mobilenet.cpp',
]

shared_library('classification',
    wstb_sources,
    cpp_args : hailo_lib_args,
    include_directories: [hailo_general_inc, include_directories('./')] + xtensor_inc,
    dependencies : post_deps,
    gnu_symbol_visibility : 'default',
    install: true,
    install_dir: post_proc_install_dir,
)

if get_option('include_python')
    
endif

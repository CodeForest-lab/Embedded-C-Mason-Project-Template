project('multi_test', 'c')

# Create variables for collecting subdir inc and lib
project_inc = []
sub_libraries = []

# Add start up file 
startup_file = files('sw/startup.c')

# Include subdir to build
subdir('sw')

# Add include paths
project_inc = [
    driver_inc,
]

# Add all libraries 
sub_libraries = [
    driver_lib
]

# Compile executable
main= executable('main', 
    startup_file,
    include_directories : project_inc,
    link_with: sub_libraries)


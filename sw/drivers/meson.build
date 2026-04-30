driver_lib_version = '0.1.0'
driver_lib_name = 'driver' + '_' + driver_lib_version

driver_inc = []
driver_src = []

subdir('pwr1214')

# Add include paths for drivers 
driver_inc += pwr1214_inc

# Add source files for drivers 
driver_src += pwr1214_src

# Create driver library
driver_lib = library(
    driver_lib_name,
    driver_src,
    include_directories: driver_inc
)
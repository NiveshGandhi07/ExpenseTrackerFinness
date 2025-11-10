# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\Elec376_F25_group12_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\Elec376_F25_group12_autogen.dir\\ParseCache.txt"
  "Elec376_F25_group12_autogen"
  )
endif()

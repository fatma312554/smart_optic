# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\optiqueManager_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\optiqueManager_autogen.dir\\ParseCache.txt"
  "optiqueManager_autogen"
  )
endif()

# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\RISCV_pipeline_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\RISCV_pipeline_autogen.dir\\ParseCache.txt"
  "RISCV_pipeline_autogen"
  )
endif()

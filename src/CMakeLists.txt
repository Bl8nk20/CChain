set(
    LIBRARY_SOURCES_SHARED
    "${CMAKE_CURRENT_SOURCE_DIR}/block.c"
)

set(
    LIBRARY_HEADERS_SHARED 
    "${CMAKE_CURRENT_SOURCE_DIR}/shared.h"
)

add_library(
    "BlockchainLib"
    STATIC
    ${LIBRARY_SOURCES_SHARED}
)

target_include_directories(
    "BlockchainLib"
    PUBLIC 
    "${CMAKE_CURRENT_SOURCE_DIR}/..")

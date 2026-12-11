set(
    LIBRARY_SOURCES_SHARED
    "${CMAKE_CURRENT_SOURCE_DIR}/blockchain.c"
)

set(
    LIBRARY_HEADERS_SHARED 
    "${CMAKE_CURRENT_SOURCE_DIR}/transaction.h"
    "${CMAKE_CURRENT_SOURCE_DIR}/block.h"
    "${CMAKE_CURRENT_SOURCE_DIR}/blockchain.h"
)

add_library(
    "BlockchainLib"
    STATIC
    ${LIBRARY_SOURCES_SHARED}
    ${LIBRARY_HEADERS_SHARED}
)

target_include_directories(
    "BlockchainLib"
    PUBLIC 
    "${CMAKE_CURRENT_SOURCE_DIR}/..")

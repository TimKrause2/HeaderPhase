find_package(PkgConfig)

PKG_CHECK_MODULES(PC_GR_TIMSMODULE gnuradio-TimsModule)

FIND_PATH(
    GR_TIMSMODULE_INCLUDE_DIRS
    NAMES gnuradio/TimsModule/api.h
    HINTS $ENV{TIMSMODULE_DIR}/include
        ${PC_TIMSMODULE_INCLUDEDIR}
    PATHS ${CMAKE_INSTALL_PREFIX}/include
          /usr/local/include
          /usr/include
)

FIND_LIBRARY(
    GR_TIMSMODULE_LIBRARIES
    NAMES gnuradio-TimsModule
    HINTS $ENV{TIMSMODULE_DIR}/lib
        ${PC_TIMSMODULE_LIBDIR}
    PATHS ${CMAKE_INSTALL_PREFIX}/lib
          ${CMAKE_INSTALL_PREFIX}/lib64
          /usr/local/lib
          /usr/local/lib64
          /usr/lib
          /usr/lib64
          )

include("${CMAKE_CURRENT_LIST_DIR}/gnuradio-TimsModuleTarget.cmake")

INCLUDE(FindPackageHandleStandardArgs)
FIND_PACKAGE_HANDLE_STANDARD_ARGS(GR_TIMSMODULE DEFAULT_MSG GR_TIMSMODULE_LIBRARIES GR_TIMSMODULE_INCLUDE_DIRS)
MARK_AS_ADVANCED(GR_TIMSMODULE_LIBRARIES GR_TIMSMODULE_INCLUDE_DIRS)

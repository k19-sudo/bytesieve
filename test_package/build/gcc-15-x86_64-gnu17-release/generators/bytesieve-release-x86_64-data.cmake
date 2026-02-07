########### AGGREGATED COMPONENTS AND DEPENDENCIES FOR THE MULTI CONFIG #####################
#############################################################################################

set(bytesieve_COMPONENT_NAMES "")
if(DEFINED bytesieve_FIND_DEPENDENCY_NAMES)
  list(APPEND bytesieve_FIND_DEPENDENCY_NAMES )
  list(REMOVE_DUPLICATES bytesieve_FIND_DEPENDENCY_NAMES)
else()
  set(bytesieve_FIND_DEPENDENCY_NAMES )
endif()

########### VARIABLES #######################################################################
#############################################################################################
set(bytesieve_PACKAGE_FOLDER_RELEASE "/home/kaanmert/.conan2/p/b/bytesacbaa76e273b6/p")
set(bytesieve_BUILD_MODULES_PATHS_RELEASE )


set(bytesieve_INCLUDE_DIRS_RELEASE "${bytesieve_PACKAGE_FOLDER_RELEASE}/include")
set(bytesieve_RES_DIRS_RELEASE )
set(bytesieve_DEFINITIONS_RELEASE )
set(bytesieve_SHARED_LINK_FLAGS_RELEASE )
set(bytesieve_EXE_LINK_FLAGS_RELEASE )
set(bytesieve_OBJECTS_RELEASE )
set(bytesieve_COMPILE_DEFINITIONS_RELEASE )
set(bytesieve_COMPILE_OPTIONS_C_RELEASE )
set(bytesieve_COMPILE_OPTIONS_CXX_RELEASE )
set(bytesieve_LIB_DIRS_RELEASE "${bytesieve_PACKAGE_FOLDER_RELEASE}/lib")
set(bytesieve_BIN_DIRS_RELEASE )
set(bytesieve_LIBRARY_TYPE_RELEASE STATIC)
set(bytesieve_IS_HOST_WINDOWS_RELEASE 0)
set(bytesieve_LIBS_RELEASE bytesieve)
set(bytesieve_SYSTEM_LIBS_RELEASE )
set(bytesieve_FRAMEWORK_DIRS_RELEASE )
set(bytesieve_FRAMEWORKS_RELEASE )
set(bytesieve_BUILD_DIRS_RELEASE )
set(bytesieve_NO_SONAME_MODE_RELEASE FALSE)


# COMPOUND VARIABLES
set(bytesieve_COMPILE_OPTIONS_RELEASE
    "$<$<COMPILE_LANGUAGE:CXX>:${bytesieve_COMPILE_OPTIONS_CXX_RELEASE}>"
    "$<$<COMPILE_LANGUAGE:C>:${bytesieve_COMPILE_OPTIONS_C_RELEASE}>")
set(bytesieve_LINKER_FLAGS_RELEASE
    "$<$<STREQUAL:$<TARGET_PROPERTY:TYPE>,SHARED_LIBRARY>:${bytesieve_SHARED_LINK_FLAGS_RELEASE}>"
    "$<$<STREQUAL:$<TARGET_PROPERTY:TYPE>,MODULE_LIBRARY>:${bytesieve_SHARED_LINK_FLAGS_RELEASE}>"
    "$<$<STREQUAL:$<TARGET_PROPERTY:TYPE>,EXECUTABLE>:${bytesieve_EXE_LINK_FLAGS_RELEASE}>")


set(bytesieve_COMPONENTS_RELEASE )

add_library(molib "")
set_target_properties(molib PROPERTIES LINKER_LANGUAGE CXX)


target_sources(molib
    PRIVATE
    stask.hpp
    config.hpp
    config.cpp
    webrequest.hpp
    webrequest.cpp
    const.hpp
    create_scripts.hpp
    create_scripts.cpp
    custom.hpp
    default.hpp
    dir.hpp
    dir.cpp
    mpjpls.hpp
    mpjpls.cpp
    mppls.hpp
    mppls.cpp
    mpversion.hpp
    rmfiles.hpp
    rmfiles.cpp
    rmstr.hpp
    rmstr.cpp
    rmtime.hpp
    rmtime.cpp
    rmxml.hpp
    rmxml.cpp
    status.hpp
    status.cpp
    version.hpp
    vol.hpp
    vol.cpp
)

target_include_directories (molib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

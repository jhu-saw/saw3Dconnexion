# SPDX-License-Identifier: MIT
# Copyright (c) 2026 Johns Hopkins University

set (REQUIRED_CISST_LIBRARIES
     cisstCommon
     cisstVector
     cisstVectorQt
     cisstOSAbstraction
     cisstMultiTask
     cisstMultiTaskQt
     cisstParameterTypes
     cisstParameterTypesQt)

find_package (cisst 1.5 REQUIRED COMPONENTS ${REQUIRED_CISST_LIBRARIES})

include_directories (${CMAKE_CURRENT_BINARY_DIR})
set (CMAKE_AUTOMOC ON)

add_library (saw3DconnexionQt
             ${saw3Dconnexion_HEADER_DIR}/saw3DconnexionQtExport.h
             ${saw3Dconnexion_HEADER_DIR}/mts3DconnexionQtWidget.h
             mts3DconnexionQtWidget.cpp)
set_target_properties (saw3DconnexionQt PROPERTIES
                       VERSION ${saw3Dconnexion_VERSION}
                       FOLDER "saw3Dconnexion")
target_link_libraries (saw3DconnexionQt ${cisst_LIBRARIES})

install (TARGETS saw3DconnexionQt COMPONENT saw3Dconnexion-Qt
         RUNTIME DESTINATION bin
         LIBRARY DESTINATION lib
         ARCHIVE DESTINATION lib)

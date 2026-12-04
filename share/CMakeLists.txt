# SPDX-License-Identifier: MIT
# Copyright (c) 2026 Johns Hopkins University

cmake_minimum_required (VERSION 3.16)
project (three_dconnexion_config VERSION 1.0.0)

# ROS 1
find_package (catkin QUIET)
if (catkin_FOUND)
  catkin_package ()
  install (DIRECTORY dvrk_newton DESTINATION ${CATKIN_PACKAGE_SHARE_DESTINATION})
else (catkin_FOUND)

  # ROS 2
  find_package (ament_cmake QUIET)
  if (ament_cmake_FOUND)
    install (FILES
      saw3Dconnexion-MTMR.json
      saw3Dconnexion-MTMR-Spaceball-5000.json
      system-MTMR-3Dconnexion-PSM1_KIN_SIMULATED-Teleop.json
      system-MTMR-3Dconnexion-PSM1_from_ROS.json
      DESTINATION share/${PROJECT_NAME})

    install (DIRECTORY
      dvrk_newton
      dvrk_pybullet
      DESTINATION share/${PROJECT_NAME})

    ament_package ()
  endif (ament_cmake_FOUND)

endif (catkin_FOUND)

cmake_minimum_required(VERSION 3.16)
project(task_clb_hardware)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(CMAKE_CXX_COMPILER_ID MATCHES "(GNU|Clang)")
  add_compile_options(-Wall -Wextra -Werror=return-type)
endif()

set(THIS_PACKAGE_DEPS
  rclcpp
  hardware_interface
  pluginlib
  rclcpp_lifecycle
)

find_package(ament_cmake REQUIRED)
foreach(PACKAGE ${THIS_PACKAGE_DEPS})
  find_package(${PACKAGE} REQUIRED)
endforeach()

add_library(task_clb_hardware SHARED
  src/task_clb_hardware.cpp
)

target_include_directories(task_clb_hardware
  PUBLIC
    include
)

target_link_libraries(task_clb_hardware
  PUBLIC
    hardware_interface::hardware_interface
    pluginlib::pluginlib
    rclcpp::rclcpp
    rclcpp_lifecycle::rclcpp_lifecycle
)

target_compile_definitions(task_clb_hardware PUBLIC
  "PLUGINLIB__DISABLE_BOOST_FUNCTIONS"
)

pluginlib_export_plugin_description_file(hardware_interface
  task_clb_hardware.xml
)

install(
  TARGETS task_clb_hardware
  DESTINATION lib
)

install(
  DIRECTORY include/
  DESTINATION include
)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  ament_lint_auto_find_test_dependencies()
  find_package(ament_cmake_gmock REQUIRED)
  find_package(ros2_control_test_assets REQUIRED)
  ament_add_gmock(test_task_clb_hardware test/test_task_clb_hardware.cpp)
  target_link_libraries(test_task_clb_hardware task_clb_hardware
    rclcpp::rclcpp
    ros2_control_test_assets::ros2_control_test_assets
  )
endif()

ament_export_include_directories(include)
ament_export_libraries(task_clb_hardware)
ament_export_dependencies(${THIS_PACKAGE_DEPS})

ament_package()

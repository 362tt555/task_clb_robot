from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource
from ament_index_python.packages import get_package_share_directory
import os
def generate_launch_description():
    launch_dir = os.path.join(
        get_package_share_directory('launch_bringup'),
        'launch'
    )
    return LaunchDescription([
          IncludeLaunchDescription(
            PythonLaunchDescriptionSource(
                os.path.join(launch_dir, 'moveit.launch.py')
            )
        ),
        IncludeLaunchDescription(
            PythonLaunchDescriptionSource(
                os.path.join(launch_dir, 'ros2_control.launch.py')
            )
        ),        
        #IncludeLaunchDescription(
          #  PythonLaunchDescriptionSource(
          #      os.path.join(launch_dir, 'node.launch.py')
           # )
        #),
    ])
from launch import LaunchDescription
from launch_ros.actions import Node
def generate_launch_description():
    joint=Node(
            package='controller_manager',
            executable='spawner',
            arguments=[
                'arm_controller',
                '--controller-manager',
                '/controller_manager'
            ],
            output='screen'
        )
    arm=Node(
            package='controller_manager',
            executable='spawner',
            arguments=[
                'arm_controller',
                '--controller-manager',
                '/controller_manager'
            ],
            output='screen'
        )
    gripper=Node(
            package='controller_manager',
            executable='spawner',
            arguments=[
                'gripper_controller',
                '--controller-manager',
                '/controller_manager'
            ],
            output='screen'
        )
    return LaunchDescription([joint,arm,gripper])
from launch import LaunchDescription
from launch_ros.actions import Node
def generate_launch_description():
    node=Node(
            package='task_clb_operator',
            executable='operator_node',
            name='operator_node',
            output='screen'
        )
    return LaunchDescription([node])
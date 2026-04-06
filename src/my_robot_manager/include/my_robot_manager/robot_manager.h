#pragma once
#include "nav_msgs/Odometry.h"
#include <ros/ros.h>
#include <std_srvs/Trigger.h>

class RobotManager {

public:
  RobotManager(ros::NodeHandle *nh, std::string topic, std::string name,
               std::string model);
  void odom_callback(const nav_msgs::Odometry::ConstPtr &msg);
  void print_specifications();
  bool trigger_srv_callback(std_srvs::Trigger::Request &req,
                            std_srvs::Trigger::Response &res);
  // declare static variable
  static int robot_count;

private:
  std::string robot_name, robot_model;
  float battery_capacity_kwh = 0.16;
  int total_operation_hours = 2560;
  std::string odom_topic;
  ros::Subscriber odom_subscriber;
  float current_x_position = 0.0;
  float current_y_position = 0.0;
  ros::ServiceServer trigger_srv;
};
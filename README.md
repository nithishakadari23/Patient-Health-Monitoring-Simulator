# Process Health Monitoring System

## Overview

The Process Health Monitoring System is a real-time monitoring application developed using C programming on the QNX Neutrino Real-Time Operating System (RTOS). The system continuously monitors the health status of multiple processes by receiving periodic heartbeat signals and detecting process failures, missed heartbeats, and recoveries.

This project demonstrates the implementation of real-time inter-process communication (IPC), fault detection, and process supervision techniques commonly used in automotive, aerospace, industrial automation, and embedded systems.

---

## Objectives

* Monitor multiple processes in real time.
* Detect process failures using heartbeat mechanisms.
* Identify missed heartbeat events.
* Support automatic recovery detection.
* Provide a centralized health monitoring framework.
* Demonstrate QNX IPC and real-time scheduling concepts.

---

## Technologies Used

* QNX Neutrino RTOS
* C Programming Language
* POSIX APIs
* Message Passing
* Pulses and Channels
* Real-Time Scheduling
* VMware Virtual Environment

---

## System Architecture

Heartbeat Task 1 ----

Heartbeat Task 2 ------> Health Monitor ----> Status Dashboard
/
Heartbeat Task N ----/

The Health Monitor acts as the central controller. Each task periodically sends heartbeat signals. The monitor validates these signals and updates the health status of all registered tasks.

---

## Project Modules

### 1. Health Monitor Module

* Creates communication channels.
* Receives heartbeat pulses.
* Maintains task status information.
* Detects failures and recoveries.

### 2. Heartbeat Module

* Sends periodic heartbeat signals.
* Simulates active system processes.
* Supports configurable heartbeat intervals.

### 3. CLI Module

* Displays process health information.
* Provides real-time monitoring data.
* Shows task statistics and status reports.

### 4. Fault Detection Module

* Identifies missed heartbeats.
* Marks tasks as unhealthy.
* Generates alerts for failed processes.

### 5. Recovery Module

* Detects process restoration.
* Updates system health status automatically.

---

## Features

* Real-time process monitoring
* Heartbeat-based health verification
* Multi-process support
* Failure detection
* Recovery detection
* Lightweight IPC communication
* Fault-tolerant monitoring architecture
* Real-time status reporting

---

## Execution Steps

### Start Health Monitor

process_health monitor

### Start Heartbeat Task

process_health heartbeat <monitor_pid> <monitor_chid> <task_id>

Example:

process_health heartbeat 655362 1 1

### Start Additional Tasks

process_health heartbeat 655362 1 2

process_health heartbeat 655362 1 3

### Launch CLI

process_health cli <monitor_pid> <monitor_chid>

---

## Sample Output

TaskID    Name      Alive    Missed    Recovered

1         task_1    YES      0         0

2         task_2    YES      0         0

---

## Applications

* Automotive ECU Monitoring
* Industrial Control Systems
* Medical Device Monitoring
* Aerospace Systems
* Robotics and Automation
* Embedded Real-Time Platforms

---

## Future Enhancements

* CPU utilization monitoring
* Memory usage tracking
* Event logging system
* Graphical user interface
* Network-based monitoring
* Email and SMS alert integration
* Remote process supervision

---

## Conclusion

The Process Health Monitoring System successfully demonstrates a reliable and scalable approach for monitoring process health in real-time environments. By utilizing heartbeat-based supervision and QNX real-time communication mechanisms, the system provides efficient fault detection and recovery capabilities, making it suitable for safety-critical and mission-critical applications.

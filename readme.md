# DSA Semester Project  
## Smart Parking Allocation & Zone Management System

## 📌 Project Overview
This project focuses on designing and implementing an **in-memory smart parking management system** for a city divided into zones.  
The system manages parking requests, allocates parking slots based on availability and zone constraints, enforces strict request lifecycles, supports rollback for cancellations, and provides usage analytics.

This project is designed to strengthen understanding of **core Data Structures & Algorithms (DSA)** concepts by modeling a real-world urban resource allocation problem.

---

## 🎯 Objective
The objective of this project is to strengthen understanding of:
- Arrays  
- Linked Lists  
- Stacks  
- Queues  
- State Machines  
- Rollback Mechanisms  
- Analytical Processing  

Students will practice:
- Modular design  
- Testing  
- Documentation  
- Responsible AI usage  

---

## 👥 Team Structure
- This is a **2-student group project**
- Both students are responsible for:
  - System integration  
  - Testing  
  - Documentation  

---

## 🏙️ System Overview
The system simulates a **city-wide parking management service**:
- Vehicles request parking in specific zones
- Parking slots are allocated based on:
  - Availability
  - Zone preference rules
- Each parking request follows a **strict lifecycle**
- Requests can be cancelled, triggering a **rollback**
- The system maintains complete parking usage history for analytics

---

## ✅ Core Functional Requirements

### 1️⃣ Zone-Based City Representation
- City divided into **zones / sectors**
- Each zone contains:
  - Multiple parking areas
  - Each parking area contains multiple slots
- Zones are connected logically (no routing graph required)

**Implement:**
- Custom adjacency / zone relationship structure
- Zone preference rules

---

### 2️⃣ Parking Slot and Vehicle Management

**Parking Slot Attributes:**
- Slot ID
- Zone ID
- Availability status

**Vehicle Attributes:**
- Vehicle ID
- Preferred zone

---

### 3️⃣ Parking Request Management

**Parking Request Includes:**
- Vehicle ID
- Requested zone
- Request time

---

### 4️⃣ Parking Request Lifecycle (State Management)

Each parking request transitions through strict states:

#### Valid Transitions:
- `REQUESTED → ALLOCATED → OCCUPIED → RELEASED`
- `REQUESTED → CANCELLED`
- `ALLOCATED → CANCELLED`

❌ Invalid transitions must be prevented  
✔️ State changes must be explicitly enforced

---

### 5️⃣ Allocation Logic
- Same-zone preference (highest priority)
- First-available slot strategy

**Cross-Zone Allocation:**
- Allowed if requested zone is full
- Incurs an extra cost / penalty

---

### 6️⃣ Cancellation and Rollback
Cancelling a request must:
- Restore slot availability
- Restore system state
- Support rollback of the **last k allocation operations**

Rollback must undo:
- Slot allocation
- Request state changes

---

### 7️⃣ Trip History & Analytics
The system maintains a history of all parking requests and supports analytics queries such as:
- Average parking duration
- Zone utilization rate
- Cancelled vs completed requests
- Peak usage zones

---

## ⚙️ Implementation Constraints
- ❌ No STL graph or map containers for core logic
- ❌ No external map or routing APIs
- ❌ No global variables
- ✅ Multi-file implementation is mandatory
- ✅ Header files must contain **declarations only**

---

## 📁 Required File Structure
Zone.h / Zone.cpp
ParkingArea.h / ParkingArea.cpp
ParkingSlot.h / ParkingSlot.cpp
Vehicle.h / Vehicle.cpp
ParkingRequest.h / ParkingRequest.cpp
AllocationEngine.h / AllocationEngine.cpp
RollbackManager.h / RollbackManager.cpp
ParkingSystem.h / ParkingSystem.cpp
main.cpp
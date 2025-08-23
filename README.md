# 🚖 Ride-Sharing Dispatch Simulator  

## 📌 Project Description  
A C++ project that simulates a ride-sharing system by assigning drivers to riders based on **distance and ratings**.  
Implements **queues and priority queues** to efficiently match drivers and maintain ride history.  

---

## ⚡ Features  
- Add drivers with distance & rating.  
- Match nearest drivers first (priority queue).  
- If distance is same → higher rating driver is preferred.  
- Assign drivers to riders dynamically.  
- Maintain ride history.  

---

## 🛠 Data Structures Used  
- **Priority Queue (Min-Heap)** → for assigning drivers.  
- **Queue** → to maintain ride history.  

---

## 💻 How to Run  
1. Clone the repository  
   ```bash
   git clone https://github.com/shyama-odedra/Ride-Sharing-Dispatch-Simulator.git
   cd Ride-Sharing-Dispatch-Simulator
   g++ rideshare.cpp -o rideshare
./rideshare

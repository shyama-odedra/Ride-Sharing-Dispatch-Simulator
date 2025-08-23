#include <iostream>
#include <queue>
#include <vector>
#include <string>
using namespace std;

struct Ride {
    string rider;
    string driver;
    int distance;  // distance between driver and rider
    int rating;    // driver rating
};

struct Compare {
    bool operator()(Ride const& a, Ride const& b) {
        if (a.distance == b.distance)
            return a.rating < b.rating; // prefer higher rating if distance same
        return a.distance > b.distance; // prefer nearest driver
    }
};

int main() {
    priority_queue<Ride, vector<Ride>, Compare> pq;

    // Sample ride requests
    pq.push({"Rider1", "DriverA", 3, 4});
    pq.push({"Rider2", "DriverB", 5, 5});
    pq.push({"Rider3", "DriverC", 2, 3});
    pq.push({"Rider4", "DriverD", 2, 5});

    cout << "Dispatching Rides:\n";
    while (!pq.empty()) {
        Ride r = pq.top();
        pq.pop();
        cout << "Assigning " << r.driver << " to " << r.rider 
             << " (Distance: " << r.distance << ", Rating: " << r.rating << ")\n";
    }
    return 0;
}


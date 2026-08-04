# Ride-Sharing Dispatch Simulator

## 📌 Project concept

Assign drivers to riders using a priority queue: the nearest driver is matched first, and ties are broken by the higher-rated driver.

🌐 **Live Demo:** https://ridesharingsimulator.netlify.app/

📂 **GitHub Repository:** https://github.com/shyama-odedra/Ride-Sharing-Dispatch-Simulator

This repo has two implementations of the same logic:

|                 | Language                 | Interface                            |
| --------------- | ------------------------ | ------------------------------------ |
| `rideshare.cpp` | C++                      | Command-line, fixed demo in `main()` |
| `index.html`    | JavaScript (single file) | Interactive website, deployable      |

The web version implements its own binary heap with the same comparator as the C++ `Compare` struct (nearest distance first, higher rating breaks ties) — it's not just a sorted array standing in for a priority queue.

## ⚙️ Tech requirements

* Priority queue (binary heap) for nearest-driver matching
* Match by distance, then by rating
* Dispatch log / ride history

## 🚀 Run the C++ version

```bash
g++ rideshare.cpp -o rideshare
./rideshare
```

Sample output:

```text
Dispatching Rides:
Assigning DriverD to Rider4 (Distance: 2, Rating: 5)
Assigning DriverC to Rider3 (Distance: 2, Rating: 3)
Assigning DriverA to Rider1 (Distance: 3, Rating: 4)
Assigning DriverB to Rider2 (Distance: 5, Rating: 5)
```

## 🌐 The web version

Open `index.html` directly in a browser — it's a single self-contained file, no build step, no dependencies.

Or try the **live demo** here:

👉 https://ridesharingsimulator.netlify.app/

Add ride requests, then use **Dispatch next** to pop the highest-priority match one at a time, or **Dispatch all** to drain the whole queue at once (matches the C++ demo).

## 🚢 Deploy it (free options)

**Netlify**

1. Visit https://netlify.com → **Add new site → Deploy manually**.
2. Drag the folder containing `index.html` into the drop zone.
3. Or simply view the deployed project here: https://ridesharingsimulator.netlify.app/

**GitHub Pages**

1. Push this repo to GitHub.
2. Repo → **Settings → Pages** → Source: `Deploy from a branch` → Branch: `main`, folder: `/ (root)`.
3. Live at `https://<username>.github.io/<repo-name>/`.

## 🧠 What to say about it on your resume

> Built a ride-dispatch simulator in C++ using a custom priority queue (binary heap) to match riders with the nearest, highest-rated driver; ported the logic to a deployed, interactive web app (HTML/CSS/JS).

**Live Demo:** https://ridesharingsimulator.netlify.app/

**GitHub:** https://github.com/shyama-odedra/Ride-Sharing-Dispatch-Simulator

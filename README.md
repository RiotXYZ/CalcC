# CalC v1.0.0

A simple command-line calculator written in C.  
Runs in the Windows console and supports basic arithmetic.

---

## Features
- Addition (+)
- Subtraction (-)
- Multiplication (*)
- Division (limited support)

---

## How to Run
1. Download and unzip the release folder.
2. Double-click **CalC.exe**.
3. A console window will open where you can type calculations.

---

## About the SmartScreen Warning
When you run `CalC.exe`, Windows may show:

> "Windows protected your PC – Microsoft Defender SmartScreen prevented an unrecognized app from starting."

This happens because:
- The program is brand new and not widely downloaded yet.
- It is not code-signed with a certificate (those cost money).
- SmartScreen flags *all* new apps until they build reputation.

**To continue:**
- Click **More info**
- Then click **Run anyway**

This is expected behavior for new indie projects.  
You can also review the [source code](./) to confirm it’s safe.

---

## Known Issues
- Division not fully handled
- Occasional character bugs
- Console-only (no GUI yet)

---

## 📜 License
This project is shared under the [MIT License](LICENSE).

🎨 Resistor Color Code Calculator

A simple C program that calculates resistor values based on the 4-band color code standard.
This tool is especially useful for Electrical & Electronics Engineering students when working with resistors in labs or projects.

🚀 Features

Supports 4-band resistors.

Converts color bands into resistance value and tolerance.

Handles input in any case (e.g., Red, red, RED).

Displays results in Ω, kΩ, or MΩ automatically.

📥 Installation & Compilation
1. Clone the repository
  git clone https://github.com/yourusername/resistor-color-code.git
  cd resistor-color-code
2. Compile the program
   gcc resistor.c -o resistor
3. Run the program
   ./resistor


🖥️ Usage Example
Resistor Color Code Calculator (4-band)
Enter color of Band 1: Red
Enter color of Band 2: Violet
Enter color of Band 3 (multiplier): Yellow
Enter color of Band 4 (tolerance): Gold
Resistance: 270.00 kΩ ±5%

📚 Supported Colors
| Color  | Value |
| ------ | ----- |
| Black  | 0     |
| Brown  | 1     |
| Red    | 2     |
| Orange | 3     |
| Yellow | 4     |
| Green  | 5     |
| Blue   | 6     |
| Violet | 7     |
| Grey   | 8     |
| White  | 9     |

| Color  | Multiplier |
| ------ | ---------- |
| Black  | ×1         |
| Brown  | ×10        |
| Red    | ×100       |
| Orange | ×1k        |
| Yellow | ×10k       |
| Green  | ×100k      |
| Blue   | ×1M        |
| Violet | ×10M       |
| Gold   | ×0.1       |
| Silver | ×0.01      |

| Color  | Tolerance |
| ------ | --------- |
| Brown  | ±1%       |
| Red    | ±2%       |
| Green  | ±0.5%     |
| Blue   | ±0.25%    |
| Violet | ±0.1%     |
| Grey   | ±0.05%    |
| Gold   | ±5%       |
| Silver | ±10%      |
| None   | ±20%      |


🔮 Future Improvements

Add 5-band and 6-band resistor support.

Add an ASCII color band visualization of the resistor.

Export results to a text file.


.

📜 License

This project is licensed under the MIT License – feel free to use, modify, and share.


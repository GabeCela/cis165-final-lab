## Reflection

* **Tools Used:**
* I used Google Gemini to help structure the bubble sort logic for parallel arrays, format <iomanip> column widths (setw, left, right).
* **Design Decision:**
* Initially, the file path pointed directly to my local Downloads folder (C:\Users\sales\Downloads\student.txt).
* I decided to change INPUT_PATH to the relative filename "student.txt" so the program works reliably inside any working directory during
* grading without hardcoded machine-specific paths.
* I also requested adding a formatted header row (Name, ID, GPA) to make sorted_student.txt easier to read.
* **Specific Verification Check:**
* I tested the program with the assigned records in reverse alphabetical order (Zoe down to Alex) and compared the output against my
* pre-calculated result.
* The program produced Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, and Zoe 1066 2.7.
* I also temporarily renamed student.txt and verified the program printed Error: Could not open input file student.txt and exited without claiming
* success.

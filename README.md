# cis165-final-lab

## Program Plan

### 1. Inputs
* **Input File (student.txt):**
* Contains student records separated by whitespace in the format Name ID GPA 
  Alex 1023 3.8
  Maria 1044 3.2
  John 1001 3.9
  Zoe 1066 2.7
  Brian 1033 3.6

### 2. Variables & Constants
* **Constants:**
  * MAX_RECORDS (int, 100): Maximum capacity of the parallel arrays.
  * NAME_WIDTH (int, 12): Left-aligned column width for student names.
  * ID_WIDTH (int, 8): Left-aligned column width for student IDs.
  * GPA_WIDTH (int, 6): Right-aligned column width for student GPAs.
  * INPUT_PATH (string, "student.txt"): Input filename in the working directory.
  * OUTPUT_PATH (string, "sorted_student.txt"): Output filename in the working directory.
* **Parallel Arrays:**
  * names[MAX_RECORDS] (string): Stores student first names.
  * ids[MAX_RECORDS] (int): Stores student ID numbers.
  * gpas[MAX_RECORDS] (double): Stores student GPAs.
* **Control & Temporary Variables:**
  * inputFile (ifstream) / outputFile (ofstream): File stream objects.
  * count (int): Tracks the number of valid records read from student.txt.
  * passLimit (int) / innerLimit (int): Stores loop bounds (count - 1 and count - i - 1) for the bubble sort.
  * tempName (string), tempId (int), tempGpa (double): Temporary swap variables used to keep parallel arrays synchronized.

### 3. Loops 
* **File Read Loop (while):**
* Reads each triplet (names[count] >> ids[count] >> gpas[count]) while count < MAX_RECORDS and increments count.
* **Bubble Sort Loops (Nested for):**
  * Outer loop runs passLimit (count - 1) passes.
  * Inner loop compares adjacent names (names[j] > names[j + 1]).
  * When names[j] comes alphabetically after names[j + 1], the program swaps names[j] with names[j + 1], ids[j] with ids[j + 1], and gpas[j] with gpas[j + 1].
* **File Write Loop (for):**
* Iterates from 0 to count - 1, writing each aligned record to sorted_student.txt using setw, left, right, fixed, and setprecision(1).

### 4. Input & File Checks
* **Input File Check:**
* Verifies inputFile.is_open(). If false, prints an error message to cerr and exits immediately (return 1).
* **Array Bounds Check:**
* Stops reading if count reaches MAX_RECORDS (100) to prevent array out-of-bounds access.
* **Output File Check:**
* Verifies outputFile.is_open(). If false, prints an error message to cerr and exits immediately (return 1).

### 5. Pseudocode
text
START
  DEFINE constants MAX_RECORDS = 100, NAME_WIDTH = 12, ID_WIDTH = 8, GPA_WIDTH = 6
  DECLARE parallel arrays names[100], ids[100], gpas[100]

  OPEN "student.txt" for reading
  IF file fails to open THEN
    DISPLAY error message
    EXIT program
  END IF

  SET count = 0
  WHILE count < MAX_RECORDS AND read (names[count], ids[count], gpas[count]) succeeds DO
    INCREMENT count
  END WHILE
  CLOSE input file

  SET passLimit = count - 1
  FOR i = 0 TO passLimit - 1 DO
    SET innerLimit = count - i - 1
    FOR j = 0 TO innerLimit - 1 DO
      IF names[j] > names[j + 1] THEN
        SWAP names[j] and names[j + 1]
        SWAP ids[j] and ids[j + 1]
        SWAP gpas[j] and gpas[j + 1]
      END IF
    END FOR
  END FOR

  OPEN "sorted_student.txt" for writing
  IF file fails to open THEN
    DISPLAY error message
    EXIT program
  END IF

  WRITE aligned header row ("Name", "ID", "GPA") to output file
  FOR i = 0 TO count - 1 DO
    WRITE aligned names[i], ids[i], gpas[i] (formatted to 1 decimal place) to output file
  END FOR
  CLOSE output file

  DISPLAY confirmation message with total count sorted
END

### 6. Test Cases & Results

### Test 1: Assigned Five Records 
Unsorted sample records 

* **Input (student.txt):**
  Alex 1023 3.8
  Maria 1044 3.2
  John 1001 3.9
  Zoe 1066 2.7
  Brian 1033 3.6
  
* **Expected Result:**
  Name        ID         GPA
  Alex        1023       3.8
  Brian       1033       3.6
  John        1001       3.9
  Maria       1044       3.2
  Zoe         1066       2.7
  
* **Actual Output (sorted_student.txt):**
  Name        ID         GPA
  Alex        1023       3.8
  Brian       1033       3.6
  John        1001       3.9
  Maria       1044       3.2
  Zoe         1066       2.7
 
* **Console Output:** Successfully sorted 5 student records into sorted_student.txt.
* **Match?** Yes

### Test 2: Assigned Records Already in Sorted Order
Assigned records pre-sorted A–Z 

* **Input (student.txt):**
  Alex 1023 3.8
  Brian 1033 3.6
  John 1001 3.9
  Maria 1044 3.2
  Zoe 1066 2.7
  
* **Expected Result:**
  Name        ID         GPA
  Alex        1023       3.8
  Brian       1033       3.6
  John        1001       3.9
  Maria       1044       3.2
  Zoe         1066       2.7
  
* **Actual Output (sorted_student.txt):**
  Name        ID         GPA
  Alex        1023       3.8
  Brian       1033       3.6
  John        1001       3.9
  Maria       1044       3.2
  Zoe         1066       2.7
  
* **Console Output:** Successfully sorted 5 student records into sorted_student.txt.
* **Match?** Yes 

### Test 3: Assigned Records in Reverse Name Order
Assigned records ordered Z–A. Same ascending records (Alex through Zoe) with pairings preserved 
* **Input (student.txt):**
  Zoe 1066 2.7
  Maria 1044 3.2
  John 1001 3.9
  Brian 1033 3.6
  Alex 1023 3.8
  
* **Expected Result:**
  Name        ID         GPA
  Alex        1023       3.8
  Brian       1033       3.6
  John        1001       3.9
  Maria       1044       3.2
  Zoe         1066       2.7
 
* **Actual Output (sorted_student.txt):**
  Name        ID         GPA
  Alex        1023       3.8
  Brian       1033       3.6
  John        1001       3.9
  Maria       1044       3.2
  Zoe         1066       2.7
  
* **Console Output:** Successfully sorted 5 student records into sorted_student.txt.
* **Match?** Yes
  
### Test 4: Custom Fictional Records
5 fictional records 
* **Input (student.txt):**
  Liam 2011 3.5
  Elena 2022 4.0
  Noah 2033 3.1
  Chloe 2044 3.4
  Devon 2055 2.9
 
* **Expected Result:**
  Name        ID         GPA
  Chloe       2044       3.4
  Devon       2055       2.9
  Elena       2022       4.0
  Liam        2011       3.5
  Noah        2033       3.1
  
* **Actual Output (sorted_student.txt):**
  Name        ID         GPA
  Chloe       2044       3.4
  Devon       2055       2.9
  Elena       2022       4.0
  Liam        2011       3.5
  Noah        2033       3.1
  
* **Console Output:** Successfully sorted 5 student records into sorted_student.txt.
* **Match?** Yes

### Test 5: Temporarily Missing or Renamed student.txt

* **Input (student_back.txt):**
student.txt temporarily renamed to student_bak.txt 

* **Expected Result:**
* Program detects inputFile.is_open() == false, prints a clear error message, and exits with status 1 without printing a success message.

* **Actual Console Output:**
  Error: Could not open input file student.txt
  
* **Match?** Yes

### Test 6: Final Run with Assigned student.txt Restored

* **Input (student.txt restored):**
  Alex 1023 3.8
  Maria 1044 3.2
  John 1001 3.9
  Zoe 1066 2.7
  Brian 1033 3.6
  
* **Expected Result:**
  Name        ID         GPA
  Alex        1023       3.8
  Brian       1033       3.6
  John        1001       3.9
  Maria       1044       3.2
  Zoe         1066       2.7
  
* **Actual Output (sorted_student.txt):**
  Name        ID         GPA
  Alex        1023       3.8
  Brian       1033       3.6
  John        1001       3.9
  Maria       1044       3.2
  Zoe         1066       2.7
  
* **Console Output:** Successfully sorted 5 student records into sorted_student.txt.

## 7. Explain The Code

* **Reading & Parallel Arrays:**
* A while loop reads names[count], ids[count], and gpas[count] together from each line. During sorting, whenever two names swap at j and j + 1, their matching ids and gpas swap too.
* **Bubble Sort Pass 1 trace:**
* Adjacent names compare alphabetically: Alex/Maria stay; Maria swaps with John, then Zoe swaps with Brian, leaving Zoe at the end (Alex, John, Maria, Brian, Zoe).
* **Sorted & Reverse Inputs:**
* Fixed outer/inner loop bounds (count - 1 and count - i - 1) perform zero swaps when sorted and all necessary swaps when reversed.
* **Files & Formatting:**
* fstream reads student.txt from the working directory, is_open() halts safely on missing files, and setw aligns output columns.

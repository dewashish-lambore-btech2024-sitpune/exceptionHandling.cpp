# Exception Handling in C++ - README

---

## **Aim**

To understand and implement **exception handling** in C++ using `try`, `catch`, and `throw` by solving problems like:

1. Checking voting eligibility.
2. Handling division by zero.

---

## **Tools Used**

* VS Code
* C++ Compiler (GCC, MinGW, or equivalent)

---

## **Theory**

### Exception Handling

Exception handling is a **mechanism to handle runtime errors or exceptional situations** in C++ without terminating the program abruptly. It enables the program to **catch errors gracefully** and continue execution.

---

### Key Keywords

| Keyword | Description                                                                               |
| ------- | ----------------------------------------------------------------------------------------- |
| `try`   | Block of code to monitor for exceptions.                                                  |
| `throw` | Signals an exception has occurred; can pass values of any type.                           |
| `catch` | Handles exceptions thrown by `try`; can have multiple `catch` blocks for different types. |

---

### Benefits of Exception Handling

* Prevents abrupt program termination.
* Separates normal logic from error-handling logic.
* Enables controlled error recovery and reporting.
* Improves readability and maintainability.
* Can propagate exceptions to higher-level functions.

---

### Difference Between Traditional Error Handling and Exception Handling

| Feature                 | Traditional                  | Exception Handling                 |
| ----------------------- | ---------------------------- | ---------------------------------- |
| **Mechanism**           | if-else checks, return codes | `try`, `throw`, `catch`            |
| **Separation of Logic** | Mixed with normal code       | Error handling separated           |
| **Termination**         | May terminate abruptly       | Graceful recovery                  |
| **Readability**         | Low for large programs       | High; logic is clean               |
| **Propagation**         | Manual                       | Automatic up the call stack        |
| **Resource Management** | Manual                       | Can combine with RAII              |
| **Scalability**         | Difficult                    | Easier, centralized error handling |

---

### Flow of Exception Handling

```
Start
  |
Execute code in try block
  |
Is exception thrown?
 /   \
Yes    No
 |      |
Catch   Continue normal execution
  |
 End
```

---

## **Algorithms**

### Voting Eligibility

1. Start.
2. Input age.
3. Try:

   * If age < 0 → throw -1.
   * If age < 18 → throw age.
   * Else → print eligible.
4. Catch:

   * If exception = -1 → print "Age cannot be negative".
   * Else → print "Not eligible; minimum age 18".
5. End.

### Division by Zero

1. Start.
2. Input numerator and denominator.
3. Try:

   * If denominator == 0 → throw denominator.
   * Else → print numerator / denominator.
4. Catch:

   * Print "ERROR! Division by zero not allowed".
5. End.

---

## **Flowcharts**

### Voting Eligibility

```
Start
  |
Input age
  |
age < 0?
 /   \
Yes    No
 |      |
throw -1 age < 18?
        /     \
      Yes      No
      |         |
   throw age   Print eligible
      |
   Catch(age)
      |
Print error
End
```

### Division by Zero

```
Start
  |
Input numerator, denominator
  |
denominator == 0?
 /   \
Yes    No
 |      |
throw 0 Print result
 |      
Catch(denom)
Print error
End
```

---

## **Industrial Applications**

* **Banking & Finance:** Transaction rollback, error handling in critical operations.
* **Web Servers & APIs:** Graceful handling of invalid inputs, database errors.
* **Embedded & Automotive Systems:** Sensor failures, safe operation during hardware errors.
* **Software Development Tools:** IDEs and compilers handle runtime errors without stopping execution.
* **Gaming & Simulation:** Prevent crashes from unexpected inputs or physics calculations.
* **Telecommunications:** Continuous service during packet loss or connection failures.
* **Cloud Computing:** Fault-tolerant distributed systems, node failure handling.

---

## **Significance**

* Improves **robustness** and **fault tolerance**.
* Provides **graceful recovery** from runtime errors.
* Separates **error-handling logic** from normal logic.
* Enhances **user experience** with meaningful error messages.
* Critical for **safety systems** in automotive, aerospace, and medical devices.

---

This README summarizes the **theory, algorithms, flowcharts, industrial applications, and significance** of exception handling in C++.

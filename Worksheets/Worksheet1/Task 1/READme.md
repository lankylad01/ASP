<h1>Task 1</h1>

<p>This solution to task 1 implements a simplified version of C++'s string class. It includes dynamic memory management and a simple interface to view the results. As this task sets the foundations for the rest of the worksheet it will be discussed and demonstrated in greater detail.</p>
<br/>
<h3>Step 1 - Class Design</h3>
<p>The class design is fairly straightforward and follows standard c++ conventions, including constructors, assignment opperators, destructors and functions</p>
<h5>Constructors</h5>
Three types of constructor are used here; 
1. Default to initialize the empty string.<br/>
2. Parameterized to allocate memory and copy c-style string.<br/>
3. Copy to create a shallow copy, sharing memory with the original.
![Constructors](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/raw/main/Worksheets/Worksheet1/Images/task1_constructors.png "Constructors")
<br/>
![Assignment Opperators](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/raw/main/Worksheets/Worksheet1/Images/task1_assignment_opperators.png "Opperators")
<br/>
![Destructor](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/raw/main/Worksheets/Worksheet1/Images/task1_destructor.png "Destructor")
<br/>
![Member Functions](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/raw/main/Worksheets/Worksheet1/Images/task1_functions.png "Member Functions")
<br/>

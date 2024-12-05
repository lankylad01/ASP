<h1>Task 3</h1>
[Worksheet 1](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Worksheets/Worksheet1) | [Task 1](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Worksheets/Worksheet1/Task%201) | [Task 2](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Worksheets/Worksheet1/Task%202) | [Task 4](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Worksheets/Worksheet1/Task%204)

For task 3 changes needed to be made in order to reach a reference count of 0 and release the memory when this happens.<br/>

<h3>Step 1 - Implement destructor</h3>
The destructor seen in step 1 is finally getting a purpose, linking to the release method in the private section of the program. The method has been altered to correctly free memory when the reference count reaches 0.<br/>
![release memory](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/raw/main/Worksheets/Worksheet1/Images/task3_test_print.png "release memory")<br/>
<h3>Step 2 - Testing</h3>
The release method above includes a statement to print when the memory is released for use in testing, as otherwise it is not clear when the release method is called. This gives the following when compiled:<br/>
![test memory](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/raw/main/Worksheets/Worksheet1/Images/task3_test_release.png)<br/>
This shows that the program has released the memory.<br/><br/>
[Worksheet 1](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Worksheets/Worksheet1) | [Task 1](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Worksheets/Worksheet1/Task%201) | [Task 2](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Worksheets/Worksheet1/Task%202) | [Task 4](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Worksheets/Worksheet1/Task%204)
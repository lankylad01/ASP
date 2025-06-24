<h1>Task 1</h1>
[Assignment](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment?ref_type=heads) | 
[Task 2](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%202?ref_type=heads) | 
[Task 3](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%203?ref_type=heads) 

<p> This solution to Task 1 implements a simplified runtime for cooperative tasks using fibers. 
It builds the essential foundation for the scheduler that will be extended in later tasks. 
As this task sets up the base for the rest of the assignment, it will be discussed and demonstrated in greater detail.</p>
<br/>
<h3>Step 1 - Fiber system Design</h3>
<p>The design follows standard C++ practices and includes:</p>
<ul>
<li>A main program that demonstrates context saving and restoring.</li>
<li>A helper function to set up and run fibers on their own stack.</li>
<li>A fiber entry function that executes the fiber and cleanly returns control.</li>
</ul>
<p>This is implemented in a single ".cpp" file for clarity at this stage. It makes use of the "context.hpp" / "context.s" provided in the assignment brief.</p>


<h4>Primary components</h4>
<p><strong>Context saving/restoring</strong></p>
<p>We use get_context and set_context to save and resume the execution point in main. This allows us to demonstrate cooperative multitasking manually.

![get_set_context](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/blob/main/Assignment/Task%201/Images/task1_get_set_context.png "get_set_context)
<br/>

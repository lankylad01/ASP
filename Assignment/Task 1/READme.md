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

![get_set_context](Images/task1_get_set_context.png "get_set_context")
<br/>

<p><strong>Fiber Setup</strong><br/>
Each fiber is givern:</p>
<ol>
<li>A stack allocated at runtime - 4096 bytes</li>
<li>A properly alligned stack pointer - 16 bytes, SysV ABI</li>
<li>128 byte red zone, as ABI requires</li>
</ol>
![run_fiber](Images/task1_fiber_setup.png "run_riber")
<br/>

<p><strong>Fiber Entry</strong><br/>
A "fiber_entry" function is used as the starting point for all fibers:</p>
<ul>
<li>The function calls the assigned fiber function - "foo" or "goo"</li>
<li>After execution, it returns control to "main" using ""set_context"</li>
![fiber_entry](Images/task1_fiber_entry.png "fiber_entry")
<br/>

<h3>Step 2 - Stack Management</h3>
<p>The stack for each fiber is managed locally within "run_fiber".</p>
<ul>
<li>The stack is declared as a local "char" array of size 4096, ensuring it is aligned using "alignas(16)".</li>
<li>The stack pointer "rsp" is manually aligned.</li>
<p>This properly ensures:</p>
<li>16-byte alignment (required for correct execution on SysV x86-64).</li>
<li>128-byte red zone is reserved for ABI compliance.</li>
</ul>
![stack_management](Images/task1_stack_management.png "stack_management")
<br/>

<h3>Step 3 - Control Flow</h3>
<p>Each fiber:</p>
<ul>
<li>Runs a function, either "foo" or "goo".</li>
<li>Switches back to main context after completion, using "set_context".</li>
<p>In "main":</p>
<li>The program demonstrates a context switch using a "volatile" intefer "x" to show state persistence across "set_contet".</li>
<li>Fibers arew run sequentially, with controll returning to "main" after each completes.</li>
</ul>
![task1_main](Images/task1_main.png "task1_main")
<br/>


<h3>Step 4 - Unit Testing</h3>
<p>Although simple, the solution includes tests through its output. The correctness is validated by running "main" and checking that:</p>
<ul>
<li>The context save/restore demo prints the expected output.</li>
<li>Each fiber runs exactly once.</li>
<li>Control always returns cleanly to "main".</li>
</ul>
<p>When compiled and ran, the code should produce results as such:</p>
<ul>
<li> First time x = 0</li>
<li> Returned via set_context x = 1</li>
<li> You called foo</li>
<li> Back in main after fiber completed</li>
<li> You called goo</li>
<li> All fibers completed</li>
</ul>
<p>If this is the output it confirms:</p>
<ul>
<li>That the context saving/restoring works.</li>
<li>That each fiber runs and exits cleanly.</li>
<li>That there is no looping or crashing error.</li>
</ul>
![task1_test_results](Images/task1_test_results.png "task1_test_results")

<br/><br/>
[Assignment](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment?ref_type=heads) | 
[Task 2](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%202?ref_type=heads) | 
[Task 3](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%203?ref_type=heads) 



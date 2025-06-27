<h1>Task 2</h1>
[Assignment](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment?ref_type=heads) | 
[Task 1](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%201) | 
[Task 3](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%203?ref_type=heads) 

<p>This solution builds directly on the foundational work completed in Task 1. 
It introduces a fiber class to encapsulate stack and context setup, and a scheduler class to manage the lifecycle and execution of fibers. 
These abstractions allow for modular and maintainable cooperative multitasking, where each fiber runs independently with its own stack.</p>

<h3>Step 1 - Class Design</h3>

<p><strong>"fiber" Class</strong><br/>
The "fiber" class provides a clean abstraction over a single operative task with each fiber including:</p>
<ul>
<li>"context_" - A "Context" struct used to store and resume execution state.</li>
<li>"stack_bottom_" - Pointer to the base of dynamically allocated stack memory.</li>
<li>"stack_top_" - Calculated top of stack, aligned and adjusted for red zone.</li>
<li>"data_" - A "void*" to optionally pass custom data to the fiber.</li>
</ul>
![fiber_design](Images/task2_fiber_design.png "fiber_design")

<p><strong> - Constructors and Decstructor</strong></p>
<ul>
<li>Constructor - Accepts a function pointer and optional data. 
It sets up the stack (4096-bytes), ensures 16-byte alignment, reserves the 128-byte rtd zone, 
and prepares the context with the function as the entry point.</li>
<li>Destructor - Deletes the stack memory allocated in the constructor.</li>
</ul>
![constructor_deconstructor](Images/task2_constructor_deconstructor.png "constructor_deconstructor")

<p><strong> - Public Interface.</strong></p>
<ul>
<li>"get_context()" - Returns a pointer to the context.</li>
<li>"get_data()" - Returns the optional "void*" pased in during construction.</li><br/><br/>

<p><strong>"scheduler" Class</strong><br/>

The "scheduler" class manages a queue of fibers and executes them one-by-one in FIFO (round-robin) order. It includes:</p>
<ul>
<li>"fibers_" - A "std::deque<fiber*> storing the fiber queue.</li>
<li>"context_" - The schedulers saved context for jumping back after fiber completion.</li>
<li>"current_" - A pointer to the currently executing fiber (used by "get_data()).</li>
![scheduler_construct](Images/task2_schedule_construct.png "scheduler_construct")

<strong>Methods:</strong>
<li>"spawn(fiber*)" - Adds a fiber to the execution queue.</li>
<li>"do_it()" - Runs the fibers in order. Each fiber runs to completion and returns via "fiber_exit()".</li>
<li>"fiber_exit()" - Called by a fiber when it finishes. Switches context back to the scheduler.</li>
<li>"get_current_fiber()" - Returns the currently running fiber so its data can be accessed.</li>
![scheduler_methods](Images/task2_scheduler_methods.png "scheduler_methods")

<h3>Step 2 - Memory Management</h3>
<p>Each fiber independantly manages its own stack:</p>
<ul>
<li>Allignded in the constructor.</li>
<li>Alligned manualy to 16 bytes.</li>
<li>Deallocated in the destructor using "delete()".</li>
<ul>
<p>The scheduler is responsible for deallocating all fiber objects in its destructor.</p>
![fiber_logic](Images/task2_fiber_logic.png "fiber_logic")

<h3>Step 3 - Data Passing Between Fibers</h3>
<p>Each fiber optionally receives a "void*" when constructed. 
This allows the scheduler to pass shared or individual data to fibers. 
A global function "get_data()" exposes this pointer to the currently executing fiber.</p>
![getdata_use](Images/task2_getdata_use.png "getdata_use")


<h3>Step 4 - Testing</h3>
<p>As with task 1, two fibers are used, "foo" and "goo".
When ran the behaviour and output can be predicted.<br/>
<strong>Behaviour:</strong><br/>
"foo()" accessess the ndata, prints it, "10", and increments it.<br/>
![foo](Images/task2_foo.png "foo")

"goo()" then prints the new value, "11"<br/>
![goo](Images/task2_goo.png "goo")
<br/>
When compiled and ran, the expected outcome is:<br/>
fiber 1: 10<br/>
fiber 2: 11<br/>
All fibers completed<br/>

<strong>Results:</strong> <br/>
![results](Images/task2_results.png "results")

<br/><br/>
[Assignment](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment?ref_type=heads) | 
[Task 1](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%201?ref_type=heads) | 
[Task 3](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%203?ref_type=heads) 











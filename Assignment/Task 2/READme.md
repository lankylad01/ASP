<h1>Task 2</h1>
[Assignment](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment?ref_type=heads) | 
[Task 1](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%201) | 
[Task 3](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%203?ref_type=heads) 

<p>This solution builds directly on the foundational work completed in Task 1. 
It introduces a fiber class to encapsulate stack and context setup, and a scheduler class to manage the lifecycle and execution of fibers. 
These abstractions allow for modular and maintainable cooperative multitasking, where each fiber runs independently with its own stack.</p>

<h3>Step 1 - Class Design</h3>

<p><strong>fiber Class</strong><br/>
The "fiber" class provides a clean abstraction over a single operative task with each fiber including:</p>
<ul>
<li>"context_" - A "Context" struct used to store and resume execution state.</li>
<li>"stack_bottom_" - Pointer to the base of dynamically allocated stack memory.</li>
<li>"stack_top_" - Calculated top of stack, aligned and adjusted for red zone.</li>
<li>"data_" - A "void*" to optionally pass custom data to the fiber.</li>
</ul>
![fiber design]()

<p><strong> - Constructors and Decstructor</strong></p>
<ul>
<li>Constructor - Accepts a function pointer and optional data. 
It sets up the stack (4096-bytes), ensures 16-byte alignment, reserves the 128-byte rtd zone, 
and prepares the context with the function as the entry point.</li>
<li>Destructor - Deletes the stack memory allocated in the constructor.</li>
</ul>
<p><strong> - Public Interface.</strong></p>
<ul>
<li>"get_context()" - Returns a pointer to the context.</li>
<li>"get_data()" - Returns the optional "void*" pased in during construction.</li>
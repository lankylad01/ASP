<h1>Assignment</h1>

<p>This assignment involves developing a simple user-space fiber scheduler in C++.
Fibers are lightweight, cooperative tasks that share a single thread of execution but maintain independent stacks and contexts. 
Unlike preemptive threads managed by the operating system, 
fibers yield control explicitly back to a scheduler, allowing for predictable, cooperative multitasking.
The assignment is divided into multiple tasks that build on one another:

<ul>
<li>Task 1 introduces basic context saving and switching using assembly functions to manipulate CPU state.</li>
<li>Task 2 encapsulates fibers as C++ classes with their own stacks and contexts, and adds a scheduler to manage 
their execution in a round-robin fashion.</li>
<li>Task 3 extends the scheduler to support yield, allowing fibers to pause and resume, 
enabling more complex cooperative multitasking patterns.</li>
</ul>

Overall, the project demonstrates low-level systems programming concepts like context switching, stack management, and cooperative scheduling, all implemented in C++ without relying on OS-level threading. </p>

<p>This assignment is broken up into 3 tasks, each of which has been linked below.</p>
[Task 1](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%201)<br/>
[Task 2](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%202)<br/>
[Task 3](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%203)<br/>
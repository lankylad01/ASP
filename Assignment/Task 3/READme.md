<h1>Task 3</h1>
[Assignment](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment?ref_type=heads) | 
[Task 1](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%201?ref_type=heads) | 
[Task 2](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%202?ref_type=heads) 

<p>In Task 2, fibers were designed to run to completion before returning control back to the scheduler via "fiber_exit". 
This meant there was no way for fibers to pause and share CPU time in the middle of their work.

In Task 3, we introduce "yield()", which enables a fiber to voluntarily save its state and give up control so that other fibers can run. 
When the yielding fiber is rescheduled, it resumes exactly where it left off.

This approach aligns with cooperative multitasking, where control is explicitly transferred between tasks without preemption.</p>

<h3>Step - Class Design Changes</h3>
<p><strong>Scheduler</strong><br/>
The "yield" method is added within the "scheduler" class.<br/>
![yield](Images/task3_yield.png "yield")<br/>
This: <br/>
<ul>
<li>Saves the fibers context.</li>
<li>Adds the current fiber back into the end of the queue.</li>
<li>Switches back to the scheduler using "swap_context".</li>
</ul>

<h3>Step 2 - Global Yield Function</h3>
<p>A global "yield()" function is introduced so fibers can more simply call it:</p>
![global_yield](Images/task3_global_yield.png "global_yield")<br/>

<h3>Step 3 - Scheduler Execution Loop</h3>
<p>The "do_it()" loop is altered to handle resuming fibers that have yielded:</p>
<ul>
<li>It uses "swap_context" instead of "set_context".</li>
<li>This keeps the schedulers state so it can return when the fiber yields.</li>
</ul>
![do_it](Images/task3_do_it.png "do_it")<br/>

<h3>Step 3 - Fiber Test with Yield</h3>
<p>To test yielding, fibers have to be written to explicitly "yield" mid-execution.</p>
![foo_goo](Images/task3_foo_goo.png "foo_goo")<br/>
<p>With this:</p>
<ul>
<li>"foo" starts running before yielding</li>
<li>"goo" runs whilst "foo" is paused</li>
<li>"foo" resumes to finish.</li>
</ul>

<p>"main()" can now be simpler, with yield running the round-robin execution, supporting both the yielding and resumption.</p>
![main](Images/task3_main.png "main")<br/>
<p>With these changes the expected output is again, simple to predict:<br/>
fiber 1 before<br/>
fiber 2<br/>
fiber 1 after<br/>
All fibers completed<br/>
<br/>
If this is the result when compiled and run, the program is successfull:<br/>
![test_results](Images/task3_test_results.png "test_results")

<br/><br/>
[Assignment](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment?ref_type=heads) | 
[Task 1](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%201?ref_type=heads) | 
[Task 2](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Assignment/Task%202?ref_type=heads) 





















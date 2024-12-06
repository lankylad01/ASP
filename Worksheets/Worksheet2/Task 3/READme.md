<h1>Task 3</h1>

[Worksheet 2](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Worksheets/Worksheet2) | [Task 1](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Worksheets/Worksheet2/Task%201) | [Task 2](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/tree/main/Worksheets/Worksheet2/Task%202) <br/>

Task 3 invloves two key aspects, creating an allocator that bumps downwords and creating a set of benchmarks to assess performance.<br/>

<h3>step 1 - Downward bump allocator</h3>

The allocator has to be modified from before in several key areas. Primarily in where the pointer starts and increments, and in how the remaining memory is calculated. Fortunateley these modifications are quite simple, only needing a few changes in the "alloc" template:<br/>

![Down allocator](https://gitlab.uwe.ac.uk/j2-mcdaid/advanced-systems-programming/-/raw/main/Worksheets/Worksheet2/images/task3_alloc.png)<br/><br/>

<h3>Step 2 - benchmarks</h3>

The benchmarks are more complicated to create with the creation of a template to more easily implement multiple benchmarks and of a library of different benchmarks to get an accurate idea of efficiency.
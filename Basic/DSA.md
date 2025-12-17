## ***DSA***

##### **UNION**

-> In union we can store only one data type value , the remaining will throw garbage value.

-> If we are going to use first way of initialisation then it stores the value which is last initialised.

-> If we go with the 2nd or 3rd way of initialisation then it stores the value of the data type that was first declared.



##### **TYPEDEF**

-> Typedef is nothing but giving a allias name, meaning it is a nickname.



##### **ENUM**

-> accepts only int or char

-> By default it takes 0 as first value 

-> If we assign a Enum char and print it using format specifier %d then it will return ASCII value 



##### **DMA - DYNAMIC MEMORY ALLOCATION**

-> DMA is used to allocate the memory at runtime instead of going with the compile time.

-> In DMA no memory is going to be wasted, so whatever is required only that much will be used.

-> In DMA we have four important things : 

&nbsp;  - malloc() -> memory allocation  ----     int \*arr = (int\*)malloc(n \* sizeof(int)); ----64 bit (0) else garbage value 

&nbsp;  - calloc() -> contiguous allocation ----     int \*arr = (int\*)calloc(n , sizeof(int));

&nbsp;  - realloc() -> memory re-allocation

&nbsp;  - free() -> This is used to free the allocated memory 

&nbsp;  


/*
Q1.A.1 [1 Mark] What is contiguous memory allocation? Why do arrays use it, and what
access-time advantage does it provide?
---> Arrays are created inside the memory side by side, means if first element is stored in the memory, 
the next element will be also next to it in the memory, as a[1] will always be next to a[0] in the memory
array are used to store the data, as it can be easily accesssed using various algorithms such as linear 
search and binary search, it reduces the time for the various data arranged in the structure and also the 
size of an array is fixed.         
Q1.A.2 [1 Mark] What is a memory leak? Describe one realistic scenario in C++ where
working with arrays causes a memory leak.
---> Memory leaks refers to the loss of  the data from the data structure, as it happens in the arrrays and 
not in the the case of the linked list, as the the below example tell us that the memory leak is happening in 
the array as more elements are bring stored in less momory results in the leak of the data from the memory. 

int a[5];
for(int i = 0 ; i <= 10 ; i++ )	{
	cout<<"Enter "<<i<<" element "<<endl;
	cin>>a[i];
} 
for(int i = 0 ; i <= 10 ; i++ )	{
	cout<<"You entered "<<a[i]<<endl;
} 

 Q1.A.3 [1 Mark] What is the difference between a fixed-size (static) array and a dynamic
array? Why does fixed size matter?
---> An array that we normally uses in our programs is the static array we declare it as a[10], with it size
in the squaer braces and we add the size in it, but the dynamic array is an other data structure often accessed 
using STL library in Cpp with the name of vector, basially array is created inside the memory and the vector
(dynamic data structure) is stored in the heap in the memory, it's size increases as more elements are added in 
it. Noramly it's size is a 2 when more are added it allocates 4 more spaces, when that is even full it allocates, 
when that is also full it allocates, 8 more, then 16 more, it size increases to double as more elements are added
in the array. Sometime we want a specific number of elements so we use simply array, and when the size isn't konwn
we declare the dynamic array.

Q1.A.4 [1 Mark] Explain in your own words why array element access is O(1). Why is this not
the case for a Linked List?
---> As Array is the contigous memory so it accesses the all the elements with the index and the next elements are
placed next to it, as first element is stored in index 0, them the next element is stored in the 1 index. so when 
we acces any element as a[100], it will directly point to the 100th element of the array using the indexes, 
but in case of linked list, they are linked together as 0 is linked to 1, 1 it linked to 2, so they are 
linked together using the pointer, 1 can't move from 1 to 5 directly, it has to move from the 1 to 2, 2 to 3,
3 to 4, and then 4 to 5, so it's big O is 4, while if we access it in arrray it directly jumps to 5th index of the 
array, and it's Big O is 1.  

Q2.A.1 [1 Mark] In your own words, explain how Bubble Sort works. What happens in each
pass and why is it called 'Bubble' Sort?
---> Bubble sort is one of the algorithms to sort the array, it sorts at one time one element to the next one if it's 
greater or smaller (depends upon the task), it sorts it, and if not it moves through the whole array and checks all
the elements one by one, comparing the present one to the next one, it starts form the first element to the last 
element and moves one by one times the total number of elements in an array.

Q2.A.2 [1 Mark] What is the time complexity of Bubble Sort in the best, average, and worst
case? How does it differ from the worst case if the array is already sorted and an optimisation
flag is used?
---> Bubble sort takes o(n)^2 for the worst and average cases, and takes o(n) for the best case, as if the elments are
alreadly sorted, then it don't check the number f times the element, so it's complexity is simpily o(n), for the case
of average and worst as it has to again moves through all the elements so it's time increses resulting in the o(n)^2.

Q2.A.3 [1 Mark] Compare Bubble Sort and Selection Sort: which is generally preferred and
why? Mention at least one scenario where one might be chosen over the other.
---> It's  not too simple which to prefer over the other as selection sort is  used also if the elements are in 
unordered, same as bubble sort, but there is difference as bubble sort actively sorts the elements instead of finding
the disered one and then sorting, it makes it a little bit more stable then the selction sort, and the selction is 
is fast overall as it's o(n), as comapered to the bubble sort o(n)^2.

Q3.A.1 [1 Mark] What is the prerequisite condition for Binary Search to work correctly? Why
does this condition matter?
---> The only pre-requsite or you may called it  as the difffernce between the linear / sequntial seacrch is the
 orderness (sorted) of the data,  if the data isn't sorted then it will result in the wrong search based on the 
 half data instead if the first.
 
Q3.A.2 [1 Mark] Dry-run Binary Search on {2, 5, 8, 12, 16, 23, 38, 45} with key = 23. Show
the values of low, mid, and high at each step inside a comment.
---> Here the low is the 2, and the high is the 45, so (0 + 8 / 2 = 4), so 16 comes (5 + 8 / 2 = 7), so 38 comes, 
so 23 comes, and after comparing with the 16, we finally get this in 3 comaprison instead of searching the whole
array.

Q3.A.3 [1 Mark] Why is Binary Search faster than Linear Search for large inputs? Express
both in Big O and explain the difference intuitively.
---> For larger datasets as the array above is only 8 so the worst case is the n in case of linear search and 
for the binary search it is the just 3, let me prove with another exmaple, for the 1000 elements, we get 500,
then 250, then 125, then 62, then 31, then 15, then 7, then 3, then 2, then 1, so we get just 10 comparison 
instead of 999, it is found using the log base of 2 to n.  
 
Q4.A.1 [1 Mark] What does Big O notation describe? Why do we express complexity in Big O
rather than measuring runtime in seconds?
---> Big O mathematically describes the uppper bound of the ALgorithms growth, it helps developer to ensure 
that the system will not crash when it grows using the optimal Algo for the worst case, plus Big' O also
provides a hardware-independent metric. Instead of measuring physical time, it measures the number of logical
steps or operations an algorithm takes relative to the input size.

Q4.A.2 [1 Mark] Explain the difference between Big O (worst case), Big Omega (best case),
and Big Theta (tight bound) using an analogy of your choice.
---> Big O (worst case) is the maximum time it might take           
Big O (best case) is the minimum time                              
Big T (tight bound) is the expected realistic time                   
Analogy: Suppose in dring Big O is heavy traffic, roadblocks, and delays, Big Omega is like hitting every green
 light with no traffic at all and Big Theta is like your usual commute under normal conditions.

Q4.A.3 [1 Mark] Rank the following from fastest to slowest for large n: O(n²), O(log n), O(1),
O(n log n), O(n).
---> When dealing with large values of n, here is how these time complexities rank from fastest (most efficient)
 to slowest (least efficient):O(1) — Constant Time (Fastest)O(log n) — Logarithmic TimeO(n)
  — Linear TimeO(n log n)— Linearithmic TimeO(n^2)— Quadratic Time (Slowest)


Q4.A.4 [1 Mark] What is Space Complexity? If a function creates a temporary array of size n
internally, what is its space complexity and why?
--->While Time Complexity measures how long an algorithm takes, Space Complexity measures the total amount
of memory (RAM) an algorithm requires to run as the input size n increases. This includes both the
space required to hold the inputs and any extra "auxiliary" space created by the algorithm to do its work.


Q4.A.5 [1 Mark] A student says: 'My computer is faster, so my O(n²) solution will always beat
an O(n log n) one.' Is this correct? Explain using asymptotic reasoning.
---> If a faster computer makes the O(n²) solution seem quicker for small inputs, as the input size grows,
 O(n log n) will scale much better and eventually outperform it—because asymptotic complexity depends on growth rate,
not hardware speed.

Q5.A.1 [1 Mark] What is a Singly Linked List? How does its memory structure differ from an
array?
--->A Singly Linked List is a collection of nodes where each node stores data and a pointer to the next node. Unlike 
arrays (which use contiguous memory), linked lists store elementsin non-contiguous memory connected via pointers.

Q5.A.2 [1 Mark] State the time complexities for: insertion at head, insertion at tail, and
deletion by value in a singly linked list. Briefly justify each.
---> Insertion at head: O(1) ? just update one pointer.
Insertion at tail: O(n) ? must traverse to the last node.
Deletion by value: O(n) ? need to search for the value first.

 Q5.A.3 [1 Mark] What happens if you remove a node from a linked list in C++ without calling
delete on it? What is this problem called, and how do you avoid it?
---> If you remove a node without calling delete, the memory is not freed.This causes a memory leak.
It is avoided by explicitly using delete to free the removed node’s memory.
*/


#include<iostream>
using namespace std;

void ma(int z[], int zsize){
int max = z[0], min = z[0];
	for (int i = 0; i < zsize; i++){	
		if (z[i] > max)
			max = z[i];
		if (z[i] < min)
    		min = z[i];
}
cout<<"The Maximum number in the array is "<<max<<"\nThe Minimum number in the array is "<<min<<endl;
};


void bubbleSort(int arr[], int size, int &swapCount) {
    int temp;
    swapCount = 0;
for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 4; j++){
            if(arr[j] > arr[j+1]) {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swapCount++;
        }
      }
    }
};


/*
 FUNCTION 1: Nested Loop
  Step-by-Step Big O Derivation:
  1. The function takes an array of size 'm'.
  2. The outer loop initializes 'k' at 0 and runs until 'k < m'. 
  Therefore, the outer loop executes exactly 'm' times.
  3. Inside the outer loop, there is an inner loop. For EVERY single iteration 
  of the outer loop, the inner loop initializes 'l' at 0 and runs until 'l < m'.
  Therefore, the inner loop also executes 'm' times.
  4. The operation inside the inner loop (a simple print statement) takes 
  constant time, or O(1).
  5. To find the total time, we multiply the loops: m (outer) * m (inner) * O(1) (operation).
  6. Result: m * m = m^2. 
  Overall Time Complexity: O(m^2) - Quadratic Time
 */
 
void nestedLoopFunction(int arr[], int m) {
    cout<<"Running Nested Loop "<<endl;
    for(int k = 0; k < m; k++) {
        for(int l = 0; l < m; l++) {
            
            cout<<"("<<arr[k]<<", "<<arr[l]<< ") ";
        }
    }
    cout <<"\n\n";
}

/*
 * FUNCTION 2: Single Loop
 * * Step-by-Step Big O Derivation:
 * 1. The function takes an array of size 'm'.
 * 2. The loop initializes 'k' at 0 and runs until 'k < m'.
 * Therefore, the loop executes exactly 'm' times.
 * 3. The operation inside the loop (a simple print statement) takes 
 * constant time, or O(1).
 * 4. To find the total time, we multiply the loop iterations by the operations:
 * m (loop) * O(1) (operation).
 * 5. Result: m.
 * * Overall Time Complexity: O(m) - Linear Time
 */
void singleLoopFunction(int arr[], int m) {
    cout<<"Running Single Loop "<<endl;
    for(int k = 0; k < m; k++) {
	    cout<<arr[k]<<" ";
    }
    cout<<"\n\n"<<endl;
}


bool checkAllElementsExist(int A[], int B[], int nm) { 
    int ij, e;
    bool rfound;

    for (ij = 0; ij < nm; ij++) { 
        rfound = false; 
    
        for (e = 0; e < nm; e++) { 
            if (A[ij] == B[e]) { 
                rfound = true;
                break; 
            }
        }
        
        if (!rfound) {
            return false;
        }
    }
    
    return true; 
}

 
struct Node {
    int data;
    Node* next;
};

class LinkedList {
private:
    Node* headPtr;

public:
    LinkedList() {
        headPtr = NULL;
    }

    void insertAtHead(int val) {
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = headPtr;
        headPtr = newNode;
    }
    
    void insertAtTail(int val) {
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = NULL;

        if (headPtr == NULL) {
            headPtr = newNode;
            return;
        }

        Node* tempp = headPtr;
        while (tempp->next != NULL) {
            tempp = tempp->next;
        }
        tempp->next = newNode;
    }

    void display() {
        Node* current = headPtr;
        while (current != NULL) {
            cout<<current->data<<" -> ";
            current = current->next;
        }
        cout<<"NULL"<<endl;
    }

    void deleteByValue(int val) {
        if (headPtr == NULL) {
            cout<<"List is empty\n";
            return;
        }

        if (headPtr->data == val) {
            Node* delNode = headPtr;
            headPtr = headPtr->next;
            delete delNode;
            cout<<"Deleted "<<val<<endl;
            return;
        }

        Node* prev = headPtr;
        Node* curr = headPtr->next;

        while (curr != NULL && curr->data != val) {
            prev = curr;
            curr = curr->next;
        }

        if (curr == NULL) {
            cout << "Value not found\n";
            return;
        }

        prev->next = curr->next;
        delete curr;
        cout << "Deleted " << val << endl;
    }
};
 




int main(){
	
 
int a[10] =  {4, 15, 7, 23, 1, 9, 42, 18, 6, 30};
bool found = false;

cout<<"Q1.B."<<endl;
for (int i = 0 ; i < 10; i++){
	if(a[i] == 42){
		cout<<"42 is found at index "<<i<<endl; 
    	found = true;
	}
}
if (found != true)
	cout<<-1<<endl;


cout<<"Q1.B.2"<<endl;	
ma( a, 10);

    cout<<"Q2.B.1"<<endl;
    int arr[5],i,j,temp;

    
    for(i = 0; i < 5; i++) {
        cout<<"Enter "<<i+1<<" element"<<endl;
        cin>>arr[i]; 
    }

    cout<<"The original values in array "<<endl;;
    for(i = 0; i < 5; i++) {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
   
    int totalSwaps = 0; 
    bubbleSort(arr, 5, totalSwaps);
    
    cout<<"The sorted array is "<<endl; 
    for(i = 0; i < 5; i++) {
        cout<<arr[i]<<" ";
    }
    cout<<"\nTotal number of swaps made is "<<totalSwaps<<endl;
    
    
	
	cout<<"Q3.B.1"<<endl;
    int ar[10] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 72};
    
    int n, mid, start, end, loc;
    
    loc = -1;
    start = 0;
    end = 9;
    
    cout<<"Enter any number to find "<<endl;
    cin>>n;

    while(start <= end) {
        mid = (start + end) / 2;
        
        if(ar[mid] == n) {
            loc = mid;
            break;
        }
        else if(n < ar[mid]) 
            end = mid - 1; 
        else 
            start = mid + 1;
        }
    
    if(loc == -1) {
        cout<<n<<" not found "<< endl;
    }
    else {
        cout<<n<<" found at index "<<loc<<endl;
    }
    
    cout<<"Q3.B.2"<<endl;
    int ab[10] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 72};
    
    int bn, bmid, bstart, bend, bloc;
    
    bloc = -1;
    bstart = 0;
    bend = 9;
    
    cout<<"Enter any number to find "<<endl;
    cin>>bn;

    int bc = 0;
    while(bstart <= bend) {
        bc += 1;
        bmid = (bstart + bend) / 2;
        
        if(ab[bmid] == bn) {
            bloc = bmid;
            break;
        }
        else if(bn < ab[bmid]) 
            bend = bmid - 1; 
        else 
            bstart = bmid + 1;
        }
    
    if(bloc == -1) {
        cout<<bn<<" not found "<< endl;
    }
    else {
        cout<<bn<<" found at index "<<bloc<<endl;
    }
    cout<<"The number of iterations are "<<bc<<endl;
    
    cout<<"With value does not exist in an array"<<endl;
    int cb[10] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 72};
    
    int  cmid, cstart, cend, cloc;
    int cn = 100;
    
    cloc = -1;
    cstart = 0;
    cend = 9;

    int ccounter = 0;
    while(cstart <= cend) {
        ccounter += 1;
        cmid = (cstart + cend) / 2;
        if(cb[cmid] == cn) {
            cloc = cmid;
            break;
        }
        else if(cn < cb[cmid]) 
            cend = cmid - 1; 
        else 
            cstart = cmid + 1;
        }
    
    if(cloc == -1) {
        cout<<cn<<" not found "<< endl;
    }
    else {
        cout<<cn<<" found at index "<<cloc<<endl;
    }
    cout<<"The number of iterations are "<<ccounter<<endl;
    
    cout<<"Q4.B.1"<<endl;
    int myArray[] = {10, 20, 30};
    
    int m = sizeof(myArray) / sizeof(myArray[0]);

    singleLoopFunction(myArray, m);
    nestedLoopFunction(myArray, m);
    
    int ysize = 5; 
    int arrayA[5] = {3, 8, 1, 9, 4};
    int arrayB[5] = {9, 3, 4, 1, 8};
    int arrayC[5] = {9, 3, 4, 1, 7}; 
    cout<<"Q4.B.2 "<<endl;

    cout<<"Checking if A exists entirely in B "<<endl;
    if (checkAllElementsExist(arrayA, arrayB, ysize)) { 
        cout<<"Result: True! All elements of A are in B."<<endl;
    } else {
        cout<<"Result: False! Not all elements of A are in B."<<endl;
    }

    cout<<"\nChecking if A exists entirely in C "<<endl;
    if (checkAllElementsExist(arrayA, arrayC, ysize)) { 
        cout<<"Result: True! All elements of A are in C."<<endl;
    } else {
        cout<<"Result: False! Not all elements of A are in C."<<endl;
    }
    
    
    LinkedList listObj;

    cout << "Q5.B.1: Node and LinkedList defined\n";

    listObj.insertAtHead(15);
    listObj.insertAtTail(25);
    listObj.insertAtHead(5);
    listObj.insertAtTail(35);
    listObj.insertAtHead(1);

    cout << "Q5.B.2: Display after insertions\n";
    listObj.display();

    cout << "Q5.B.3: Deleting existing value\n";
    listObj.deleteByValue(25);

    cout << "Q5.B.3: Attempting to delete non-existing value\n";
    listObj.deleteByValue(100);

    cout << "Q5.B.4: Final List\n";
    listObj.display();

  // https://github.com/Muhammad-Daniyal50/DSA-Assignment



	

	
	return 0;
}


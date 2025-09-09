#include <iostream>
using namespace std;

//=====================================
//Objective:To find the successor of the given input
//Input:Takes the ainteger as input
//Return Value:returns an integer which is the succ
//Side Effects:None 
//=====================================
int succ(int curr)
{
//Approach:incremanting the current value in memory and returning it
return ++curr;
}


//=====================================
//Precondition:the input should be a positive number
//Objective:To find the predecessor of the given input value
//Input:Takes the a positive integer as input and another integer default parameter
//Return Value:returns an integer which is the predecessor value
//Side Effects:None 
//=====================================


int pred(int value,int pred_candidate=0)
{
//Approach: we define a default value of pred_candididate to 0 and use recursion till we hit our base case
if(value<=0)
{

return -1;}








//Base Case: if successor of the pred_candidate is equal to the value given, we return the pred_candidate which is our answer.
if(succ(pred_candidate)==value)
return pred_candidate;

//Recursion:we call the pred function again with incremented value of pred_candidate.
return pred(value,succ(pred_candidate));
}

//=========================================================
//Main driver function
//Side Effects: uses the std i/o stream to displat the output and uses std input to take integer as input
//=========================================================

int main()
{
int value;
cout<<"enter a positive number: ";
cin>>value;
if(pred(value)==-1)
{
cout<<"invalid input";
return 0;
}



cout<<"predecessor of the given number is : "<<pred(value);
}
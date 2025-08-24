
//a simple program to show the working some simple sorting algorithems in the terminal in a Graphical form

#include<iostream>
#include<stdlib.h>
#include<conio.h>
#include<unistd.h>
using namespace std;
//class for sorting
class Sort{
	private :
		int *arr;
		int size;
		int maxSize;
	public:
	Sort(int arr[],int n,int max){    //constructor(array , size of array , max element in the array)
				size=n;
				maxSize=max;
				this->arr = new int[size];
				for(int i=0;i<size;i++){
					this->arr[i] = arr[i];
				}
			}
			
			//Bubble sort with the Diplay() 
			
	void sort_displayBubble(){
				int i,j,temp;
				for( i=0;i<size-1;i++){
					for( j=0;j<size-i-1;j++){
						if(arr[j] > arr[j+1]){
							temp=arr[j];
							arr[j]=arr[j+1];
							arr[j+1]=temp;
							Display();
							sleep(1);
							system("cls");							
						}
					}
				}
			}
			// Inserction sort with Display()
	void sort_displayInserction(){
				int i,j,key;
				for(i=1;i<size;i++){
					key=arr[i];
					j=i-1;
					while(j>=0 && arr[j]>key){
						arr[j+1] = arr[j];
						j--;
					}
					arr[j+1]=key;
					Display();
					sleep(1);
					system("cls");
				}
			}
			//Selection sort with Display()
	void sort_displaySelection(){
		for(int i=0;i<size-1;i++){
			int midIndex = i;
			for(int j=i+1;j<size;j++){
				if(arr[j]<arr[midIndex]){
					midIndex=j;
				}
			}
			if(midIndex!=i){
				int temp=arr[i];
				arr[i]=arr[midIndex];
				arr[midIndex]=temp;
				Display();
				sleep(1);
				system("cls");
			}
		}
	}
			//display as pillers for the Elemnts of the array
	void Display(){
			int i,j,num;
			for(i=1;i<=(maxSize+3);i++){
			for(j=0;j<=size;j++){
				if(((maxSize+3)-arr[j])>=i){
					cout<<"    ";
				}
					else{
					cout<<" [#]";
					}
				}
				cout<<endl;
				}
			}
			
};
	// main function
int main(){
	int choice;
	int data[]={5,15,19,14,12,21,9,6,17,6,12,18,16,6,5,20,22,11};
	// its a pre-allocated arry ,it should be modified as user input arry
	
	int n=sizeof(data)/sizeof(data[0]);
	int max=data[0];
	for(int i=0;i<n;i++){
		if(data[i]>max){
			max=data[i];
		}
	}
	Sort sorter(data,n,max);
	sorter.Display();
	cout<<endl;
	cout<<"enter the choice: 1 for bubble sort"<<endl;
	cout<<"                  2 for inserction sort"<<endl;
	cout<<"                  3 for selection sort"<<endl;
	cin>>choice;
	system("cls");
	if(choice==1){
		sorter.sort_displayBubble();
		sorter.Display();
	}
	else if(choice==2){
		sorter.sort_displayInserction();
		sorter.Display();
	}
	else {
		sorter.sort_displaySelection();
		sorter.Display();
	}
	cout<<endl;
	return 0;
}

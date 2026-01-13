#include <iostream>
using namespace std;

template <typename T>
void insertionSort(T d[],int N){
    for(int i=1;i<N;i++){
        for(int j=0;j<i;j++){
            if(d[i]>d[j]){
                T temp=d[i];
                d[i]=d[j];
                d[j]=temp;
            }
        }
        cout << "Pass " << i << ":";
        for(int i=0;i<N;i++) cout << d[i] << " ";
        cout << "\n";
    }






}

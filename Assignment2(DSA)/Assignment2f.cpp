//Write a program to implement the following operations on a Sparse Matrix,assuming the matrix is represented using a triplet.
//(a) Transpose of a matrix.
//(b) Addition of two matrices.
//(c) Multiplication of two matrices.

#include <iostream>
using namespace std;

void printMatrix(int X[20][3]){
	int M[20][20]={0};
    for(int i=1; i<=X[0][2]; i++){
    	M[X[i][0]][X[i][1]]=X[i][2];
	}
	for (int i=0; i<X[0][0]; i++){
		for(int j=0; j<X[0][1]; j++){
			cout<<M[i][j]<<" ";
		}
		cout<<endl;
	}
	cout<<endl;
}

void printTriplet(int X[20][3]){
	for (int i=0; i<=X[0][2]; i++) {
        cout<<X[i][0]<<" "<<X[i][1]<<" "<<X[i][2]<<endl;
    }
	cout<<endl;
}

int main() {
    int A[20][3]={
        {3, 3, 4},
        {0, 1, 5},
        {0, 2, 8},
        {1, 1, 3},
        {2, 0, 6}
    };
    int B[20][3]={
        {3, 3, 4},
        {0, 0, 2},
        {0, 1, 4},
        {1, 2, 3},
        {2, 0, 5}
    };
    
    int T[20][3], Add[20][3], Mul[20][3];
    T[0][0]= A[0][1];
    T[0][1]= A[0][0];
    T[0][2]= A[0][2];
    int k=1;
    for (int col=0; col<A[0][1]; col++) {
        for (int i=1; i<=A[0][2]; i++) {
            if (A[i][1]==col) {
                T[k][0]= A[i][1];
                T[k][1]= A[i][0];
                T[k][2]= A[i][2];
                k++;
            }
        }
    }
    
    Add[0][0]= A[0][0];
    Add[0][1]= A[0][1];
    k=1;
    for (int i=0; i<A[0][0]; i++) {
        for (int j=0; j<A[0][1]; j++) {
            int value=0;
            for (int x=1; x<=A[0][2]; x++) {
                if (A[x][0]==i && A[x][1]==j)
                    value+=A[x][2];
            }
            for (int x=1; x<=B[0][2]; x++) {
                if (B[x][0]==i && B[x][1]==j)
                    value+=B[x][2];
            }
            if (value!=0) {
                Add[k][0]= i;
                Add[k][1]= j;
                Add[k][2]= value;
                k++;
            }
        }
    }
    Add[0][2]= k-1;
    
	Mul[0][0]= A[0][0];
    Mul[0][1]= B[0][1];
    k=1;
    for (int i=0; i<A[0][0]; i++) {
        for (int j=0; j<B[0][1]; j++) {
            int value=0;
            for (int x=0; x<A[0][1]; x++) {
                int valA= 0;
                int valB= 0;
                for (int p=1; p<=A[0][2]; p++) {
                    if (A[p][0]==i && A[p][1]==x)
                        valA= A[p][2];
                }
                for (int p=1; p<=B[0][2]; p++) {
                    if (B[p][0]==x && B[p][1]==j)
                        valB=B[p][2];
                }
                value+=valA*valB;
            }
            if (value!=0) {
                Mul[k][0]= i;
                Mul[k][1]= j;
                Mul[k][2]= value;
                k++;
            }
        }
    }
    Mul[0][2]=k-1;
    
    cout<<"a) TRANSPOSE"<<endl<<endl;
    cout<<"Actual Matrix A:"<<endl;
    printMatrix(A);
    
    cout<<"Actual Transpose: "<<endl;
	printMatrix(T);
    
	cout<<"Triplet A: "<<endl;
    printTriplet(A);
    
    cout<<"Triplet Transpose: "<<endl;
    printTriplet(T);
    
    cout<<"b) ADDITION"<<endl<<endl;
    cout<<"Actual Matrix A: "<<endl;
    printMatrix(A);
    
	cout<<"Actual Matrix B:"<<endl;
    printMatrix(B);
    
    cout<<"Actual Addition: "<<endl;
    printMatrix(Add);
    
    cout<<"Triplet A: "<<endl;
    printTriplet(A);
    
    cout<<"Triplet B: "<<endl;
    printTriplet(B);
    
    cout<<"Triplet Addition: "<<endl;
    printTriplet(Add);
    
    cout<<"c) MULTIPLICATION"<<endl<<endl;
    cout<<"Actual Matrix A:"<<endl;
    printMatrix(A);
    
    cout<<"Actual Matrix B: "<<endl;
    printMatrix(B);
    
	cout<<"Actual Multiplication:"<<endl;
    printMatrix(Mul);
    
	cout<<"Triplet A:"<<endl;
    printTriplet(A);
    
    cout<<"Triplet B:"<<endl;
    printTriplet(B);
    
    cout<<"Triplet Multiplication:"<<endl;
    printTriplet(Mul);
    return 0;
}

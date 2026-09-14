//Space required to store any two-dimensional array is number of rows x number of columns.
//Assuming an array is used to store elements of the following matrices, implement an efficient way that reduces the space requirement.
//(a) Diagonal Matrix.
//(b) Tri-diagonal Matrix.
//(c) Lower triangular Matrix.
//(d) Upper triangular Matrix.
//(e) Symmetric Matrix

#include <iostream>
using namespace std;
int main() {
    int n=4;
    int diag[n]={1,2,3,4};
    cout<<"a) Diagonal Matrix: "<<endl;
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (i==j)
                cout<<diag[i]<< " ";
            else
                cout<<"0 ";
        }
        cout<<endl;
    }
    cout<<endl;
    
    int n2=4;
    int tri[3*n2-2]={1,2,3,4,5,6,7,8,9,10};
    int k=0;
    cout<<"b) Tri-diagonal Matrix: "<<endl;
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (i-j==1 || i==j || j-i==1)
                cout<<tri[k++]<< " ";
            else
                cout<<"0 ";
        }
        cout<<endl;
    }
    cout<<endl;
    
    int n3=4;
    int lower[n*(n+1)/2]={1,2,3,4,5,6,7,8,9,10};
    int k2=0;
    cout<<"c) Lower Triangular Matrix: "<<endl;
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (i>=j)
                cout<<lower[k2++]<<" ";
            else
                cout<<"0 ";
        }
        cout<<endl;
    }
    cout<<endl;
    
    int n4=4;
    int upper[n*(n+1)/2]={1,2,3,4,5,6,7,8,9,10};
    int k3=0;
    cout<<"d) Upper Triangular Matrix: "<<endl;
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (i<=j)
                cout<<upper[k3++]<<" ";
            else
                cout<<"0 ";
        }
        cout<<endl;
    }
    cout<<endl;
    
    int n5=4;
    int sym[n*(n+1)/2]={1,2,3,4,5,6,7,8,9,10};
    int k4=0;
    cout<<"e) Symmetric Matrix: "<<endl;
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (i<=j)
            cout<<sym[i*n-(i*(i-1))/2+(j-i)]<<" ";
        else
            cout<<sym[j*n-(j*(j-1))/2+(i-j)]<<" ";
        }
        cout<<endl;
    }
	return 0;
}

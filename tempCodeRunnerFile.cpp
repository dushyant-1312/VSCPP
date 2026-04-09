#include<iostream>
using namespace std;
void slection_sort(int n,int a[]){
for(int i=0;i<n-1;i++){
for(int j=i+1;j<n;j++){
if(a[i]>a[j]){
int temp=a[i];
a[i]=a[j];
a[j]=temp;}}}}
void bubble_sort(int n,int a[]){
int x=0;
while(x!=n){
for(int i=0;i<n;i++){
if(a[i]>a[i+1]){
int temp=a[i];
a[i]=a[i+1];
a[i+1]=temp;}}
x++;}}
void interstion_sort(int n,int a[]){
for(int i=0;i<n;i++){
int j=i;
while(j>0&&a[j-1]>a[j]){
int temp=a[j-1];
a[j-1]=a[j];
a[j]=temp;
j--;}}}
int main(){
int n;
cin>>n;
int  a[n];
for(int i=0;i<n;i++)
cin>>a[i];
cout<<"ARRAY BEFORE USING SORTION ALGORITHMS: "<<endl;
for(int i=0;i<n;i++)
cout<<a[i]<<" ";
cout<<endl;
bubble_sort(n,a);
cout<<"ARRAY AFTER USING SORTING ALGORITHMS: "<<endl;
for(int i=0;i<n;i++)
cout<<a[i]<<" ";
return 0;}

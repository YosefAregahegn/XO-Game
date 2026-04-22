#include <iostream>  
using namespace std;  
int main()  {  

string d="";
int player=1;
begin:string a[3][3]={{" "," "," "},{" "," "," "},{" "," "," "}};
first:cout<<endl;
for(int i=0;i<3;i++){
 for(int j=0;j<3;j++){
 cout<<"["<<a[i][j]<<"]";
 } cout<<endl;
 }
start: cout<<endl<<"player "<<player<<" :";cin>>d;
if(d=="11"||d=="12"||d=="13"||d=="21"||d=="22"||d=="23"||d=="31"||d=="32"||d=="33"){
  
 if(player==1){
 if( a[(int)d.at(0)-49][(int)d.at(1)-49]==" "){
 a[(int)d.at(0)-49][(int)d.at(1)-49]="x";
 }
else {
cout<<"Incorrect input!\n";
goto start;
}
if((a[0][0]=="x"&&a[0][1]=="x"&&a[0][2]=="x")|| (a[1][0]=="x"&&a[1][1]=="x"&&a[1][2]=="x")||
(a[2][0]=="x"&&a[2][1]=="x"&&a[2][2]=="x")||
(a[0][0]=="x"&&a[1][0]=="x"&&a[2][0]=="x")|| 
(a[0][1]=="x"&&a[1][1]=="x"&&a[2][1]=="x")|| 
(a[0][2]=="x"&&a[1][2]=="x"&&a[2][2]=="x")|| 
(a[0][0]=="x"&&a[1][1]=="x"&&a[2][2]=="x")||
(a[0][2]=="x"&&a[1][1]=="x"&&a[2][0]=="x")){
 cout<<"Player 1 won!";
 goto begin;
 }
}

 if(player==2){
 if( a[(int)d.at(0)-49][(int)d.at(1)-49]==" "){
 a[(int)d.at(0)-49][(int)d.at(1)-49]="o";
 }
 else {
cout<<"Incorrect input!\n";
goto start;
}
if((a[0][0]=="o"&&a[0][1]=="o"&&a[0][2]=="o")|| (a[1][0]=="o"&&a[1][1]=="o"&&a[1][2]=="o")|| (a[2][0]=="o"&&a[2][1]=="o"&&a[2][2]=="o")||
(a[0][0]=="o"&&a[1][0]=="o"&&a[2][0]=="o")||
(a[0][1]=="o"&&a[1][1]=="o"&&a[2][1]=="o")||
(a[0][2]=="o"&&a[1][2]=="o"&&a[2][2]=="o")||
(a[0][0]=="o"&&a[1][1]=="o"&&a[2][2]=="o")||
(a[0][2]=="o"&&a[1][1]=="o"&&a[2][0]=="o"))
{ cout<<"Player 2 won!";
goto begin;
 }
}
 int counter=0;
 for(int i=0;i<3;i++){
 for(int j=0;j<3;j++){
  if(a[i][j]!=" ")
  counter++;
 }  
}
if (counter<9){
  if(player==1)
  player=2;
  else
  player=1;
 goto first;
 }
else{
goto begin;
 }
}
else {
cout<<"Incorrect input!\n";
goto start;
}
 return 0;  
}
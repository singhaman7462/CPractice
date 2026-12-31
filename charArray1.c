#include<stdio.h>
void arrayPassing(char arr[]){
arr[0]='p';
}
int main(){
char s[6]="hello";
arrayPassing(s);
for(int i=0;i<6;i++){
printf("%c\n",s[i]);
}


return 0;
}
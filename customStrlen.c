#include<stdio.h>
#include<string.h>

// My written function normally with const arr and arr[]

// size_t my_strlen(const char *arr){

// size_t count=0;

// while(arr[count]!='\0'){
//   count++;
// }

// return count;

// }



// // Function using the normal array

// size_t my_strlen(const char arr[]){

// size_t count=0;

// while(arr[count]!='\0'){
//   count++;
// }

// return count;

// }


size_t my_strlen(const char *arr){

const char *baseAddress = arr;
while(*arr!='\0'){
  arr=arr+1;
}

return arr-baseAddress;

}

int main(){
char s[7]="amans";
printf("%zu",my_strlen(s));
return 0;
}
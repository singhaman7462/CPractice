#include<stdio.h>
#include<string.h>

// My written function

size_t my_strlen(const char *arr){

size_t count=0;

while(arr[count]!='\0'){
  count++;
}

return count;

}

size_t my_strlen(const char arr[]){

size_t count=0;

while(arr[count]!='\0'){
  count++;
}

return count;

}

int main(){
char s[3]="amans";
printf("%zu",strlen(s));
return 0;
}
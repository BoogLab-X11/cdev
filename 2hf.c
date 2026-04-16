#include <stdio.h>

int y=1; //outside of any function, so global
// vars declared outside of main() go in global memory 

void go_se(int *lat, int *lon){ // type of value pointed to
	*lat -=1;  // cant do *lat-- or ++
	*lon +=1; } //here * is setting a value at the address

int main(){

int z=10; //integer variable, scalar
int *zPtr=&z; // assign address of z to zPtr, int to match value
//  ^^ this is not dereferencing; it's setting type pointer
// int* zPtr=&z works the same and is less confusing.
int value_stored = *zPtr; //dereference pointer to assign value
char boog[]="Nob jockey";//array, an aggregate
char *boing=boog;// boog decays into a pointer here, no need for &
puts(boing);// NOT *boing. puts() needs the address, not the value

//Arrays decay into pointers the moment they are passed to a function.
void announce(char msg[]){ //only passes the pointer, 'decay'
	puts("\n");
	puts(msg);
	printf("msg ptr address size is %li bytes\n", sizeof(msg));//ptr addr size
	printf("Size at ptr address is %li bytes\n", sizeof(*msg));//pointer val size, 4 bytes on 32 bit, 8 on 64 bit
	printf("msg is stored at %p\n", msg); //address
	printf("msg value is %d\n", *msg); //ascii value at addr
	// msg is actually a pointer to the first char in msg[]
	}

announce("FECK! ARSE! GIRLS!");
int x=4, xx=5;
printf("x is stored at %p\n", &x); //lives in stack memory
// after compilation x is replaced by this address, 1 step
// will access the value
printf("xx is stored at %p\n", &xx); //lives next to x in the stack
printf("y is stored at %p\n", &y); //lives in global memory

int* poyn=&x; // not 'int *p' for clarity, poyn is the address
// int* is the type declaration 
printf("address %p stores value %i\n",poyn,*poyn);
// poyn is type pointer, *poyn is type int (value at address)
// after comp 2 steps to access - go ptr var to look up addr
// then go to address
int latitude=50, longitude=50;
go_se(&latitude, &longitude);
printf("lat=%i, long=%i",latitude, longitude);

char test[]="craggy island parochial house";
printf("test is %li bytes long\n", sizeof(test));
//sizeof reports array size as expected, not addr size 

int drinks[] = {10,2,30,4};
printf("Order= %i drinks\n", drinks[0]); //same
printf("Order= %i drinks\n", *drinks);	 //same
printf("Order= %i drinks\n", drinks[3]);	 //same
printf("Order= %i drinks\n", *(drinks+3));	 //same
int count=0;
for(count=0; count <4; count++){
	printf("%p\n",&drinks[count]);} //4 bytes
char drunk[]="ARSE!";
for(count=0; count < sizeof(drunk); count++){
	printf("%p\n",&drunk[count]);} //1 bytes
goto jump;

puts("Name and age");
char name[10];
scanf("%9s",name);// name here is a pointer (passed to a function)
int age;
scanf("%i",&age);// needs a pointer VALUE otherwise warning/crash
printf("Age is %i",age);

char food[5];
printf("Enter favorite food: ");// also no spaces allowed
scanf("%s", food); // without rails you can cause overflow
printf("Favorite food: %s\n", food); // crashes here

while (getchar() != '\n');// need to clear the \n before fgets
char drink[25];
puts("Fave drink?");
fgets(drink, sizeof(drink), stdin);//spaces are fine
puts(drink);
jump:
//char *cards = "JQK"; stores string in read only memory
char cards[] = "JQK"; //array goes in the stack for RW
char a_card = cards[2];
cards[2] = cards[1];
cards[1] = cards[0];
cards[0] = cards[2];
cards[2] = cards[1];
cards[1] = a_card;
puts(cards);
char cards0[] = "AQK"; //declare array, must assign value or size
void stack(char cards1[]){}// declare char pointer
void stack2(char *cards2){}// declare pointer

return 0;
}

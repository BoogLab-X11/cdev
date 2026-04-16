#include <stdio.h>
int main (void) //can leave void out
	{
	int jacks;
	#define JACKS_SONG "I'm a sleepy priest";
	puts("Enter number of Father Jacks");
	scanf("%i", &jacks);
	if (jacks < 1) {
		puts("That would be an ecumenical matter");
	}
	printf("Jack swears %i times\n", (jacks * 3));
	char McGuire[]="Dougal"; //declare as an array []
	int Crilly=0; 
if (jacks > 3) 
	puts("FECK!"); //single lines don't need brackets
else
	puts("ARSE!");

if (jacks > 5 && jacks < 8) // else/if will be skipped on true
	{ 
	puts("FECK!");
	puts("ARSE!");
	} else if (jacks == 10) {
	puts("FECK!");
	puts("ARSE!");
	puts("GIRLS!");
	return 1; // exists main()
	} else puts("Cup of tea Father?"); // no need for {} but does need ;
	
if (McGuire) puts ("What?"); // 0 is false, all else is truthy 
if (Crilly) puts ("No thank you Mrs Doyle"); // zero, so false
puts("\n");
switch(jacks){
	case(0):
		puts("Feck!");
		break; //skips to end of switch
	case(5):
		puts("Arse!"); //carries on to next case, one true to rule them all
	case(20):
		puts("GIRLS!");
	default: //also runs if a true case carries on
		puts("That would be an ecumenical matter");
	}

int count=0;
while(count < 5){ // can omit {} if single line
	if(!count) {
	count++;
	continue;} //jumps back to start
	// puts(count);  nope, putString(), not an int 
	printf("%i",count);
	count++;
	}

do { // always executes once
	printf("%i",count);
	count++;
	} while(count < 10);

for(count=0; count <15; count++){
	printf("%i",count);
	if(count==9) break; //breaks out of loop
}

printf("\n");

int life(int count)
	{
	while(count < 42){
		count++;}
		return count;
	}

int meaning=life(1); //ask deep thought
printf("The meaning of life is %i\n",meaning);

void complain() //void because it returns nothing
	{ puts("Life is Shit\n");}

complain();

int x,y;
x=4; //the actual assignment has the value 4, not just x
y=(x=5); // can also do y=x=4
printf("%i\n",y); // y=5

double pie=3.14666;
printf("Pi=%.2lf\n",pie); //well that's bollocks isn't it?
//you have to use trunc() to NOT round off 

char truth= (meaning == 42 ? 'y':'n'); 
putchar(truth);

_Bool flag=0;
flag=5; //actually sets it to 1
if(flag==1) puts("\nTrue dat!\n");

int grade=1;
switch (grade) {
	case 4: case 3: case 2: case 1: printf("Passing"); break;
	case 0: printf("Failing"); break;
	default: printf("Illegal grade"); break;
}

int mega=1024;
int i=1;
while(i <= mega) {
	i *= 2;	
	printf("%i\n",i);
}

if(mega > 1000) goto rant;
puts("I really shouldn't be here you know");
rant: puts("YOU CANNOT DO THIS RARRRGH....\n");


return 0;
}

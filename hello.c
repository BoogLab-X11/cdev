#include <stdio.h>
main()
{
	printf("Hello Boogaloo!\n");

	int fahr, celcius; /* declare before use */
	float fpfahr, fpcelcius;
	int lower, upper, step;

	lower = 0;
	upper = 300;
	step = 20;

	fahr = lower;
	fpfahr = 0;
	printf("F\tC\n");
	while (fahr <= upper) {
	celcius = 5 * (fahr-32) / 9;
	printf("%d\t%d\n", fahr, celcius); 
	fahr = fahr + step;
	}
	fpcelcius = 5.0 * (fpfahr-32.0) / 9.0; /*don't need FP, 5 is fine*/
	printf("FP calc=%3.0f\t%6.1f\n", fpfahr, fpcelcius); 
	/* %3.0f is used to format at least 3 chars wide with NO fp or
	fraction digits, %6.1 6 chars wide with 1 digit after fp*/
	fahr = 5 /9;
	printf("5/9=%d\n", fahr); /*int division truncates to zero*/
	
	/* fine to declare on use as below*/
	for (int count=1; count < 10; count++)
	{
	printf("%d\n", count);
	}

	#define BOOG	57 /* no need for closing semicolon */
	#define	NOONAR	"lovely"

	printf("Noonar is %s\n",NOONAR);
	printf("Boog is %d\n",BOOG);


}

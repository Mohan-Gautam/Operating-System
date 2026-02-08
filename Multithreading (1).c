#include<stdio.h>
#include<conio.h>
#include<pthread.h>
#include<dos.h>
void *printVowels(void *arg)
{
	int i;
	char vowels[]= {'A', 'E', 'I', 'O', 'U'};
	for(i=0; i<5; i++) 
	{
		printf("Thread1: %c\n", vowels[i]);
		sleep(1);
	}
	pthread_exit(NULL);
}
void *printLetters(void *arg)
{
	int i;
	char letters[]= {'A', 'B', 'C', 'D', 'E'};
	for(i=0; i<5; i++) 
	{
		printf("Thread2: %c\n", letters[i]);
		sleep(1);
	}
	pthread_exit(NULL);
}
void *printConsonants(void *arg)
{
	int i;
	char con[]= {'L', 'S', 'K', 'Y', 'T'};
	for(i=0; i<5; i++) 
	{
		printf("Thread3: %c\n", con[i]);
		sleep(1);
	}
	pthread_exit(NULL);
}
int main() 
{
	pthread_t thread1, thread2, thread3;
	pthread_create(&thread1, NULL, printVowels, NULL);
	pthread_create(&thread2, NULL, printLetters, NULL);
	pthread_create(&thread3, NULL, printConsonants, NULL);
	
	pthread_join(thread1, NULL);
	pthread_join(thread2, NULL);
	pthread_join(thread3, NULL);
	getch();
	return 0;
}

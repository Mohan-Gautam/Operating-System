#include <stdio.h>
#include <pthread.h>
#include <unistd.h>   // use unistd.h for sleep()

void *printNumbers(void *arg) {
    int i;
    for (i = 0; i < 5; i++) {
        printf("Thread 1: %d\n", i);
        sleep(1);
    }
    pthread_exit(NULL);
}

void *printLetters(void *arg) {
    char ch[] = {'A','B','C','D','E'};
    int i;
    for (i = 0; i < 5; i++) {
        printf("Thread 2: %c\n", ch[i]);
        sleep(1);
    }
    pthread_exit(NULL);
}

// Third thread: prints vowels
void *printVowels(void *arg) {
    char vowels[] = {'a','e','i','o','u'};
    int i;
    for (i = 0; i < 5; i++) {
        printf("Thread 3: %c\n", vowels[i]);
        sleep(1);
    }
    pthread_exit(NULL);
}

int main() {
    pthread_t thread1, thread2, thread3;

    pthread_create(&thread1, NULL, printNumbers, NULL);
    pthread_create(&thread2, NULL, printLetters, NULL);
    pthread_create(&thread3, NULL, printVowels, NULL);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);
    pthread_join(thread3, NULL);

    return 0;
}

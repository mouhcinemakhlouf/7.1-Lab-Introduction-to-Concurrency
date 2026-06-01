#include <iostream>
#include <vector>
#include <thread>
#include <cmath>


using namespace std;

using LargeInt = unsigned long long;
bool isSemiPrime(LargeInt num);

// The date for you to use will be in g_numberData 
vector<LargeInt> g_numberData;

// Your job is to fill g_results with the proper result answering
// if each corresponding element is a semiprime 
// Note that g_results will be already configured to contain the 
// same number of elements as g_numberData you all you have to do
// is set each element to true or false.
vector<bool> g_results;


// Write this function using the specified number of worker 
// threads 
void threadWork(LargeInt begin, LargeInt end ){
    for(size_t i = begin; i< end; ++i) {
                if(isSemiPrime(g_numberData[i])){
                g_results[i]=true;
            }
            else {
            g_results[i]=false;
            }
    }

}
void semiprimeVector(int threadCount) 
{
    LargeInt size = g_numberData.size();
    if(threadCount == 1){
        thread t1(threadWork,0,size);
        t1.join();
    }

    if(threadCount == 2){
        thread t1(threadWork, 0, size/2);
        thread t2(threadWork, size/2, size);
        t1.join();
        t2.join();
    }

    if(threadCount == 3){
        thread t1(threadWork, 0, size/3);
        thread t2(threadWork, size/3, (size/3)*2);
        thread t3(threadWork, (size/3)*2, size);
        t1.join();
        t2.join();
        t3.join();
    }

    if(threadCount == 4){
        thread t1(threadWork, 0, size/4);
        thread t2(threadWork, size/4, (size/4)*2);
        thread t3(threadWork, (size/4)*2, (size/4)*3);
        thread t4(threadWork, (size/4)*3, size);
        t1.join();
        t2.join();
        t3.join();
        t4.join();
    }

    if(threadCount == 5){
        thread t1(threadWork, 0, size/5);
        thread t2(threadWork, size/5, (size/5)*2);
        thread t3(threadWork, (size/5)*2, (size/5)*3);
        thread t4(threadWork, (size/5)*3, (size/5)*4);
        thread t5(threadWork, (size/5)*4, size);
        t1.join();
        t2.join();
        t3.join();
        t4.join();
        t5.join();
    }

    if(threadCount == 6){
        thread t1(threadWork, 0, size/6);
        thread t2(threadWork, size/6, (size/6)*2);
        thread t3(threadWork, (size/6)*2, (size/6)*3);
        thread t4(threadWork, (size/6)*3, (size/6)*4);
        thread t5(threadWork, (size/6)*4, (size/6)*5);
        thread t6(threadWork, (size/6)*5, size);
        t1.join();
        t2.join();
        t3.join();
        t4.join();
        t5.join();
        t6.join();
    }

    if(threadCount == 7){
        thread t1(threadWork, 0, size/7);
        thread t2(threadWork, size/7, (size/7)*2);
        thread t3(threadWork, (size/7)*2, (size/7)*3);
        thread t4(threadWork, (size/7)*3, (size/7)*4);
        thread t5(threadWork, (size/7)*4, (size/7)*5);
        thread t6(threadWork, (size/7)*5, (size/7)*6);
        thread t7(threadWork, (size/7)*6, size);

        t1.join();
        t2.join();
        t3.join();
        t4.join();
        t5.join();
        t6.join();
        t7.join();
    }

    if(threadCount == 8){
        thread t1(threadWork, 0, size/8);
        thread t2(threadWork, size/8, (size/8)*2);
        thread t3(threadWork, (size/8)*2, (size/8)*3);
        thread t4(threadWork, (size/8)*3, (size/8)*4);
        thread t5(threadWork, (size/8)*4, (size/8)*5);
        thread t6(threadWork, (size/8)*5, (size/8)*6);
        thread t7(threadWork, (size/8)*6, (size/8)*7);
        thread t8(threadWork, (size/8)*7, size);

        t1.join();
        t2.join();
        t3.join();
        t4.join();
        t5.join();
        t6.join();
        t7.join();
        t8.join();
    }

        
}

// main will call this just in case you want to add Your
// own test cases 

bool isPrime(LargeInt num){
    LargeInt result = sqrt(num);
    if (num <= 1)
        return false;
    if (num <=3)
        return true;
    
    if (num % 2 == 0)
        return false;
    
    for(LargeInt i=3; i<=result;i+=2){
        if(num % i == 0 )
            return false;
    }
    return true;
}
bool isSemiPrime(LargeInt num){
    LargeInt result = sqrt(num);
    if (num < 4)
        return false;
    for (LargeInt i = 2; i <= result; i++){
        if (num % i == 0){
            LargeInt secondFactor = num / i;
            if (isPrime(i) && isPrime(secondFactor)){
                return i * secondFactor == num;
            } else {
                return false;
            }
        }
    }

    return false;
}

void runStudentTestCases() {/*
LargeInt testNumbers[] = {
        0, 1, 2, 3, 4, 5, 7, 9, 11, 13,
        15, 17, 19, 21, 23, 25, 29, 31,
        37, 41, 49, 51, 53, 97, 101
    };

    int arraySize = sizeof(testNumbers) / sizeof(testNumbers[0]);

    for(int i = 0; i < arraySize; i++) {
        cout << testNumbers[i] << " -> ";

        if(isPrime(testNumbers[i]))
            cout << "Prime";
        else
            cout << "Not Prime";

        cout << endl;
    }
LargeInt testCases[] = {
    0, 1, 2, 3,
    4, 6, 9, 10, 14, 15, 21, 22, 25, 26, 33, 35,
    5, 7, 8, 11, 12, 13, 16, 18, 20, 27, 28, 30
};

int arrSize = sizeof(testCases) / sizeof(testCases[0]);

for (int i = 0; i < arrSize; i++) {
    cout << testCases[i] << " -> ";

    if (isSemiPrime(testCases[i])) {
        cout << "true";
    } else {
        cout << "false";
    }

    cout << endl;
}*/

}
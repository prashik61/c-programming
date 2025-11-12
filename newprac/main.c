
#include "include.h"

int main(){

    function();
    reg_funcCall();
    funarr();
    return 0;
}


void function(){

    combinetwoarr();
    removeSpace();
    int count_0 = 0;
    int count_1 = 0;
    calSetBit(&count_0, &count_1);
    printf("count_0 %d count_1 %d\n", count_0,count_1);
    sub();
    findoddeven();
    powerof2();
    sepnibble();
    BitSet();
    revestring();
    removechar();
    removenuminArray();
    converintobin();
}

void combinetwoarr(){
    /* combine two arr*/
    int arr[] = {1,3,4,2,87,9};
    int arr2[]  = {2,54,12,55,87};
    int size = sizeof(arr)/sizeof(arr[0]);
    int size2 = sizeof(arr2)/sizeof(arr2[0]);
    int Newrr[size+size2];

    int i =0, j = 0;

    for(i = 0; i< size ; i++){
        Newrr[i] = arr[i];
    }
    for(j = 0; j< size2 ; j++,i++){
        Newrr[i] = arr2[j];
    }
    for(i = 0; i< size+size2 ; i++){
        printf("%d ", Newrr[i]);
    }
}

void removeSpace(){
    char str[] = "Hello Prashik";
    int len = strlen(str);
    int i =0, j = 0;
    while(i <= len){
        if(str[i] != ' '){
            str[j] = str[i];
            j++;
        }
        i++;
    } 
    str[j] = '\0';
    printf("\nstr without space is: %s\n", str);
}

void calSetBit(int *count_0, int *count_1){
    int num = 30;
    int count1 = 0;
    int count0 = 0;
    int i =0;
    while(i < 32){
    if(num & 1){
        count1++;
    }
    else {count0++;}
    num = num>>1;
    i++;
}
    *count_0 = count0;
    *count_1 = count1;
    
}

int sub(){
    int result =0;
    int a = -1065, b = -5;
    int barrow = ~(a) + 1;
    result = b + barrow;
    printf("Result is %d\n", result);

}

void findoddeven(){
    int num = 13;
    if (num & 1){
        printf("num is odd\n");
    }
    else printf("num is even");
}

void powerof2(){
    int num = 15;
    if(num & (num-1)){
        printf("num is not power of 2\n");
    }
    else
        printf("num is power of 2\n");
}

void sepnibble(){
    int arr[] = {0xAB,0xAC,0xAD,0xAE,0xAF};
    int low[5];
    int high[5];
    for(int i =0; i<5;i++){
        high[i] = (arr[i]>> 4) & 0xF;
        low[i] = (arr[i]) & 0xF;
    }
    for(int i =0; i<5;i++){
        printf("%X", high[i]);
    }
    printf("\n");
    for(int i =0; i<5;i++){
        printf("%X", low[i]);
    }
    printf("\n");
}

void BitSet(){
    uint8_t oneByte =0;
    uint32_t fourByte = 0xFFFFFF;
    int bit =0;
    bit = (fourByte>> 13) | 0x1;
    oneByte = oneByte | (1<<6);
    printf("oneByte num is %d\n", oneByte);
}

void revestring(){
    char str[] = "Hello Prashik";
    int len = strlen(str);
    for(int i =0; i<len/2;i++){
        int temp = str[i];
        str[i] = str[len-1-i];
        str[len-1-i] = temp;
    }
    printf("rev str = %s\n",str);
}
void removechar(){
    char str[] = "Hello kbk Prashik";
    char target = 'k';
    int len = strlen(str);
    int i = 0, j=0;
    while( i != len){
        if((str[i] != target) && (str[i] != 'P') && (str[i] != 's')){
            str[j] = str[i];
            j++;
        }
        i++;
    }
    str[j] = '\0';
    printf("str without k and P and s is %s\n", str);
}

void removenuminArray(){
    int arr[] = {1,3,5,8,91,73,87,91,85,26,88,20,91,63,78,67};
    int size = sizeof(arr)/sizeof(arr[0]);
    int i =0;
    int j =0;
    for(i =0; i<size;i++){
        if (arr[i] != 91){
            arr[j] = arr[i];
            j++;
        }
    }
    for(i =0; i<j;i++){
        printf(" %d", arr[i]);
    }
    printf("\n");
    printf("%d",sizeof(arr)/4);
    printf("\n");
}
void converintobin(){
    int num = 12;
    int i = 31;
    int bin[32] = {0};
        while(i >=0){
            bin[i] = num%2;
            num = num/2;
            i--;
            
        }
    for(i = 0; i< 32;i++){
        printf("%d ", bin[i]);
    }
    printf("\n");
}

#define print(reg) printf("After : 0x%08X\n", *reg)

void reg_funcCall(){
    uint32_t reg = 0;
    int pos = 3;
    SetBitInRegister(&reg,pos);
    ClearBitInRegister(&reg,pos);
    ToggleBitInRegister(&reg,pos);
    printf("%d\n", ReadBitFromRegister(reg,pos));
    MaskAndModify();
    SwapBits();
    ReverseBits(12);
    IsBitPatternPresent();
}

void SetBitInRegister(uint32_t *reg, uint8_t pos){
    *reg = *reg | (1<< pos);
    print(reg);
}

void ClearBitInRegister(uint32_t *reg, uint8_t pos){
    *reg = *reg & ~(1<< pos);
    print(reg);
}

void ToggleBitInRegister(uint32_t *reg, uint8_t pos){
    *reg = *reg ^ (1<< pos);
    print(reg);
}

uint8_t ReadBitFromRegister(uint32_t reg, uint8_t pos){
    if(reg & (1<< pos)){
        return 1;
    }
    else
    return 0;
}


void MaskAndModify(){
     uint32_t reg = 0b10101100;   // initial value
    uint32_t mask = 0b00111111;  // modify bits 0–2
    uint8_t  value = 0b00011111; // new value for those bits

    printf("Before: 0x%X\n", reg);
    reg = (reg & ~mask) | (value & mask);
    //     10101000 | 00000011 
    printf("After : 0x%X\n", reg);
    // Before: 0xAC   (10101100)
    // After : 0xAB   (10101011)
}

void SwapBits(){
    uint8_t num = 10;//1010
    uint8_t pos1 = 1;
    uint8_t pos2 = 2;
    num = num ^  ((1<< pos1) | (1<< pos2));
    printf("%d\n", num);// 1100
}

uint8_t ReverseBits(uint8_t num){
    int rev= 0;
    for (int i =0; i< 8;i++){
        rev <<= 1;
        rev =  rev | (num & 1);
        num = num >>1;
    }
    printf("num =%d", rev);
}

uint8_t IsBitPatternPresent(){
    uint8_t pattern = 3;
    uint32_t num = 15;
    int count =0;
    for(int i = 0; i < 31; i++){
        if((num & num >> 1) & pattern){
            printf("\npattern is present");
            break;
        }
        else count++;
        num >>=1;
    }
    if(count != 0){
        printf("\npattern not present");
    }
}



void funarr(){
printf("\n");
RotateArrayLeft();
RotateArrayRight();
FindMaxAndInArray();
SecMaxAndInArray();
SecMINAndInArray();
RemoveDuplicates();
SwapWithoutTemp();
ReverseArray();
}

void RotateArrayLeft(){
    int arr[] = {1,2,3,4,5};
    int temp = arr[0];
    for(int i = 0;i < 5;i++){
        arr[i] = arr[i+1];
    }
    arr[4] = temp;
    for(int i =0;i<5;i++){
        printf("%d ", arr[i]);
    }
}

void RotateArrayRight(){
    printf("************RotateArrayRight**********\n");
     int arr[] = {1,2,3,4,5};
     int temp = arr[4];
     int i =0;
     for(i = 5;i>0; i--){
        arr[i] = arr[i-1];
     }
     arr[0] = temp;
     for(i = 0; i< 5;i++){
        printf("%d ", arr[i]);
     }
}

uint8_t FindMaxAndInArray(){
    int arr[] = {198,38,879,765,98,56,876,987,123};
    int size = sizeof(arr)/ sizeof(arr[0]);
    int min = arr[0];
    int max = arr[0];
    for(int i =0; i<size;i++){
        if(arr[i]> max){
            max =arr[i];
        }
        else if (arr[i]< min)
        {
            min = arr[i];
        }
        
    }
    printf("\nMin =%d Max =%d\n", min, max);
}

uint8_t SecMaxAndInArray(){
    int arr[] = {198,38,879,765,98,56,876,987,123};
    int size = sizeof(arr)/ sizeof(arr[0]);
    int SecMax = arr[0];
    int max = arr[0];
    for(int i =0; i<size;i++){
        if(arr[i] > max){
            SecMax = max;
            max = arr[i];
        }
        else if ((SecMax < arr[i]) && (max > arr[i]) )
        {
            SecMax = arr[i];
        }
        
    }
    printf("\nSecMax =%d Max =%d\n", SecMax, max);
}



uint8_t SecMINAndInArray(){
    int arr[] = {198,38,879,765,98,56,876,987,123,55};
    int size = sizeof(arr)/ sizeof(arr[0]);
    int SecMIN = arr[0];
    int MIN = arr[0];
    for(int i =0; i<size;i++){
        if(arr[i] < MIN){
            SecMIN = MIN;
            MIN = arr[i];
        }
        else if ((SecMIN > arr[i]) && (MIN < arr[i]) )
        {
            SecMIN = arr[i];
        }
        
    }
    printf("\nSecMIN =%d MIN =%d\n", SecMIN, MIN);
}

uint8_t RemoveDuplicates(){
    printf("\n");
    int arr[] = {198,38,879,765,98,56, 55,876,55,987,123,55, 38,987,765};
    int size = sizeof(arr)/ sizeof(arr[0]);
    int i =0, j =0, k =0;
    for(int i =0; i<size; i++){
        for(j = i+1; j<size; j++){
            if (arr[i] == arr[j]){
                arr[j] = -1;
            }
        }
    }
    j = 0;
    for(int i =0; i< size; i++){
        if(arr[i] != -1){
            arr[j++] = arr[i];
        }
    }
    for(int i = 0;i < j;i++){
        printf("%d ", arr[i]);
    }
}

void ReverseArray(){
    int arr[] = {198,38,879,765,98,56, 55,876,55,987,123,55, 38,987,765};
    int size = sizeof(arr)/ sizeof(arr[0]);

    int i =0;
    for(i =0; i< size/2;i++){
        int temp = arr[i];
        arr[i] = arr[size -1 -i];
        arr[size-1-i] = temp;
    }
    for(i =0;i < size;i++){
        printf("%d ", arr[i]);
    }
}

void SwapWithoutTemp(){
    int a =10;
    int b= 13;
    a = a^b;
    b = a^b;
    a = a^b;
    printf("\n a = %d b = %d\n",a,b);
}

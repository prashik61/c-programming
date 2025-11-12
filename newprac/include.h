/* combine two arr*/
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdint.h>

void function();
void combinetwoarr();
void removeSpace();
void calSetBit(int *count_0, int *count1);
int sub();
void findoddeven();
void powerof2();
void sepnibble();
void BitSet();
void revestring();
void removechar();
void removenuminArray();
void converintobin();

/***********low level  ***************************/
void reg_funcCall();
void SetBitInRegister(uint32_t *reg, uint8_t pos);

void ClearBitInRegister(uint32_t *reg, uint8_t pos);

void ToggleBitInRegister(uint32_t *reg, uint8_t pos);

uint8_t ReadBitFromRegister(uint32_t reg, uint8_t pos);

void MaskAndModify();

void SwapBits();

uint8_t ReverseBits(uint8_t num);

uint8_t CountLeadingZeros(uint32_t num);

uint8_t CountTrailingZeros(uint32_t num);

uint8_t IsBitPatternPresent();
/**************************Array****************/
void funarr();
void RotateArrayLeft();

void RotateArrayRight();

uint8_t FindMaxAndInArray();

uint8_t SecMaxAndInArray();

uint8_t SecMINAndInArray();

uint8_t RemoveDuplicates();

void ReverseArray();

void SwapWithoutTemp();


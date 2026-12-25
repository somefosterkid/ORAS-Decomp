//! 0x002A1014 sub_main_002A1014
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00244DEC(...);
extern u8 data_005DAC48[];
extern char data_006124F4[];
extern "C" void sub_main_002A1014(int param_1,int param_2)
{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 auStack_18 [3];
  
  if (*(int *)(param_1 + 4) != 0) {
    sub_main_00244DEC(*(int *)(param_1 + 4),*(char *)(param_1 + 0xc) != '\0');
    *(undefined4 *)(param_1 + 4) = 0;
  }
  pcVar1 = data_006124F4;
  if (param_2 != 0) {
    *(int *)(param_1 + 4) = param_2;
    uVar2 = ((undefined4)data_005DAC48);
    if (*(char *)(param_1 + 0xc) == '\0') {
      if (*pcVar1 != '\0') {
        sub_main_001736A0(auStack_18,((int)data_006124F4));
        *(short *)(param_2 + 0x14) = *(short *)(param_2 + 0x14) + 1;
        auStack_18[0] = uVar2;
        sub_main_0017363C(auStack_18);
        return;
      }
      *(short *)(param_2 + 0x14) = *(short *)(param_2 + 0x14) + 1;
      return;
    }
    if (*pcVar1 == '\0') {
      *(short *)(param_2 + 0x14) = *(short *)(param_2 + 0x14) + 1;
      *(short *)(param_2 + 0x16) = *(short *)(param_2 + 0x16) + 1;
      return;
    }
    sub_main_001736A0(auStack_18,((int)data_006124F4));
    *(short *)(param_2 + 0x14) = *(short *)(param_2 + 0x14) + 1;
    *(short *)(param_2 + 0x16) = *(short *)(param_2 + 0x16) + 1;
    auStack_18[0] = uVar2;
    sub_main_0017363C(auStack_18);
  }
  return;
}


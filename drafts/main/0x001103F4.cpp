//! 0x001103F4 sub_main_001103F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A6C0(void);
extern "C" void sub_main_00124D34(int, int);
extern "C" int sub_main_00133E70(...);
extern "C" undefined4 sub_main_002FF220(void);
extern char data_0061E450[];
extern int data_00110520;
extern int * data_00110524;
extern "C" int sub_main_001103F4(void)
{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = data_00110524;
  iVar6 = data_00110520;
  iVar7 = *data_00110524;
  pcVar1 = data_0061E450;
  if (*data_0061E450 != '\0') {
    if (*(int *)(data_0061E450 + 8) == 0) {
      *(undefined4 *)(data_0061E450 + 8) = *(undefined4 *)(data_0061E450 + 4);
    }
    iVar5 = iVar6;
    if (iVar7 == 0) {
      uVar3 = *(undefined4 *)(pcVar1 + 8);
      uVar4 = sub_main_002FF220();
      iVar5 = sub_main_00133E70(piVar2, uVar3, uVar4);
    }
    if (iVar5 < 0) {
      pcVar1[8] = '\0';
      pcVar1[9] = '\0';
      pcVar1[10] = '\0';
      pcVar1[0xb] = '\0';
      sub_main_0011A6C0();
      piVar2 = data_00110524;
      if (*(int *)(pcVar1 + 8) == 0) {
        *(undefined4 *)(pcVar1 + 8) = *(undefined4 *)(pcVar1 + 4);
      }
      if (*piVar2 == 0) {
        uVar3 = *(undefined4 *)(pcVar1 + 8);
        uVar4 = sub_main_002FF220();
        iVar6 = sub_main_00133E70(piVar2,uVar3,uVar4,0);
      }
      iVar5 = iVar6;
      if (iVar6 < 0) {
        sub_main_00124D34(iVar6,0x1104c4);
      }
    }
    return iVar5;
  }
  if (*(int *)(data_0061E450 + 8) == 0) {
    *(undefined4 *)(data_0061E450 + 8) = *(undefined4 *)(data_0061E450 + 4);
  }
  if (iVar7 == 0) {
    uVar3 = *(undefined4 *)(pcVar1 + 8);
    uVar4 = sub_main_002FF220();
    iVar6 = sub_main_00133E70(piVar2,uVar3,uVar4,0);
  }
  if (iVar6 < 0) {
    sub_main_00124D34(iVar6,0x110518);
  }
  return iVar6;
}


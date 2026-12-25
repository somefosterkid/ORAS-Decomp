//! 0x002CD7D4 sub_main_002CD7D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002D1884(int);
extern "C" int sub_main_002D70E4(int, int, int, int, int, int, int, int, int, int, int *);
//! 0x002CD7D4 sub_main_002CD7D4
extern "C" undefined4 sub_main_002CD7D4(int *param_1,uint *param_2,uint param_3,uint param_4)
{
  int* param_1_c48;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  param_1_c48 = param_1;
  
  if ((*(char *)&param_1_c48[1]) != '\0') {
    iVar5 = *param_1_c48;
    uVar4 = param_3;
    int a_72 = iVar5;
    int * param_1_c48_t65 = param_1_c48;
    iVar1 = sub_main_002D70E4(a_72,0,0,param_3,param_4,0,0,0,0,1,param_1_c48_t65 + 2);
    if ((iVar1 != 0) && (sub_main_002D1884(iVar5), *(char *)(iVar5 + 0x44) == '\0')) {
      iVar1 = *(int *)(iVar5 + 0x34);
      if (iVar1 == 0) {
        *(undefined1 *)(iVar5 + 0x44) = 0xdf;
      }
      else {
        uVar2 = iVar1 - param_3;
        iVar1 = ((*(ushort *)(iVar1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(iVar1 + 2) >> 8)) + 2;
        uVar3 = param_4 - (uVar2 + iVar1);
        if (uVar2 != 0 && uVar3 != 0) {
          uVar4 = uVar2 + uVar3;
        }
        if ((uVar2 != 0 && uVar3 != 0) && uVar4 < param_4) {
          param_2[2] = 0;
          param_2[1] = uVar2;
          param_2[3] = 0;
          *param_2 = param_3;
          param_2[2] = *(int *)(iVar5 + 0x34) + iVar1;
          param_2[3] = uVar3;
          return 1;
        }
      }
    }
  }
  return 0;
}


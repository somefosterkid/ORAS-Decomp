//! 0x00505D18 sub_main_00505D18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00505D18(int param_1,uint *param_2,undefined4 param_3,uint param_4)
{
  uint *param_2_c = param_2;
  char cVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = 0;
  if (*param_2_c >= 0x1000000) {
    uVar5 = 3;
    if (param_4 != 0) {
      do {
        puVar2 = param_2_c + 1;
        uVar4 = *param_2_c;
        do {
          if ((cVar1 = (char)((int)uVar4 >> (uVar5 << 3))) == '\0') goto LAB_00505b8c;
          *(char *)(param_1 + uVar3) = cVar1;
          uVar3 = uVar3 + 1;
          uVar5 = uVar5 + 3 & 3;
          if (param_4 <= uVar3) goto LAB_00505b8c;
          param_2_c = puVar2;
        } while (uVar5 != 3);
      } while( true );
    }
  } else {
    for (; *param_2_c != 0 && uVar3 < param_4; param_2_c = param_2_c + 1) {
      *(char *)(param_1 + uVar3) = (char)*param_2_c;
      uVar3 = uVar3 + 1;
    }
  }
LAB_00505b8c:
  if (param_4 <= uVar3) {
    uVar3 = param_4 - 1;
  }
  if (-1 < (int)uVar3) {
    *(undefined1 *)(param_1 + uVar3) = 0;
  }
  return 0;
}


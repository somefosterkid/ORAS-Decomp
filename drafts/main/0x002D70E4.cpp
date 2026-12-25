//! 0x002D70E4 sub_main_002D70E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_002CD55C(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" undefined4 sub_main_002D70E4(int *param_1,uint param_2,uint param_3,int param_4,int param_5,uint param_6, uint param_7,undefined4 param_8,undefined1 param_9,int param_10,uint *param_11)
{
  uint param_7_c = param_7;
  char cVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  
  sub_main_003016E0(param_1, 0xE3A00001,param_3,param_4,param_1);
  uVar2 = (undefined2)param_7_c;
  if (param_10 == 0) {
    if (((param_6 == 0) || (param_7_c == 0)) || (0xffff < param_6 || 0xffff < param_7_c)) {
      cVar1 = (*(char *)&param_1[0x11]);
      uVar3 = 0xfe;
      goto joined_r0x002d6f54;
    }
    if ((param_2 & 3) != 0) {
      cVar1 = (*(char *)&param_1[0x11]);
      uVar3 = 0xfd;
      goto joined_r0x002d6f54;
    }
    uVar4 = *param_11;
    switch(param_8) {
    case 0:
      uVar4 = uVar4 & 0xfffffffe;
      break;
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
      break;
    case 2:
    case 4:
    case 6:
      uVar4 = uVar4 & 0xfffffff8;
      break;
    default:
      cVar1 = (*(char *)&param_1[0x11]);
      uVar3 = 0xfe;
      goto joined_r0x002d6f54;
    }
    *(char *)(param_1 + 0x12) = (char)param_8;
    uVar5 = param_11[1];
    param_1[0x19] = uVar5;
    if ((uVar5 & 2) != 0) {
      *(short *)(param_1 + 8) = (short)param_6;
      *(undefined2 *)((int)param_1 + 0x22) = uVar2;
    }
    param_1[0xe] = uVar4;
    if (uVar4 < param_6) {
      uVar4 = param_6;
    }
    switch(param_8) {
    case 0:
      uVar4 = uVar4 + 1 & 0xfffffffe;
      break;
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
      break;
    case 2:
    case 4:
    case 6:
      uVar4 = uVar4 + 7 & 0xfffffff8;
      break;
    default:
      uVar4 = 0;
    }
    switch(param_8) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
      break;
    case 2:
    case 4:
    case 6:
      param_7_c = param_7_c + 7 & 0xfffffff8;
      break;
    default:
      param_7_c = 0;
    }
    uVar4 = sub_main_002CD55C(uVar4,param_7_c,param_8);
    if ((uVar4 == 0) || (param_3 < uVar4)) {
      cVar1 = (*(char *)&param_1[0x11]);
      uVar3 = 0xfc;
      goto joined_r0x002d6f54;
    }
  }
  if (param_5 != 0) {
    *param_1 = param_4;
    param_1[0x16] = param_4 + param_5 + -1;
    param_1[1] = param_5;
    param_1[5] = param_2;
    param_1[2] = param_3;
    *(short *)(param_1 + 7) = (short)param_6;
    *(undefined2 *)((int)param_1 + 0x1e) = uVar2;
    *(undefined1 *)(param_1 + 0x13) = param_9;
    *(char *)((int)param_1 + 0x4b) = (char)param_10;
    return 1;
  }
  cVar1 = (*(char *)&param_1[0x11]);
  uVar3 = 0xc4;
joined_r0x002d6f54:
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x11) = uVar3;
  }
  return 0;
}


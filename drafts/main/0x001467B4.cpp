//! 0x001467B4 sub_main_001467B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0013ECD0(void);
extern u32 data_00617B00[];
extern int data_00617B04;
extern "C" int sub_main_001467B4(uint *param_1,undefined4 param_2,int param_3)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *param_1;
  iVar1 = sub_main_0013ECD0();
  if ((uVar3 & 0x80000000) == 0) {
    iVar1 = 0;
  }
  else {
    if (iVar1 == 0x65) {
      iVar1 = 7;
      iVar2 = 7;
      param_3 = uVar3 + 0x7f9b0000;
    }
    else if (iVar1 < 0x66) {
      switch(iVar1) {
      default:
        return *data_00617B00;
      case 1:
        iVar1 = 1;
        param_3 = uVar3 + ((int)0x7FFEFFFF);
        iVar2 = 1;
        break;
      case 2:
        iVar1 = 2;
        param_3 = uVar3 + ((int)0x7FFDFFFF);
        iVar2 = 2;
        break;
      case 3:
        iVar1 = 3;
        if ((int)uVar3 < ((int)0x80030064)) {
          param_3 = ((int)0x7FFCFFFF);
        }
        iVar2 = 3;
        if (((int)uVar3 < ((int)0x80030064)) || (param_3 = ((int)0x7FFCFF9E), (int)uVar3 < ((int)0x800300C8))) {
          param_3 = param_3 + uVar3;
        }
        else {
          param_3 = ((int)0x7FFCFF4D) + uVar3;
        }
        break;
      case 4:
        iVar1 = 4;
        param_3 = uVar3 + ((int)0x7FFBFFFF);
        iVar2 = 4;
        break;
      case 5:
        iVar1 = 5;
        param_3 = uVar3 + ((int)0x7FFAFFFF);
        iVar2 = 5;
        break;
      case 6:
        iVar1 = 6;
        param_3 = uVar3 + ((int)0x7FF9FFFF);
        iVar2 = 6;
      }
    }
    else {
      switch(iVar1) {
      case 0x67:
        iVar1 = 0xb;
        param_3 = uVar3 + ((int)0x7F98FFFF);
        iVar2 = 0xb;
        break;
      case 0x68:
        iVar1 = 8;
        param_3 = uVar3 + data_00617B04;
        iVar2 = 8;
        break;
      case 0x69:
        iVar1 = 0xc;
        param_3 = uVar3 + ((int)0x7F96FFFF);
        iVar2 = 0xc;
        break;
      case 0x6a:
        iVar1 = 0xd;
        param_3 = uVar3 + ((int)0x7F95FFFF);
        iVar2 = 0xd;
        break;
      case 0x6b:
        iVar1 = 0xe;
        param_3 = uVar3 + ((int)0x7F94FFFF);
        iVar2 = 0xe;
        break;
      default:
        { return *data_00617B00; }
      }
    }
    iVar1 = param_3 + iVar1 * 100 + *data_00617B00 + *(int *)(((u8 *)&data_00617B04) + iVar2 * 4 + -4);
  }
  return iVar1;
}


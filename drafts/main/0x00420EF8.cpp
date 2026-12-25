//! 0x00420EF8 sub_main_00420EF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" uint sub_main_001F9F30(void);
extern "C" int sub_main_001F9FF0(void);
extern "C" int sub_main_001FA020(...);
extern "C" int sub_main_001FA2BC(...);
extern "C" undefined4 sub_main_001FA5C4(int, int);
extern "C" int sub_main_001FACEC(void);
extern "C" int sub_main_001FAEB8(void);
extern "C" int sub_main_00421C24(...);
extern int data_004213A0;
extern int data_005A5C9C;
extern int data_004213A8;
extern u32 *data_0062F7E4;
extern "C" undefined4 sub_main_00420EF8(int *param_1,undefined4 param_2)
{
  s8 iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = ((int)0xE1A01000);
  iVar1 = sub_main_001FAEB8();
  if ((iVar1 == 2) && (iVar1 = sub_main_001F9FF0(), iVar1 == 0)) {
    iVar1 = sub_main_001FACEC();
    uVar2 = sub_main_001FA5C4(*(undefined4 *)(param_1[0x18] + 0x28),0);
    switch (iVar1) {
    case 1:
        {
      sub_main_00133218(&data_004213A0,0);
      iVar3 = sub_main_001FA2BC(param_2,uVar2,&data_005A5C9C,0xd);
        }
        break;
    case 2:
        {
      iVar3 = sub_main_001FA020(param_2,uVar2,&data_005A5C9C,0xd,&data_004213A8,0);
        }
        break;
    }
    if ((u32)(-1) < (u32)iVar3) {
      (**(code **)(*param_1 + 0x38))(param_1);
      return 1;
    }
    param_1[0x19] = param_1[0x19] + -1;
    sub_main_001F9F30();
    if (param_1[0x19] == 0) {
      if (iVar3 == ((int)0xA000016)) {
        *(undefined4 *)((*data_0062F7E4) + 0x20) = 0xd;
      }
      else {
        sub_main_00421C24(&data_0062F7E4);
      }
      return 0xffffffff;
    }
  }
  return 0;
}


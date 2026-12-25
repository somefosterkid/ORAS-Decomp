//@flags: fpreg
//! 0x0043D364 sub_main_0043D364
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00142500(...);
extern "C" void sub_main_00157FF4(int);
extern "C" bool sub_main_001EBD94(int, int);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_0033C38C(int);
extern "C" int sub_main_003A5D1C(int, int);
extern "C" int sub_main_003A5D48(int, int);
extern "C" int sub_main_003A5D74(...);
extern "C" int sub_main_003A5DA0(int, int);
extern "C" int sub_main_003A5DCC(int, int);
extern "C" int sub_main_003A5DF8(int, int);
extern "C" void sub_main_0047D8A8(int);
extern int data_0043D4FC;
extern u8 data_0043D500[];
//! 0x0043D364 sub_main_0043D364
static inline void TwinHeld(int param_1, int kHeld)
{
  if (*(int *)(param_1 + 4) != kHeld) {
    sub_main_0047D8A8(*(int *)(param_1 + 4));
  }
}

static __forceinline void Step1(int param_1_c, int iVar4) {
    int iVar5;
    uint uVar3 = 0;
    iVar5 = iVar4;
    do {
      sub_main_00300CDC(iVar5,iVar4,0x50);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x80;
      iVar5 = iVar5 + 0x50;
    } while (0x28 > uVar3);
    { undefined1 *at_0 = (undefined1 *)(data_0043D500 + param_1_c); *at_0 = 1; }
}
extern "C" undefined4 sub_main_0043D364(int param_1)
{
  int param_1_c = param_1;
  
  undefined1 uVar2;
  
  
  int iVar5;
  
  TwinHeld(param_1, 0);
  byte cVar1 = *(char *)(param_1_c + 0xe080);
  switch (cVar1) {
  case '\x01':
      {
    if ((iVar5 = sub_main_0033C38C(*(undefined4 *)(param_1_c + 0xc))) != 0) {
      return 1;
    }
    sub_main_00157FF4(iVar5);
    int* p_data_0043D4FC47 = &data_0043D4FC;
    { undefined4 ld0 = *(undefined4 *)(*(int *)(param_1_c + 8) + 0xc); sub_main_00142500(ld0,0x40,0x40,((int)&(*p_data_0043D4FC47)),
                      *(undefined4 *)(param_1_c + 0x10),0x40,0x40,((int)&(*p_data_0043D4FC47)),0x500,0,8);
     }uVar2 = 2;
      }
      break;
  case '\x02':
      {
    int iVar4 = *(int *)(param_1_c + 0x10);
    Step1(param_1_c, iVar4);
    uVar2 = 3;
      }
      break;
  case '\x03':
      {
    sub_main_001EBD94(*(undefined4 *)(param_1_c + 0xe070),param_1_c + 0x18);
    uVar2 = 4;
      }
      break;
  case '\x04':
      {
    *(undefined1 *)(param_1_c + 0xe084) = 0;
    if ((*(char *)(*(int *)(param_1_c + 0xe070) + 8) != '\0') && (*(char *)(param_1_c + 0x5c) == '\0'))
    {
      sub_main_003A5D74(*(undefined4 *)(param_1_c + 0x14),*(byte *)(param_1_c + 0x5d) + 2000);
      sub_main_003A5DA0(*(undefined4 *)(param_1_c + 0x14),*(undefined1 *)(param_1_c + 0x5e));
      sub_main_003A5D1C(*(undefined4 *)(param_1_c + 0x14),*(undefined1 *)(param_1_c + 0x5f));
      sub_main_003A5D48(*(undefined4 *)(param_1_c + 0x14),0);
      sub_main_003A5DCC(*(undefined4 *)(param_1_c + 0x14),0);
      sub_main_003A5DF8(*(undefined4 *)(param_1_c + 0x14),0);
      *(undefined1 *)(param_1_c + 0xe084) = 1;
    }
    uVar2 = 5;
      }
      break;
  default:
      {
      return 0;
      }
      break;
  }
  *(undefined1 *)(param_1_c + 0xe080) = uVar2;
  return 1;
}


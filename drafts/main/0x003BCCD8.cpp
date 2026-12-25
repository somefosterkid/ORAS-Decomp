//! 0x003BCCD8 sub_main_003BCCD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003B81F4(...);
extern "C" int sub_main_003B82E0(byte *);
extern "C" void sub_main_003BC6AC(undefined4 *);
extern "C" undefined4 *sub_main_003BCDE4(int, int, int *, int);
extern "C" int * sub_main_004D486C(...);
extern byte * data_003BCAE4;
extern u32 * data_003BCAE8;
extern "C" undefined4 * sub_main_003BCCD8(int param_1,undefined4 param_2,int *param_3,int param_4)
{
  byte *a0;
  int iVar1;
  uint a1;
  uint uVar2;
  undefined4 *puVar3;
  
  a0 = data_003BCAE4;
  sub_main_003B81F4(data_003BCAE4);
  if ((param_3 != (int *)0x0) ||
     (param_3 = (int *)sub_main_004D486C(*data_003BCAE8,a1), param_3 != (int *)0x0)) {
    if (param_1 == 0) {
      param_1 = (**(code **)(*param_3 + 0x3c))(param_3,4);
    }
    uVar2 = param_1 + 3U & 0xfffffffc;
    if ((0xa4 < uVar2) &&
       (iVar1 = (**(code **)(*param_3 + 0x18))(param_3,uVar2,param_4 << 2), iVar1 != 0)) {
      if ((param_4 == 1) || ((uVar2 - 0x94) + iVar1 != 0)) {
        puVar3 = sub_main_003BCDE4(uVar2, param_2, param_3, param_4);
      }
      else {
        puVar3 = (undefined4 *)0x0;
      }
      sub_main_003BC6AC(puVar3);
      sub_main_003B82E0(a0);
      return puVar3;
    }
  }
  sub_main_003B82E0(a0);
  return (undefined4 *)0x0;
}


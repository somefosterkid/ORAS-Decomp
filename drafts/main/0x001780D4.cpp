//@flags: O2
//! 0x001780D4 sub_main_001780D4
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001781A8(int *, int, int, Unk_main_vtable_005D79E8 *);
extern "C" int sub_main_0017E3FC(int *param_1, Unk_main_vtable_005DF63C *);
extern "C" uint sub_main_001780D4(s32 unused, u8 *param_1, undefined4 param_2, Unk_main_vtable_005DF63C *param_3, Unk_main_vtable_005D79E8 *param_4, uint param_5)
{
  undefined4 param_2_c = param_2;
  u8 uVar1;
  int iVar2;
  
  if (((uint)param_3 & 0xfff) == 0) {
    *(undefined4 *)(param_1 + 0x14) = param_2_c;
    if (*(int *)(param_1 + 8) == 0) {
      iVar2 = sub_main_0017E3FC((int *)param_1,param_3);
      if (iVar2 == 0) {
        uVar1 = 0xd8601837;
      }
      else {
        *(byte *)(param_1 + 0x10) = ~(byte)(param_5 >> 1) & 1;
        uVar1 = *(uint *)(param_1 + 0x14);
        armintr_svc31();
        if ((uVar1 & 0x80000000) == 0) {
          *(undefined1 *)(param_1 + 0x18) = 1;
        }
        else {
          sub_main_001781A8((int *)param_1,iVar2,param_5,param_4);
        }
      }
    }
    else {
      uVar1 = 0x8a01bf9;
    }
  }
  else {
    uVar1 = 0xe0e01bf2;
  }
  return uVar1;
}


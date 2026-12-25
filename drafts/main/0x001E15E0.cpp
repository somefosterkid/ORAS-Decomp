//! 0x001E15E0 sub_main_001E15E0
#include "types.h"
#include "Unk_DeletingDtors.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005E0CD4 * _Z12sub_001235A8jPv(...);
extern "C" void sub_main_003B6720(...);
extern "C" int sub_main_00465284(...);
extern "C" Unk_main_vtable_005E0CD4 * sub_main_00465294(...);
extern "C" undefined8 sub_main_001E15E0(undefined1 *param_1,int param_2,int *param_3,undefined4 param_4)
{
  int *param_3_c = param_3;
  undefined4 uVar1;
  Unk_main_vtable_005E0CD4 *a0;
  Unk_main_vtable_005E0CD4 *pUVar2;
  
  if (param_1[0x4b] != '\x01') {
      return 0;
  }
    if (!(*(int *)(param_1 + param_2 * 4 + 0x5c) == 0)) {
      uVar1 = 0x37;
    } else {
      uVar1 = 0x1d;
    }
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    if (param_2 == 0) {
      if (!(*(int *)(param_1 + 0x5c) == 0)) {
        a0 = *(Unk_main_vtable_005E0CD4 **)(param_1 + 0x60);
        if (a0 == (Unk_main_vtable_005E0CD4 *)0x0) {
          pUVar2 = (Unk_main_vtable_005E0CD4 *)_Z12sub_001235A8jPv(0x180,param_4);
          a0 = (Unk_main_vtable_005E0CD4 *)0x0;
          if (pUVar2 != (Unk_main_vtable_005E0CD4 *)0x0) {
            a0 = sub_main_00465294(pUVar2);
          }
          *(Unk_main_vtable_005E0CD4 **)(param_1 + 0x60) = a0;
        }
        sub_main_00465284((byte *)a0,*(byte **)(param_1 + 0x5c));
      } else {
        a0 = *(Unk_main_vtable_005E0CD4 **)(param_1 + 0x70);
        if (a0 == (Unk_main_vtable_005E0CD4 *)0x0) {
          return 0;
        }
        uVar1 = *(undefined4 *)(param_1 + 0x6c);
        *(Unk_main_vtable_005E0CD4 **)(param_1 + 0x6c) = a0;
        *(undefined4 *)(param_1 + 0x70) = uVar1;
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        a0 = *(Unk_main_vtable_005E0CD4 **)(param_1 + 0x50);
      }
      if (*(int *)(param_1 + 0x4c) == 0 || a0 == (Unk_main_vtable_005E0CD4 *)0x0) {
        return 0;
      }
      sub_main_003B6720();
    }
    if (*(byte **)(param_1 + 0x5c) != (byte *)0x0) {
      sub_main_00465284(*(byte **)(param_1 + 0x5c),(byte *)(*param_3_c + 0x129a0));
      sub_main_003B6720(*(undefined4 *)(param_1 + 0x4c),param_3_c[5]);
      param_1[0x4a] = 0;
      *param_1 = 2;
      param_1[0x4b] = 2;
      return 1;
    }
  return 0;
}


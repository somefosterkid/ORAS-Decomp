//! 0x004A985C sub_main_004A985C
#include "types.h"
#include "Unk_main_vtable_005D4C40.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00200AFC(...);
extern "C" int sub_main_004A9FF8(...);
extern "C" undefined4 sub_main_004A985C(Unk_main_vtable_005D4C40 *param_1,Unk_main_vtable_005DF63C *param_2,uint param_3)
{
  uint param_3_c = param_3;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_18 [8];
  
  if (param_2 == (Unk_main_vtable_005DF63C *)0x0) {
    if (param_3_c < *(uint *)(param_1->unk_1FE + 0x12)) {
      return *(undefined4 *)(param_1->unk_1FE + param_3_c * 4 + 0x1e);
    }
  }
  else if (param_3_c < *(uint *)(param_1->unk_3AE + 0x12)) {
    if (*(uint *)(param_1->unk_55E + 2) != *(uint *)(param_1->unk_3AE + 0x12)) {
      return *(undefined4 *)(param_1->unk_3AE + param_3_c * 4 + 0x1e);
    }
    uVar1 = sub_main_00200AFC(auStack_18,param_1->unk_55E + param_3_c * 8 + 6);
    for (uVar3 = 0; uVar3 < *(uint *)(param_1->unk_3AE + 0x12); uVar3 = uVar3 + 1) {
        iVar2 = sub_main_004A9FF8(uVar1,*(int *)(param_1->unk_3AE + uVar3 * 4 + 0x1e) + 0x20);
        if (iVar2 != 0) {
          return *(undefined4 *)(param_1->unk_3AE + uVar3 * 4 + 0x1e);
        }
    }
  }
  return 0;
}


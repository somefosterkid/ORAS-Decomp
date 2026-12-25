//@flags: fpreg
//! 0x001763A0 sub_main_001763A0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z14sub_00165F10PvS_(...);
extern "C" int sub_main_0016BD98(Unk_main_vtable_005D66D0 *, int*);
//! 0x001763A0 sub_main_001763A0
extern "C" undefined4 sub_main_001763A0(u8 *param_1,int *param_2,uint param_3)
{
  int * param_2_t79 = param_2;
  int* param_2_c87 = param_2_t79;
  u32 iVar1;
  undefined4 uVar3;
  
  uVar3 = 0;
  undefined4 *puVar2;
  if (param_3 < 0x100) {
    param_1 = param_1 + param_3 * 0xc;
    { u8 * param_1_t71 ; param_1_t71 = param_1; u8 *sb0 = param_1_t71 + 0xE0; if ((*(int *)(sb0 + 0x0) != 0) &&
       (puVar2 = *(undefined4 **)(sb0 + 0x4), puVar2 != (undefined4 *)(sb0 + 0x4))) {
      do {
        int* a_47 = param_2_c87;
        s32 k97 = 0x33;
        iVar1 = sub_main_0016BD98((Unk_main_vtable_005D66D0 *)(puVar2 + -k97),a_47);
        if (!(iVar1 == 0)) {
          puVar2 = (undefined4 *)_Z14sub_00165F10PvS_((int *)(sb0 + 0x0),puVar2);
          uVar3 = 1;
        } else {
          puVar2 = (undefined4 *)*puVar2;
        }
      } while (puVar2 != (undefined4 *)(sb0 + 0x4));
    } }
  }
  return uVar3;
}


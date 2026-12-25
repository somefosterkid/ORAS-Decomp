//@flags: fpreg
//! 0x00226B30 sub_main_00226B30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" void sub_main_00178848(uint *);
extern "C" void sub_main_002268E4(u8 *);
extern int data_00226B8C;
extern "C" void sub_main_00226B30(u8 *param_1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iStack_14;
  
  iVar1 = data_00226B8C;
  {
    uint uStack_18;
    if (*(int *)(data_00226B8C + 0x10c) != 0) {
      sub_main_00178848(&uStack_18);
      int tmp_ld = *(int *)(param_1 + 0x44);
      iVar2 = iStack_14 - (tmp_ld + (uint)(uStack_18 < *(uint *)(param_1 + 0x40)));
      bVar3 = *(uint *)(iVar1 + 0x10c) < uStack_18 - *(uint *)(param_1 + 0x40);
      if ((int)-(iVar2 + (uint)bVar3) < 0 != (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar3))) {
        *(uint *)(param_1 + 0x40) = uStack_18;
        tmp_ld = iStack_14;
        sub_main_002268E4(param_1);
      }
    }
  }
  return;
}


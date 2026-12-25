//! 0x004211F8 sub_main_004211F8
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DEBD8.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0015EBE0(...);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" uint sub_main_001FA5F0(Unk_main_vtable_005E1930 *);
extern "C" undefined4 sub_main_001FA610(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005E1930 *, int, int);
extern "C" void sub_main_001FB108(void *, int, int, int);
extern "C" undefined8 sub_main_00300CDC(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005E1930 *, Unk_main_vtable_005DAE24 *);
extern "C" undefined4 sub_main_004211F8(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005E1930 *param_3)
{
  uint uVar1;
  Unk_main_vtable_005DAE24 *xo_r3;
  int iStack_18;
  
  iStack_18 = -1;
  sub_main_001FB108((void *)0x0,0,0,(int)&iStack_18);
  if ((iStack_18 == 0) && (uVar1 = sub_main_001FA5F0(param_3), uVar1 < 0x401)) {
    sub_main_0015EBE0(*(Unk_main_vtable_005DAE24 **)(param_1 + 0x54),
                      (Unk_main_vtable_005D66D0 *)0x400);
    sub_main_00300CDC(*(Unk_main_vtable_005DAE24 **)(param_1 + 0x54),param_2,param_3,xo_r3);
    armintr_svc25();
    if ((int)*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x44) < 0) {
      sub_main_0016037C(*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x44));
    }
    sub_main_001FA610(*(Unk_main_vtable_005DAE24 **)(param_1 + 0x54),param_3,uVar1,0);
    return 1;
  }
  return 0;
}


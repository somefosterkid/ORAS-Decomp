//! 0x00296904 sub_main_00296904
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00160B24(...);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00173464(...);
extern "C" int sub_main_0017F058(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_002967A0(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_0057466C(...);
extern undefined4 data_002967C4;
extern "C" undefined4 sub_main_00296904(Unk_main_vtable_005D66D0 *param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005D66D0 *param_3)
{
  int iVar1;
  Unk_main_vtable_005DAC48 *xo_r0;
  undefined4 auStack_20 [3];
  undefined4 uStack_14;
  
  iVar1 = sub_main_0017F058(param_1,param_2,param_3);
  iVar1 = sub_main_00171FCC(*(int *)(iVar1 + 0x10),param_1->m_6c);
  if (iVar1 == 0) {
    uStack_14 = data_002967C4;
    sub_main_00173464(auStack_20,&uStack_14);
    sub_main_002967A0(param_1,xo_r0);
  }
  else {
    if (((int)param_1->m_150 - param_1->m_14c) + (int)param_3 <= 0x80) {
      sub_main_0057466C((int *)&param_1->m_14c,(undefined1 *)param_1->m_150,param_2,
                        param_3->unk_1F + (int)(param_2[-1].unk_310 + 0x8c9));
      return 1;
    }
    sub_main_00160B24((int)&param_1->m_90,0x4);
    *(undefined1 *)&param_1->m_15c = 1;
  }
  return 0;
}


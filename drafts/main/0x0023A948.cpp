//! 0x0023A948 sub_main_0023A948
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005AB868[];
extern u32 data_005ABAB0[];
extern u8 data_005D66D0[];
extern "C" int sub_main_00133948(...);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0023A948(Unk_main_vtable_005D66D0 *param_1)
{
  byte bVar1;
  int iVar2;
  u8 *uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar2 = sub_main_0017F058(0, 0, 0);
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),param_1->m_114);
  if (iVar2 != 0) {
    bVar1 = param_1->m_230;
    if (bVar1 == 1) {
      sub_main_00133948((byte *)param_1,1);
      param_1->m_24 = 10;
      return;
    }
    if (bVar1 == 2) {
      uStack_14 = *(undefined4 *)(data_005AB868 + 0x270);
      uStack_10 = *(undefined4 *)(data_005AB868 + 0x274);
    }
    else {
      if (bVar1 == 3) goto LAB_0023a7d4;
      uStack_14 = *data_005ABAB0;
      uStack_10 = data_005ABAB0[1];
    }
    uStack_18 = data_005D66D0;
    sub_main_00178FC0(param_1,(int)&uStack_18, 0, 0);
    return;
  }
LAB_0023a7d4:
  uStack_14 = *data_005ABAB0;
  uStack_10 = data_005ABAB0[1];
  uStack_18 = data_005D66D0;
  sub_main_00178FC0(param_1,(int)&uStack_18, 0, 0);
  return;
}


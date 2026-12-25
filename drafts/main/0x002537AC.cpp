//! 0x002537AC sub_main_002537AC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int sub_main_00170D2C(Unk_main_vtable_005D66D0 *, s32);
extern "C" int sub_main_001739EC(int, int, int);
extern "C" void sub_main_0017E9BC(int, Unk_main_vtable_005D66D0 *, int);
extern "C" void sub_main_0017EA10(int, s32);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_00259C90(...);
extern "C" undefined4 sub_main_002537AC(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,undefined4 param_3, undefined4 param_4,undefined8 param_5,undefined8 param_6,int *param_7)
{
  int iVar1;
  int iVar2;
  Unk_main_vtable_005D66D0 *pUVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = sub_main_0017F058(0, 0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  uVar5 = 0;
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  sub_main_0017E9BC(iVar2, param_2, param_3);
  iVar1 = sub_main_00170D2C(param_2, 0);
  if (iVar1 == 0) {
    sub_main_0017EA10(iVar2 + 0x58, 0);
    return 0;
  }
  pUVar3 = (Unk_main_vtable_005D66D0 *)0x1c0;
  _Z12sub_00184910j();
  if (pUVar3 == (Unk_main_vtable_005D66D0 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = sub_main_00259C90(pUVar3,(uint)*(byte *)(param_1 + 0x76),param_1,param_2->m_44,
                              ((ulonglong)(param_4) << 32 | (ulonglong)(u32)(param_3)),(int)param_5,
                              ((ulonglong)((int)param_6) << 32 | (ulonglong)(u32)((int)((ulonglong)param_5 >> 0x20))),
                              (char)((ulonglong)param_6 >> 0x20));
  }
  iVar4 = sub_main_0017F058(iVar1, param_2);
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)(iVar4 + 0xc);
  }
  sub_main_001739EC(uVar5,iVar1,0);
  if (param_7 != (int *)0x0) {
    *param_7 = iVar1;
  }
  sub_main_0017EA10(iVar2 + 0x58, 0);
  return 1;
}


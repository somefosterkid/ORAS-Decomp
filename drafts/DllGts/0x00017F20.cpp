//! DllGts:0x00017F20 sub_DllGts_00017F20
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020934.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(Unk_DllGts_vtable_00020934 *);
extern "C" int sub_DllGts_00000204(...);
extern "C" int * sub_DllGts_0000020C(...);
extern "C" int sub_DllGts_00000214(Unk_DllGts_vtable_00020934 *, int, int, int);
extern "C" int sub_DllGts_0000022C(...);
extern "C" int sub_DllGts_00000D34(int, int, int, int, int, int, int, int, int);
extern "C" undefined4 sub_DllGts_00000D3C(void);
extern "C" int sub_DllGts_00000D44(int, int, int, int);
extern "C" int sub_DllGts_00000D4C(int, int *, int);
extern "C" void sub_DllGts_00017F20(Unk_DllGts_vtable_00020934 *param_1,undefined4 param_2,int param_3, undefined4 param_4,undefined4 param_5)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  sub_DllGts_0000022C(param_1,0,0x2ce,param_2);
  if (param_3 == 0) {
    sub_DllGts_00000214(param_1,0,0x2d3,0x19);
  }
  else if (param_3 == 1) {
    sub_DllGts_00000214(param_1,0,0x2d3,0x1a);
  }
  else {
    sub_DllGts_00000214(param_1,0,0x2d3,0xe);
  }
  uVar1 = sub_DllGts_000001F4(param_1);
  sub_DllGts_00000D34(uVar1,0,0x2d7,0x50,param_4,3,0,0,1);
  iVar2 = sub_DllGts_00000204(0x10,*(undefined4 *)((int)param_1->m_78 + 4),1);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)sub_DllGts_0000020C(iVar2,0x11,*(undefined4 *)((int)param_1->m_78 + 4));
  }
  sub_DllGts_000001F4(param_1);
  uVar1 = sub_DllGts_00000D3C();
  sub_DllGts_00000D44(uVar1,0,param_5,1);
  uVar1 = sub_DllGts_000001F4(param_1);
  sub_DllGts_00000D4C(uVar1,piVar3,0x51);
  sub_DllGts_0000022C(param_1,0,0x2d1,piVar3);
  if (piVar3 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00018044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 4))(piVar3);
  return;
}


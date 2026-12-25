//@flags: fpreg
//! 0x0042FC48 sub_main_0042FC48
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_0014E3AC_A0.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_0010EB4C(...);
extern "C" uint sub_main_00145B5C(void);
extern "C" int sub_main_00145C20(void);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" void sub_main_0042FC48(Unk_main_flow_0014E3AC_A0 *param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 auStack_30 [4];
  uint uStack_20;
  uint auStack_1c [2];
  
  iVar2 = param_1->m_30;
  iVar3 = iVar2 + 0x218;
  sub_main_00160294(iVar3);
  armintr_svc25();
  if ((int)*(Unk_main_vtable_005DEBD8 **)(iVar2 + 0x204) < 0) {
    sub_main_0016037C(*(Unk_main_vtable_005DEBD8 **)(iVar2 + 0x204));
  }
  if (*(char *)(iVar2 + 0x210) == '\0') {
    uVar1 = 0;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar3);
  }
  else {
    *(undefined1 *)(iVar2 + 0x210) = 0;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar3);
    uVar1 = sub_main_00145B5C();
  }
  uStack_20 = uVar1;
  if ((int)uVar1 < 0) {
    puVar4 = &uStack_20;
    sub_main_00160294(param_1 + 1);
    iVar2 = *(int *)(param_1->m_pad1 + 3);
  }
  else {
    iVar2 = param_1->m_30;
    iVar3 = iVar2 + 0x218;
    sub_main_00160294(iVar3);
    *(undefined4 *)(iVar2 + 0x214) = 0;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar3);
    auStack_1c[0] = sub_main_00145C20();
    if ((auStack_1c[0] & 0x80000000) == 0) {
      auStack_1c[0] = 0;
    }
    if (-1 < (int)auStack_1c[0]) {
      sub_main_00160294(param_1 + 1);
      if (*(int **)(param_1->m_pad1 + 3) != (int *)0x0) {
        (**(code **)(**(int **)(param_1->m_pad1 + 3) + 8))(*(int **)(param_1->m_pad1 + 3));
      }
      goto LAB_0042fb28;
    }
    puVar4 = auStack_1c;
    sub_main_00160294(param_1 + 1);
    iVar2 = *(int *)(param_1->m_pad1 + 3);
  }
  if (iVar2 != 0) {
    auStack_30[0] = 0;
    sub_main_0010EB4C((uint)auStack_30);
    (**(code **)(**(int **)(param_1->m_pad1 + 3) + 0xc))
              (*(int **)(param_1->m_pad1 + 3),puVar4,auStack_30[0]);
  }
LAB_0042fb28:
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 1);
  return;
}


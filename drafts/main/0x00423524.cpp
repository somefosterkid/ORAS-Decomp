//@flags: fpreg
//! 0x00423524 sub_main_00423524
#include "types.h"
#include "main/Unk_GflnetListener24.h"
#include "main/Unk_GflnetListeners24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00422C9C(...);
extern "C" void sub_main_00423524(s32 unused2, s32 unused1, s32 unused, Unk_GflnetListeners24 *param_1, u8 *param_2)
{
  bool bVar1;
  Unk_GflnetListener24 *pUVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uStack_18 [3];
  
  param_1->m_pad0[0x14] = 0;
  param_1->m_pad0[0x15] = 0;
  param_1->m_pad0[0x16] = 0;
  param_1->m_pad0[0x17] = 0;
  param_1->m_pad0[5] = 0;
  if (*(char *)(param_2 + 0x10) == '\x04') {
    uVar4 = 0;
    do {
      pUVar2 = param_1->m_listeners[uVar4];
      if (pUVar2 != (Unk_GflnetListener24 *)0x0) {
        pUVar2->vf9();
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    return;
  }
  uStack_18[2] = *(undefined4 *)(param_2 + 0x40);
  uStack_18[0] = *(undefined4 *)(param_2 + 0x38);
  uStack_18[1] = *(undefined4 *)(param_2 + 0x3c);
  bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(uStack_18);
  if (!bVar1) {
    sub_main_00422C9C(param_1,uStack_18);
    return;
  }
  uVar4 = 0;
  do {
    pUVar2 = param_1->m_listeners[uVar4];
    if (pUVar2 != (Unk_GflnetListener24 *)0x0) {
      pUVar2->vf8();
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  piVar3 = *(int **)(param_1->m_pad0 + 0x18);
  if (*piVar3 != piVar3[1]) {
    piVar3[1] = *piVar3;
  }
  return;
}


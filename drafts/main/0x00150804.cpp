//! 0x00150804 sub_main_00150804
#include "types.h"
#include "main/Unk_main_flow_0014E3AC_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *ns);
extern "C" bool sub_main_0013F8DC(void *waitable);
extern "C" void sub_main_0014E3E4(int *param_1);
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_00150804(u8 *param_1)
{
  bool bVar1;
  Unk_main_flow_0014E3AC_A0 *pUVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x208);
  if (iVar3 != 0) {
    sub_main_00160294(iVar3 + 0x34);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar3 + 0x34);
    if (*(int *)(param_1 + 0x208) != 0) {
      bVar1 = sub_main_0013F8DC(*(void **)(param_1 + 0x208));
      pUVar2 = (Unk_main_flow_0014E3AC_A0 *)0x0;
      if (bVar1) {
        pUVar2 = *(Unk_main_flow_0014E3AC_A0 **)(param_1 + 0x208);
      }
      if (bVar1 && pUVar2 != (Unk_main_flow_0014E3AC_A0 *)0x0) {
        sub_main_0014E3E4((int *)pUVar2);
      }
    }
  }
  while( true ) {
    if (*(int *)(param_1 + 0x208) == 0) {
      return;
    }
    bVar1 = sub_main_0013F8DC(*(void **)(param_1 + 0x208));
    if (!bVar1) break;
    sub_main_00133218((Unk_main_vtable_005DAE24 *)0xf4240);
  }
  if (*(int **)(param_1 + 0x208) == (int *)0x0) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x208) + 4))(*(int **)(param_1 + 0x208));
  *(undefined4 *)(param_1 + 0x208) = 0;
  return;
}


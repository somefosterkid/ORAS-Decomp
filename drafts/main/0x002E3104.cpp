//! 0x002E3104 sub_main_002E3104
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00160294(undefined4 *);
extern "C" void sub_main_00174580(int param_1);
extern int data_005DB3B4;
extern "C" undefined4 * sub_main_002E3104(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  
  *(int * *)param_1 = &data_005DB3B4;
  sub_main_00174580((int)param_1);
  sub_main_00160294(param_1 + 4);
  iVar4 = param_1[1];
  if (iVar4 != 0) {
    do {
      if (*(int *)(iVar4 + 8) != 0) {
        armintr_svc35();
        *(undefined4 *)(iVar4 + 8) = 0;
      }
      iVar1 = 0;
      if ((int *)param_1[1] != (int *)0x0) {
        iVar1 = *(int *)param_1[1];
      }
      bVar5 = iVar1 != iVar4;
      if (bVar5) {
        iVar4 = *(int *)(iVar4 + 4);
      }
    } while (bVar5 && iVar4 != 0);
  }
  while (param_1[9] != 0) {
    _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 4);
    sub_main_00133218((Unk_main_vtable_005DAE24 *)0x5f5e100,(Unk_main_vtable_005D66D0 *)0x0);
    sub_main_00160294(param_1 + 4);
  }
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 4);
  sub_main_00174580((int)param_1);
  puVar2 = (undefined4 *)param_1[3];
  if (puVar2 != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined4 *)puVar2[1];
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
    param_1[3] = 0;
  }
  puVar2 = (undefined4 *)param_1[2];
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined4 *)puVar2[1];
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
    param_1[2] = 0;
  }
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined4 *)puVar2[1];
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
    param_1[1] = 0;
  }
  return param_1;
}


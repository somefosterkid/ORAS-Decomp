//@flags: fpreg
//! 0x00169514 sub_main_00169514
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" undefined4 *sub_main_0015EBB0(Unk_main_vtable_005E1930 *, int, int);
extern "C" undefined4 *sub_main_0015EBE0(Unk_main_vtable_005DAE24 *, int);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_001608C0(void *, Unk_main_vtable_005DAE24 *);
extern "C" int sub_main_001709C4(int, int, int, int, int, int);
extern "C" uint sub_main_00170BF8(...);
extern "C" int sub_main_00169514(int param_1,undefined4 param_2)
{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  Unk_main_vtable_005DAE24 *pUVar5;
  
  iVar4 = param_1 + 0x194;
  sub_main_00160294(iVar4);
  iVar2 = sub_main_001709C4(param_1 + 0x13c,param_2,4,0,0,0);
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar4);
  if (iVar2 == 0) {
    pUVar5 = *(Unk_main_vtable_005DAE24 **)(param_1 + 8);
    if (pUVar5 != (Unk_main_vtable_005DAE24 *)0x0) {
      uVar1 = *(undefined8 *)(param_1 + 0x14);
      uVar3 = sub_main_00170BF8(param_1 + 0x13c,pUVar5, 0);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - uVar3;
      sub_main_00160294(iVar4);
      sub_main_001608C0((void *)(param_1 + 0x13c),pUVar5);
      _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar4);
      if (*(byte *)(param_1 + 0x1b5) == '\x02') {
        sub_main_0015EBB0((Unk_main_vtable_005E1930 *)pUVar5,uVar3,0xff);
      }
      else if (*(byte *)(param_1 + 0x1b5) == '\x01') {
        sub_main_0015EBE0(pUVar5,uVar3);
      }
      *(int *)(param_1 + 0x14) = (int)uVar1;
      *(undefined4 *)(param_1 + 8) = 0;
      *(int *)(param_1 + 0x18) = (int)((ulonglong)uVar1 >> 0x20);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    sub_main_00160294(iVar4);
    iVar2 = sub_main_001709C4(param_1 + 0x13c,param_2,4,0,0,0);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar4);
    if (iVar2 != 0) {
      iVar4 = sub_main_00170BF8(param_1 + 0x13c,iVar2, 0);
      uVar3 = iVar4 + *(int *)(param_1 + 0x14);
      *(uint *)(param_1 + 0x14) = uVar3;
      if (uVar3 <= *(uint *)(param_1 + 0x18)) {
        uVar3 = *(uint *)(param_1 + 0x18);
      }
      *(uint *)(param_1 + 0x18) = uVar3;
    }
    if (*(undefined4 **)(param_1 + 0x1bc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x1bc))();
    }
  }
  else {
    iVar4 = sub_main_00170BF8(param_1 + 0x13c,iVar2, 0);
    uVar3 = iVar4 + *(int *)(param_1 + 0x14);
    *(uint *)(param_1 + 0x14) = uVar3;
    if (uVar3 <= *(uint *)(param_1 + 0x18)) {
      uVar3 = *(uint *)(param_1 + 0x18);
    }
    *(uint *)(param_1 + 0x18) = uVar3;
  }
  return iVar2;
}


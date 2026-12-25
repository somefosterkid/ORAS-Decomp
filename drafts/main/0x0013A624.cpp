//@flags: fpreg
//! 0x0013A624 sub_main_0013A624
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0014E0C0(Unk_main_vtable_005DE89C *, int param_2);
extern int data_0058B860;
extern int data_0058B920;
extern int data_0058B998;
extern "C" void sub_main_0013A624(Unk_main_vtable_005DE89C *param_1,Unk_main_vtable_005D66D0 *param_2,int param_3, int param_4,int param_5,int param_6)
{
  uint uVar1;
  int iVar2;
  Unk_main_vtable_005D66D0 *pUVar3;
  int *puVar4;
  undefined8 uVar5;
  
  if (param_6 == 0) {
    puVar4 = &data_0058B920;
  }
  else {
    puVar4 = &data_0058B998;
  }
  if (param_3 != 0) {
    if (param_6 == 0) {
      iVar2 = 0x30fc;
    }
    else {
      iVar2 = 0x2d;
    }
    sub_main_0014E0C0(param_1,iVar2);
  }
  pUVar3 = *(Unk_main_vtable_005D66D0 **)(&data_0058B860 + param_4 * 4);
  do {
    if (pUVar3 == (Unk_main_vtable_005D66D0 *)0x0) {
      return;
    }
    uVar5 = ((uint)(param_2) % (uint)(pUVar3));
    uVar1 = (uint)uVar5 & 0xffff;
    iVar2 = (int)pUVar3 * uVar1;
    if (10 < uVar1) {
      uVar1 = 10;
    }
    param_2 = (Unk_main_vtable_005D66D0 *)((int)param_2 - iVar2);
    if (param_5 == 2) {
LAB_0013a0c0:
      sub_main_0014E0C0(param_1,(uint)*(ushort *)(puVar4 + uVar1 * 2));
    }
    else {
      if ((uVar1 != 0) || (pUVar3 == (Unk_main_vtable_005D66D0 *)0x1)) {
        param_5 = 2;
        goto LAB_0013a0c0;
      }
      if (param_5 == 1) {
        if (param_6 == 0) {
          iVar2 = 0x3000;
        }
        else {
          iVar2 = 0x20;
        }
        sub_main_0014E0C0(param_1,iVar2);
      }
    }
    pUVar3 = (Unk_main_vtable_005D66D0 *)((uint)pUVar3 / 10);
  } while( true );
}


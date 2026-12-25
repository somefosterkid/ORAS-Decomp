//@flags: O2
//! 0x004AE46C sub_main_004AE46C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" void sub_main_00160F18(...);
extern "C" uint sub_main_001765F8(...);
extern "C" void sub_main_004AE46C(undefined4 param_1,byte *param_2,byte *param_3,uint param_4)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uStack_20;
  
  iVar3 = *(int *)(param_3 + 4);
  if (iVar3 != 0) {
    uStack_20 = param_4;
    uVar1 = sub_main_001765F8(param_3);
    uVar1 = uVar1 & 0xffff;
    uStack_20 = ((u32)(((u16)((ulonglong)(uStack_20) >> 16))) << 16 | (u32)(u16)((short)(uVar1 + 1)));
    _ZN12Unk_main_Buf5WriteEPKvj(param_2,(uint)&uStack_20,2);
    piVar2 = (int *)(uVar1 + 5);
    _Z12sub_00184910j();
    *piVar2 = uVar1 + 1;
    sub_main_00160F18(iVar3,piVar2 + 1,uVar1 + 1);
    _ZN12Unk_main_Buf5WriteEPKvj(param_2,(uint)(piVar2 + 1),uVar1 + 1);
    sub_main_00160F18(piVar2);
    return;
  }
  uStack_20 = param_4 & 0xffff0000;
  _ZN12Unk_main_Buf5WriteEPKvj(param_2,(uint)&uStack_20,2);
  return;
}


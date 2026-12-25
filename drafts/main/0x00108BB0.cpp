//@flags: fpreg
//! 0x00108BB0 sub_main_00108BB0
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" int _Z16Zukan_BufferInitPvjS_(...);
extern "C" int _ZN46Unk_DllFieldEventSecretBaseMyBasePc_NonVirtualD1Ev(...);
extern "C" void _ZdlPv(...);
extern "C" short * sub_main_001001E0(...);
extern "C" uint sub_main_0010EFD0(...);
extern "C" undefined4 sub_main_0010F084(...);
extern "C" int * sub_main_0011EAF4(...);
extern "C" undefined4 sub_main_0011FCC4(...);
extern "C" int sub_main_00120D18(...);
extern "C" undefined4 * sub_main_0012B7B4(...);
extern "C" undefined4 sub_main_0012BAFC(...);
extern "C" int sub_main_00139A34(...);
extern "C" void sub_main_00139DA4(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined4 sub_main_00108BB0(u8 *param_1,Unk_main_vtable_005E1930 *param_2,Unk_main_vtable_005E1930 *param_3, undefined4 param_4)
{
  uint uVar1;
  u8 *iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  u8 *iVar6;
  int *piVar7;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  int iVar2_s;
  
  uVar1 = sub_main_0010EFD0();
  *(char *)(param_1 + 4) = (char)uVar1;
  sub_main_0015EBE0(param_1 + 6,0x8000);
  iVar2 = param_1 + 0x8006;
  sub_main_0015EBE0(iVar2,0x80);
  uVar3 = sub_main_0012BAFC(param_2,0x40000);
  uVar4 = sub_main_0010F084(param_1 + 6,param_4,uVar3,0x40000);
  sub_main_00139DA4(uVar3);
  if ((iVar5 = _Z12sub_001235A8jPv(0x28,param_2)) == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    uVar3 = sub_main_0011FCC4(8);
    piVar7 = (int *)sub_main_0011EAF4(iVar5,uVar3,0x45,param_3,1,5);
  }
  iVar5 = _Z12sub_001235A8jPv(0x28,param_2);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = sub_main_00120D18(iVar5,param_2);
  }
  _Z16Zukan_BufferInitPvjS_(auStack_30,0x80,param_2);
  sub_main_00139A34(piVar7,5,auStack_30);
  sub_main_001001E0(iVar2_s,uStack_2c,0x40);
  uVar1 = 0;
  do {
    iVar6 = param_1 + uVar1 * 0x80;
    if (*(short *)(iVar6 + 6) == 0) {
      sub_main_001001E0(iVar6 + 6,iVar2,0x40);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x100);
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))(piVar7);
  }
  if (iVar5 != 0) {
    _ZN46Unk_DllFieldEventSecretBaseMyBasePc_NonVirtualD1Ev(iVar5);
    _ZdlPv();
  }
  *(char *)(param_1 + 4) = (char)param_4;
  sub_main_0012B7B4(auStack_30);
  return uVar4;
}


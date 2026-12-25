//! DllGts:0x0000E01C sub_DllGts_0000E01C
#include "types.h"
#include "Unk_main_vtable_005DCC40.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(int);
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_00000254(int, int, int, int);
extern "C" Unk_main_vtable_005DCC40 *sub_DllGts_00000294(int, int);
extern "C" int sub_DllGts_0000030C(int, int, int, int, int);
extern "C" int sub_DllGts_00000B1C(int, int);
extern "C" int sub_DllGts_00000B24(int, int, int);
extern "C" void sub_DllGts_0000DA24(int);
extern "C" int sub_DllGts_00015508(Unk_main_vtable_005DCC40 *, Unk_main_vtable_005E1930 *);
extern int data_00004460;
extern "C" void sub_DllGts_0000E01C(int param_1)
{
  Unk_main_vtable_005DCC40 *pUVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  
  sub_DllGts_0000030C(param_1 + 0x28,0x121,0x300000,0x122,0x1000000);
  pUVar1 = (Unk_main_vtable_005DCC40 *)sub_DllGts_00000294(0x658,*(undefined4 *)(param_1 + 0x2c));
  iVar2 = 0;
  if (pUVar1 != (Unk_main_vtable_005DCC40 *)0x0) {
    iVar2 = sub_DllGts_00015508(pUVar1,(Unk_main_vtable_005E1930 *)(param_1 + 0x28));
  }
  *(int *)(param_1 + 0x24) = iVar2;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(&data_00004460 + iVar3);
  *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(iVar2 + 0x84) = iVar3;
  sub_DllGts_0000DA24(iVar2);
  iVar3 = *(int *)(iVar2 + 0x18c);
  if (iVar3 != 0) {
    *(undefined2 *)(iVar3 + 0x6c) = 0;
    *(undefined2 *)(iVar3 + 0x6e) = 0;
    *(undefined2 *)(iVar3 + 0x70) = 0;
    *(undefined2 *)(iVar3 + 0x72) = 0;
    *(undefined1 *)(iVar3 + 0x74) = 0;
    if (*(int *)(iVar3 + 100) != 0) {
      sub_DllGts_00000B1C(*(int *)(iVar3 + 100),1);
    }
    *(short *)(iVar3 + 0x6c) = -*(short *)(iVar3 + iVar6 * 0x20 + 0x6cc);
  }
  if (*(char *)(*(int *)(iVar2 + 0x84) + 0x4454) != '\0') {
    sub_DllGts_00000B24(*(undefined4 *)(iVar2 + 0x650),2,1);
  }
  *(int *)(*(int *)(param_1 + 0x24) + 0x88) = param_1;
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  sub_DllGts_00000214(uVar4,0,0x2d9,8);
  sub_DllGts_00000214(uVar4,0,0x2dd);
  sub_DllGts_00000214(uVar4,0,0x2e1,10);
  sub_DllGts_00000214(uVar4,0,0x2d5,0x2c);
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0x4454) == '\0') {
    iVar3 = *(int *)(iVar2 + 0x210);
    if ((*(int *)(iVar2 + 0x444c) == 100) && (iVar3 + 100 < *(int *)(iVar2 + 0x4448))) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    iVar2 = *(int *)(param_1 + 0x24);
    *(bool *)(iVar2 + 0x64a) = 0 < iVar3;
    *(undefined1 *)(iVar2 + 0x64b) = uVar5;
    uVar4 = sub_DllGts_000001F4(iVar2);
    sub_DllGts_00000254(uVar4,1,0x184,0 < iVar3);
    uVar4 = sub_DllGts_000001F4(iVar2);
    sub_DllGts_00000254(uVar4,1,0x186,uVar5);
    return;
  }
  return;
}


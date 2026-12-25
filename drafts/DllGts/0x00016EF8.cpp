//! DllGts:0x00016EF8 sub_DllGts_00016EF8
#include "types.h"
#include "Unk_main_vtable_005DCC40.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001FC(...);
extern "C" int sub_DllGts_00000214(...);
extern "C" Unk_main_vtable_005DCC40 *sub_DllGts_00000294(int, int);
extern "C" int sub_DllGts_0000030C(...);
extern "C" int sub_DllGts_0000037C(...);
extern "C" int sub_DllGts_000003B4(int, undefined4 *);
extern "C" int sub_DllGts_000003BC(int, int);
extern "C" void sub_DllGts_0000C3EC(int, int);
extern "C" int *sub_DllGts_000196AC(Unk_main_vtable_005DCC40 *, Unk_main_vtable_005E1930 *);
extern int data_00017098;
extern int data_0001709C;
extern int data_0001D05C;
extern int data_0001E654;
extern int data_000170A8;
extern undefined4 data_000170AC;
extern undefined4 data_000170B0;
extern "C" undefined4 sub_DllGts_00016EF8(int param_1)
{
  Unk_main_vtable_005DCC40 *pUVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  sub_DllGts_0000037C(*(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),1);
  uStack_28 = 0x1000000;
  sub_DllGts_0000030C(param_1 + 0x24,data_00017098 + -1,0x300000);
  pUVar1 = (Unk_main_vtable_005DCC40 *)sub_DllGts_00000294(0xcc,*(undefined4 *)(param_1 + 0x28));
  piVar2 = (int *)0x0;
  if (pUVar1 != (Unk_main_vtable_005DCC40 *)0x0) {
    piVar2 = sub_DllGts_000196AC(pUVar1,(Unk_main_vtable_005E1930 *)(param_1 + 0x24));
  }
  *(int **)(param_1 + 0x20) = piVar2;
  piVar2[0x1f] = *(int *)(param_1 + 8);
  *(int *)(*(int *)(param_1 + 0x20) + 0x90) = param_1;
  sub_DllGts_0000C3EC(*(undefined4 *)(param_1 + 0x20),0);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  sub_DllGts_00000214(uVar3,1,0x19a);
  sub_DllGts_00000214(uVar3,1,&data_0001709C,0x2f);
  sub_DllGts_00000214(uVar3,1,0x1a0,0x30);
  sub_DllGts_00000214(uVar3,1,0x1a5);
  sub_DllGts_00000214(uVar3,1,0x1aa);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  iVar4 = (int)*(char *)(*(int *)(param_1 + 0xc) + 0x214);
  uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x215);
  if (2 <= iVar4) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  if (2 < uVar5) {
    sub_DllGts_000001FC(0, 0);
  }
  sub_DllGts_00000214(uVar3,1,0x19c,*(undefined4 *)(data_0001D05C + iVar4 * 4));
  sub_DllGts_00000214(uVar3,1,&data_000170A8,*(undefined4 *)(data_0001E654 + uVar5 * 4));
  uStack_28 = data_000170B0;
  uStack_1c = data_000170AC;
  *(undefined2 *)(param_1 + 0x4c) = *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x214);
  uStack_24 = uStack_28;
  uStack_20 = uStack_28;
  sub_DllGts_000003B4(2,&uStack_28);
  sub_DllGts_000003BC(2,8);
  *(undefined4 *)(param_1 + 0x1c) = 3;
  return 2;
}


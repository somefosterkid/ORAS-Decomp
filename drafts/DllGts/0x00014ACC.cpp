//@flags: fpreg
//! DllGts:0x00014ACC sub_DllGts_00014ACC
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020780.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" int sub_DllGts_00000204(...);
extern "C" int sub_DllGts_0000020C(...);
extern "C" int sub_DllGts_0000022C(...);
extern "C" int sub_DllGts_00000254(...);
extern "C" int sub_DllGts_000004E4(...);
extern "C" int sub_DllGts_0000058C(...);
extern "C" undefined4 sub_DllGts_00000594(...);
extern "C" int sub_DllGts_0000059C(...);
extern "C" int sub_DllGts_000005A4(...);
extern "C" int sub_DllGts_00000D04(...);
extern "C" int sub_DllGts_00000D0C(...);
extern "C" undefined4 sub_DllGts_00000D14(...);
extern "C" int sub_DllGts_00000D1C(...);
extern "C" void sub_DllGts_00014ACC(Unk_DllGts_vtable_00020780 *param_1,undefined4 param_2,undefined4 param_3, int param_4,int param_5)
{
  Unk_DllGts_vtable_00020780 *param_1_c = param_1;
  int iVar1;
  int iVar1_c;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_38 [20];
  
  iVar1 = sub_DllGts_00000204(0x1008,*(undefined4 *)(*(int *)param_1_c->unk_7C + 4),1);
  iVar1_c = iVar1;
  if (iVar1_c != 0) {
    sub_DllGts_000004E4(iVar1_c,0x1008);
  }
  uVar2 = sub_DllGts_00000594(0x40000,*(undefined4 *)(*(int *)param_1_c->unk_7C + 4));
  sub_DllGts_0000020C(auStack_38,0x100,*(undefined4 *)(*(int *)param_1_c->unk_7C + 4));
  iVar3 = sub_DllGts_00000D0C();
  uVar4 = sub_DllGts_000001F4(param_1_c);
  sub_DllGts_00000254(uVar4,1,0x143, 1);
  sub_DllGts_00000D04(param_1_c,1,0x139,param_2);
  sub_DllGts_00000D04(param_1_c,1,0x13b,param_3);
  iVar5 = sub_DllGts_0000059C(iVar1_c,param_4 << 0x18 | param_5 << 0x10,uVar2,0x40000);
  if (iVar5 >= 0) {
    iVar3 = iVar1_c + iVar3 * 0x80;
    sub_DllGts_0000058C(auStack_38,iVar3 + 4);
    sub_DllGts_0000022C(param_1_c,1,0x13d,auStack_38);
    sub_DllGts_0000058C(auStack_38,iVar3 + 0x804);
    sub_DllGts_0000022C(param_1_c,1,0x13f,auStack_38);
  } else {
    uVar4 = sub_DllGts_00000D14(*(undefined4 *)(**(int **)(param_1_c->unk_7C + 4) + 0xc));
    sub_DllGts_0000058C(auStack_38,uVar4);
    sub_DllGts_0000022C(param_1_c,1,0x13d,auStack_38);
    sub_DllGts_0000022C(param_1_c,1,0x13f,auStack_38);
  }
  sub_DllGts_000005A4(uVar2);
  _ZdlPv(iVar1_c);
  sub_DllGts_00000D1C(auStack_38);
  return;
}


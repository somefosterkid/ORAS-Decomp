//! DllBattleMatch:0x0000276C sub_DllBattleMatch_0000276C
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(int, int);
extern "C" int * sub_DllBattleMatch_00000294(...);
extern "C" undefined4 sub_DllBattleMatch_000002BC(int, int);
extern "C" undefined4 sub_DllBattleMatch_000002DC(int);
extern "C" undefined4 sub_DllBattleMatch_000002E4(int);
extern "C" int sub_DllBattleMatch_000002EC(int *, int, int, int, int, int, int, int);
extern "C" int sub_DllBattleMatch_000002F4(int *, int *);
extern "C" int sub_DllBattleMatch_000002FC(...);
extern "C" undefined4 sub_DllBattleMatch_000003C4(int);
extern "C" int sub_DllBattleMatch_000003CC(int, int, int, int, int, int);
extern int data_0001D480;
extern int data_00002880;
extern "C" int * sub_DllBattleMatch_0000276C(Unk_DllBattleMatch_vtable_0001EE64 *param_1,int param_2,int param_3, undefined4 param_4)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)sub_DllBattleMatch_00000294(param_1, param_2, *(u32 *)((u8 *)param_2 + 0x10), *(u32 *)((u8 *)param_2 + 0x10));
  iVar5 = data_0001D480;
  piVar1[0x1e] = 0;
  piVar1[0x1d] = param_2;
  piVar1[0x22] = 0;
  piVar1[0x21] = iVar5 + 0x48;
  *piVar1 = iVar5;
  piVar1[0x23] = 0;
  *(undefined1 *)(piVar1 + 0x24) = 0;
  piVar1[0x25] = 0;
  uVar2 = sub_DllBattleMatch_000002DC(param_3);
  uVar3 = sub_DllBattleMatch_000002E4(param_3);
  sub_DllBattleMatch_000002EC
            (piVar1,param_2,uVar3,2,param_4,2,*(undefined4 *)(param_3 + 0x28),uVar2);
  sub_DllBattleMatch_000002F4(piVar1,piVar1 + 0x21);
  uVar2 = sub_DllBattleMatch_000002BC(param_3,1);
  sub_DllBattleMatch_000002FC(piVar1,piVar1[0x1d],uVar2,&data_00002880,1);
  iVar4 = sub_DllBattleMatch_000001E4(0x28,*(undefined4 *)(param_2 + 4));
  iVar5 = 0;
  if (iVar4 != 0) {
    uVar2 = sub_DllBattleMatch_000003C4(8);
    iVar5 = sub_DllBattleMatch_000003CC(iVar4,uVar2,0x9c,*(undefined4 *)(param_2 + 8),1,5);
  }
  piVar1[0x25] = iVar5;
  return piVar1;
}


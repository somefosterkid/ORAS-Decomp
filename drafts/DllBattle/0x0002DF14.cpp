//@flags: fpreg
//! DllBattle:0x0002DF14 sub_DllBattle_0002DF14
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_DllBattle_000E3470[];
extern char data_DllBattle_000E3458[];
extern "C" int sub_DllBattle_000001A8(Unk_main_vtable_005DE89C *, int, int);
extern "C" int sub_DllBattle_000004D0(int, int, int);
extern "C" int sub_DllBattle_000004D8(int, int, float);
extern "C" int sub_DllBattle_000004E0(int, int);
extern "C" int sub_DllBattle_00000500(int, int, int);
extern "C" int sub_DllBattle_00000550(int, int);
extern "C" undefined4 sub_DllBattle_00000998(int, int);
extern "C" int sub_DllBattle_000009A0(int, int, int);
extern "C" int sub_DllBattle_000A699C(...);
extern "C" void sub_DllBattle_0002DF14(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  Unk_main_vtable_005DE89C *pUVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  *(undefined4 *)(param_1 + 0xc4) = param_3;
  sub_DllBattle_00000550(*(undefined4 *)(param_1 + 0x18),1);
  { int i = 0;
    if (*(int *)(param_1 + 0xbc) != -1) {
      sub_DllBattle_000004E0(*(undefined4 *)(param_1 + 0x18), *(int *)(param_1 + 0xbc));
    }
    sub_DllBattle_00000500(*(undefined4 *)(param_1 + 0x18),i,0);
    sub_DllBattle_000004D0(*(undefined4 *)(param_1 + 0x18),i,1);
    sub_DllBattle_000004D8(*(undefined4 *)(param_1 + 0x18), i, 0.0f);
    *(undefined4 *)(param_1 + 0xbc) = i;
  }
  iVar1 = *(int *)(param_1 + 4);
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = 0;
  pUVar5 = *(Unk_main_vtable_005DE89C **)(iVar1 + 0x1e8);
  uVar4 = *(undefined4 *)(iVar1 + 0x1e0);
  uVar6 = *(undefined4 *)(iVar1 + 0x1e4);
  do {
    (**(code **)(**(int **)(param_1 + 4) + 0x130))
              (*(int **)(param_1 + 4),uVar4,iVar3 + 0x19U & 0xffff);
    uVar2 = sub_DllBattle_00000998(uVar7,*(undefined4 *)(iVar3 * 4 + data_DllBattle_000E3458));
    sub_DllBattle_000009A0(uVar2,uVar4,0xffffffff);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  iVar1 = *(int *)(param_1 + 0xc4);
  sub_DllBattle_000A699C
            (pUVar5,(uint)*(ushort *)(iVar1 + 2),(uint)*(ushort *)(iVar1 + 4),
             (uint)*(ushort *)(iVar1 + 6),(uint)*(ushort *)(iVar1 + 8),(uint)*(ushort *)(iVar1 + 10)
             ,(uint)*(ushort *)(iVar1 + 0xc));
  iVar1 = 0;
  do {
    (**(code **)(**(int **)(param_1 + 4) + 0x130))
              (*(int **)(param_1 + 4),uVar4,iVar1 + 0x1fU & 0xffff);
    sub_DllBattle_000001A8(pUVar5,uVar6,uVar4);
    uVar2 = sub_DllBattle_00000998(uVar7,*(undefined4 *)(iVar1 * 4 + data_DllBattle_000E3470));
    sub_DllBattle_000009A0(uVar2,uVar6,0xffffffff);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  return;
}


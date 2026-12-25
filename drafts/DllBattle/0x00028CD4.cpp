//@flags: fpreg
//! DllBattle:0x00028CD4 sub_DllBattle_00028CD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000190(...);
extern "C" int sub_DllBattle_00000200(...);
extern "C" undefined4 sub_DllBattle_00000208(...);
extern "C" undefined4 sub_DllBattle_00000210(...);
extern "C" int sub_DllBattle_000008A0(...);
extern "C" int sub_DllBattle_000008B0(...);
extern "C" int sub_DllBattle_000008B8(...);
extern "C" undefined4 sub_DllBattle_000008C0(...);
extern "C" int sub_DllBattle_000008C8(...);
extern "C" void sub_DllBattle_00028CD4(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_30 [4];
  
  iVar7 = 0;
  do {
    iVar1 = sub_DllBattle_000008B0(*(undefined4 *)(param_1_c + 0x100),iVar7,iStack_30,0xc);
    if (iVar1 == 0) {
      iVar7 = iVar7 + 1;
    }
    else if (iStack_30[0] == 0) {
      *(undefined4 *)(param_1_c + iVar7 * 4 + 0x104) = 0;
    }
    else if (iStack_30[0] == 2) {
      *(undefined4 *)(param_1_c + iVar7 * 4 + 0x104) = 2;
    }
    else if (iStack_30[0] == 4) {
      *(int *)(param_1_c + 200) = iStack_30[1] + *(int *)(param_1_c + 200);
      *(int *)(param_1_c + 0xe0) = iStack_30[2] + *(int *)(param_1_c + 0xe0);
      *(undefined1 *)(param_1_c + 0x11f) = 0;
      sub_DllBattle_00000190();
      iVar1 = sub_DllBattle_00000200();
      if (iVar1 != 0) {
        uVar2 = sub_DllBattle_00000210(iVar1,0);
        sub_DllBattle_000008A0(uVar2,1);
        uVar2 = sub_DllBattle_00000208(iVar1,0);
        sub_DllBattle_000008B8(uVar2,4, 4);
        sub_DllBattle_000008B8(uVar2,5, 5);
        sub_DllBattle_000008B8(uVar2,6, 6);
        sub_DllBattle_000008B8(uVar2,7, 7);
        sub_DllBattle_000008B8(uVar2,8, 8);
        sub_DllBattle_000008B8(uVar2,9, 9);
        uVar2 = sub_DllBattle_00000208(iVar1,1);
        sub_DllBattle_000008B8(uVar2,4, 4);
        sub_DllBattle_000008B8(uVar2,5, 5);
        sub_DllBattle_000008B8(uVar2,6, 6);
        sub_DllBattle_000008B8(uVar2,7, 7);
        sub_DllBattle_000008B8(uVar2,8, 8);
        sub_DllBattle_000008B8(uVar2,9, 9);
        piVar3 = (int *)(**(code **)(**(int **)(param_1_c + 4) + 0x3c))(*(int **)(param_1_c + 4));
        if (piVar3 != (int *)0x0) {
          iVar4 = *piVar3;
          uVar2 = sub_DllBattle_00000208(iVar1,1);
          uVar5 = sub_DllBattle_00000208(iVar1,0);
          uVar6 = sub_DllBattle_000008C0(iVar4 + 0x14f68);
          sub_DllBattle_000008C8(iVar4 + 0x14f68,uVar6,uVar5,uVar2);
        }
      }
    }
  } while (iVar7 < 2);
  return;
}


//@flags: fpreg
//! DllBattleMatch:0x00008B70 sub_DllBattleMatch_00008B70
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleMatch_000001E4(...);
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" undefined4 sub_DllBattleMatch_000002CC(int);
extern "C" int sub_DllBattleMatch_00000314(int, int, int, int);
extern "C" int sub_DllBattleMatch_0000031C(int, int, int, int);
extern "C" int sub_DllBattleMatch_00000324(int, int, int, int, int);
extern "C" int sub_DllBattleMatch_000003FC(int, int, int, int);
extern "C" int sub_DllBattleMatch_000005CC(int, int, int);
extern "C" int sub_DllBattleMatch_00000904(...);
extern "C" void sub_DllBattleMatch_0000368C(...);
extern "C" void sub_DllBattleMatch_000037D8(...);
extern "C" void sub_DllBattleMatch_0000ED14(Unk_DllBattleMatch_Base *, int);
extern "C" bool sub_DllBattleMatch_00008B70(u8 *param_1)
{
  byte cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  switch ((*(int *)(param_1 + 0x38))) {
  case 0:
      {
    iVar7 = *(int *)(param_1 + 0x58);
    uVar9 = *(undefined4 *)(param_1 + 4);
    if ((*(int *)(iVar7 + 0x84)) == 0) {
      iVar5 = sub_DllBattleMatch_000001E4(0x24,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 4));
      uVar8 = 0;
      if (iVar5 != 0) {
        uVar9 = sub_DllBattleMatch_000002CC(uVar9);
        uVar8 = sub_DllBattleMatch_00000904
                          (iVar5,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 4),
                           *(undefined4 *)(*(int *)(iVar7 + 0x74) + 8),6,uVar9,0);
      }
      *(undefined4 *)(iVar7 + 0x84) = uVar8;
    }
    if ((*(char *)(*(int *)(param_1 + 0x1c) + 2)) == '\x01') {
      sub_DllBattleMatch_000037D8(*(undefined4 *)(param_1 + 0x58),**(int **)(param_1 + 8) + 0x3994);
    }
    else {
      sub_DllBattleMatch_0000368C(*(undefined4 *)(param_1 + 0x58),(*(int **)(param_1 + 8))[5]);
    }
    *(undefined4 *)(param_1 + 0x38) = 1;
      }
      break;
  case 1:
      break;
  default:
      goto LAB_00008da8;
  }
  iVar7 = *(int *)(param_1 + 0x58);
  if ((*(int *)(iVar7 + 0x84)) != 0) {
    iVar5 = 0;
    do {
      piVar3 = *(int **)(iVar7 + 0x84);
      iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,iVar5);
      if (iVar4 == 0) goto LAB_00008da8;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 6);
  }
  sub_DllBattleMatch_0000ED14(*(Unk_DllBattleMatch_Base **)(param_1 + 0x54),0x15);
  uVar9 = *(undefined4 *)(param_1 + 0x58);
  cVar1 = **(char **)(param_1 + 0x1c);
  cVar2 = (*(char **)(param_1 + 0x1c))[1];
  switch (cVar1) {
  case '\x01':
      {
    uVar8 = 1;
      }
      break;
  case '\x02':
      {
    uVar8 = 2;
      }
      break;
  default:
      {
    sub_DllBattleMatch_000001BC(0, 0, 0);
    uVar8 = 1;
      }
      break;
  }
  switch(cVar2) {
  case '\0':
    uVar6 = 3;
    break;
  case '\x01':
    uVar6 = 4;
    break;
  case '\x02':
    uVar6 = 5;
    break;
  case '\x03':
    uVar6 = 6;
    break;
  case '\x04':
    uVar6 = 7;
    break;
  default:
    sub_DllBattleMatch_000001BC(0, 0, 0);
    uVar6 = 3;
  }
  sub_DllBattleMatch_000003FC(uVar9,0,0x122,uVar8);
  sub_DllBattleMatch_000003FC(uVar9,0,0x1ce,uVar6);
  uVar9 = sub_DllBattleMatch_0000023C(uVar9);
  sub_DllBattleMatch_00000314(uVar9,0,0x1ea, 0);
  iVar7 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar7 + 0xd0) = 1;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar7 + 0xcc),1, 0);
  iVar7 = *(int *)(param_1 + 0x58);
  *(undefined4 *)(iVar7 + 0x7c) = 0;
  sub_DllBattleMatch_0000031C(*(undefined4 *)(iVar7 + 0x5c),0,0,0);
  sub_DllBattleMatch_00000324(*(undefined4 *)(iVar7 + 0x5c),0,0,1,1);
  if ((*(char *)(param_1 + 0x48)) == '\0') {
    *(undefined1 *)(param_1 + 0x48) = 0x16;
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
LAB_00008da8:
  return (*(char *)(param_1 + 0x3c)) == '\x01';
}


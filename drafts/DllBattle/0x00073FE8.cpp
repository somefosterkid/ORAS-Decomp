//@flags: fpreg
//! DllBattle:0x00073FE8 sub_DllBattle_00073FE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBattle_00000620(...);
extern "C" int sub_DllBattle_00000A80(int);
extern "C" void sub_DllBattle_00073FE8(u8 *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  f32 uVar5 = 1.0f;
  f32 uVar6 = 1.0f;
  f32 col[4];
  u8 kind;
  
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0xb8) + 0x19c);
  iVar1 = puVar4[1];
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x40);
  }
  if (iVar1 == 0 || iVar2 == 0) goto LAB_00073d38;
  iVar2 = (**(code **)(*(int *)*puVar4 + 300))((int *)*puVar4);
  if (iVar2 == 0) goto LAB_00073d38;
  iVar2 = (**(code **)(*(int *)*puVar4 + 0x124))((int *)*puVar4);
  kind = (u8)(*(uint *)(iVar2 + 4) >> 0x18);
  if (kind == 0x25)
  goto LAB_00073d38;
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0xb8) + 0x19c);
  uVar3 = (uint)*(byte *)((int)puVar4 + 0x31);
  if (uVar3 == 8) {
    iVar2 = (**(code **)(*(int *)*puVar4 + 0x124))((int *)*puVar4);
    kind = (u8)(*(uint *)(iVar2 + 4) >> 0x18);
    if ((kind == 0x5a) ||
       (uVar3 = sub_DllBattle_00000620(puVar4[1]), uVar3 == 4)) goto LAB_00073d2c;
    if (uVar3 == 5 || uVar3 == 6) goto LAB_00073d38;
    if (uVar3 != 7) goto LAB_00073d0c;
  }
  else {
LAB_00073d0c:
    if (uVar3 == 0) {
LAB_00073d2c:
      uVar5 = 0.699999988f;
      goto LAB_00073d38;
    }
    if ((uVar3 == 1 || uVar3 == 2) || (uVar3 != 3)) goto LAB_00073d38;
  }
  uVar5 = 0.899999976f;
LAB_00073d38:
  col[0] = uVar5;
  col[1] = uVar5;
  col[2] = uVar5;
  col[3] = uVar6;
  iVar2 = sub_DllBattle_00000A80(*(undefined4 *)(param_1 + 0xf4));
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(param_1 + 0xf4) + 0x50))(*(int **)(param_1 + 0xf4),iVar1,5,col)
      ;
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}

//! 0x002B05BC sub_main_002B05BC
#include "types.h"
#include "Unk_main_vtable_005D5CF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002B05BC(u8 *param_1,Unk_main_vtable_005D5CF0 *param_2,ushort param_3,ushort param_4, u8 *param_5,undefined4 param_6,undefined4 param_7)
{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  
  *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) | param_3 & 0xf | param_4 & 0xfff0;
  *(undefined2 *)(param_1 + 0x124) = 0;
  *(undefined2 *)(param_1 + 0x126) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(Unk_main_vtable_005D5CF0 **)(param_1 + 0x120) = param_2;
  puVar1 = (undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(param_1 + 300) = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  if (param_5 != 0) {
    puVar1 = (undefined4 *)0x1;
  }
  *(undefined4 *)(param_1 + 0x148) = param_6;
  if (param_5 != 0) {
    piVar2 = (int *)(param_5 + 4);
    do {
      bVar5 = (bool)((void)(piVar2), 1);
    } while (!bVar5);
    *piVar2 = *piVar2 + (int)puVar1;
    piVar2 = *(int **)(param_1 + 0xd8);
    if (piVar2 != (int *)0x0) {
      puVar4 = (uint *)(piVar2 + 1);
      do {
        uVar3 = *puVar4 - 1;
        bVar5 = (bool)((void)(puVar4), 1);
      } while (!bVar5);
      *puVar4 = uVar3;
      bVar5 = uVar3 == 0;
      if (bVar5) {
        uVar3 = (uint)*(byte *)(piVar2 + 2);
      }
      if (bVar5 && uVar3 == 0) {
        *(undefined1 *)(piVar2 + 2) = 1;
        (**(code **)(*piVar2 + 4))(piVar2);
      }
    }
    *(u8 * *)(param_1 + 0xd8) = param_5;
  }
  *(undefined4 *)(param_1 + 0x11c) = param_7;
  *(undefined1 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined1 *)(param_1 + 0x131) = 0;
  *(undefined1 *)(param_1 + 0x138) = 0;
  return;
}


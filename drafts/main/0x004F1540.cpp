//! 0x004F1540 sub_main_004F1540
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" undefined4 sub_main_0012D264(...);
extern "C" uint sub_main_0012FF58(...);
extern "C" undefined4 sub_main_00430700(...);
extern int data_0062F808;
extern "C" void sub_main_004F1540(u8 *param_1,uint *param_2,undefined4 param_3)
{
  uint uVar1;
  undefined4 uVar2;
  u8 *iVar3;
  uint uStack_20 [5];
  
  uVar1 = _Z12sub_0014E380v();
  uVar1 = sub_main_0012FF58((byte *)(**(int **)(uVar1 + 0x1c) + 0x14f68));
  if ((uVar1 != 0) && ((*param_2 & 0xffffff) == data_0062F808)) {
    uStack_20[0] = param_2[0x11];
    uStack_20[3] = param_2[0x13];
    uStack_20[2] = param_2[0x12];
    iVar3 = ((u8 *)&data_0062F808);
    if (((*(uint *)(iVar3 + 0x44) != uStack_20[0]) || (*(uint *)(iVar3 + 0x44) == 0)) &&
       ((uStack_20[3] != *(uint *)(iVar3 + 0x4c) || uStack_20[2] != *(uint *)(iVar3 + 0x48) ||
        (*(uint *)(iVar3 + 0x48) == 0 && *(uint *)(iVar3 + 0x4c) == 0)))) {
      uVar2 = sub_main_00430700(*(undefined4 *)(param_1 + 0x18),uStack_20,1);
      sub_main_0012D264(param_1 + -4,param_2,uVar2,1);
    }
  }
  return;
}


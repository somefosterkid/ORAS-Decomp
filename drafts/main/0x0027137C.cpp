//@flags: fpreg
//! 0x0027137C sub_main_0027137C
#include "types.h"
#include "Unk_main_vtable_005D6C08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0027137C(Unk_main_vtable_005D6C08 *param_1,undefined4 param_2,undefined4 param_3, uint *param_4)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  bool bVar5;
  
  while (param_1->m_34 != 0) {
    puVar4 = (uint *)(param_1->m_30);
    puVar1 = (uint *)*puVar4;
    puVar3 = (uint *)puVar1[2];
    while( true ) {
      if (puVar1 != puVar4) {
        param_4 = (uint *)puVar1[2];
      }
      if (puVar1 == puVar4 || param_4 == puVar3) break;
      puVar1 = (uint *)*puVar1;
    }
    if (puVar1 != param_1->m_30) {
      *(uint *)puVar1[1] = *puVar1;
      *(uint *)(*puVar1 + 4) = puVar1[1];
      param_4 = puVar3 + 1;
      param_1->m_34 = param_1->m_34 - 1;
      *puVar1 = param_1->m_24;
      param_1->m_24 = (uint)puVar1;
      do {
        uVar2 = *param_4 - 1;
        bVar5 = (bool)((void)(param_4), 1);
      } while (!bVar5);
      *param_4 = uVar2;
      bVar5 = uVar2 == 0;
      if (bVar5) {
        uVar2 = (uint)(byte)puVar3[2];
      }
      if (bVar5 && uVar2 == 0) {
        *(undefined1 *)(puVar3 + 2) = 1;
        (**(code **)(*puVar3 + 4))(puVar3);
      }
    }
  }
  return 1;
}


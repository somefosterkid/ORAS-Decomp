//! 0x0026B238 sub_main_0026B238
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001784F0(Unk_main_vtable_005D50E0 *);
extern "C" undefined4 sub_main_00204B90(...);
extern "C" undefined4 *sub_main_00205618(undefined1 *);
extern "C" undefined4 sub_main_0026B238(u8 *param_1,undefined4 param_2,Unk_main_vtable_005DAC48 *param_3, Unk_main_vtable_005DA7C0 *param_4)
{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  undefined1 auStack_78 [108];
  
  sub_main_001784F0((Unk_main_vtable_005D50E0 *)auStack_78);
  sub_main_00204B90((Unk_main_vtable_005D66D0 *)auStack_78,
                    (Unk_main_vtable_005DAC48 *)&param_4[6].m_1c);
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))
                    (*(int **)(param_1 + 8),0,param_4[6].m_18,auStack_78);
  if (iVar1 == 0) {
    sub_main_00205618(auStack_78);
    return 0;
  }
  puVar3 = &param_4->m_4;
  do {
    uVar2 = *puVar3 - 1;
    bVar4 = (bool)((void)(puVar3), 1);
  } while (!bVar4);
  *puVar3 = uVar2;
  bVar4 = uVar2 == 0;
  if (bVar4) {
    uVar2 = (uint)param_4->unk_8[0];
  }
  if (bVar4 && uVar2 == 0) {
    param_4->unk_8[0] = 1;
    delete param_4;
  }
  return sub_main_00205618(auStack_78) != 0 ? 1 : 0;
}


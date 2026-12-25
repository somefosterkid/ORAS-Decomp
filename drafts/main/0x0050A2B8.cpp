//! 0x0050A2B8 sub_main_0050A2B8
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_0050A2B8(u8 *param_1,undefined4 param_2,undefined4 param_3, Unk_main_vtable_005DAE24 *param_4)
{
  int iVar1;
  Unk_main_vtable_005DDC08 *pUVar2;
  
  pUVar2 = *(Unk_main_vtable_005DDC08 **)(*(int *)(param_1 + 0x1c) + 0x14);
  if (*(Unk_main_vtable_005DDC08 **)(param_1 + 0x10) < pUVar2) {
    pUVar2 = *(Unk_main_vtable_005DDC08 **)(param_1 + 0x10);
  }
  if (pUVar2 != (Unk_main_vtable_005DDC08 *)0x0) {
    sub_main_00300CDC(*(Unk_main_vtable_005DAE24 **)(param_1 + 0xc),
                      *(Unk_main_vtable_005DAC48 **)(*(int *)(param_1 + 0x1c) + 0x10),pUVar2,param_4
                     );
    *(byte **)(param_1 + 0xc) = pUVar2->m_unk8 + *(int *)(param_1 + 0xc) + -8;
    *(byte **)(*(int *)(param_1 + 0x1c) + 0x10) =
         pUVar2->m_unk8 + *(int *)(*(int *)(param_1 + 0x1c) + 0x10) + -8;
    *(byte **)(param_1 + 0x14) = pUVar2->m_unk8 + *(int *)(param_1 + 0x14) + -8;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - (int)pUVar2;
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14) - (int)pUVar2;
    { int *at_3 = (int *)(*(int *)(param_1 + 0x1c) + 0x14); *at_3 = iVar1; }
    if (iVar1 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) =
           *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
    }
  }
  return;
}


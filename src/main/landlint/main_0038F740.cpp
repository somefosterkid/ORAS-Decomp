//@flags: fpreg
//! 0x0038F740 sub_main_0038F740
#include "types.h"
#include "main/Unk_sub_main_0038F740_iVar1.h"
#include "main/Unk_sub_main_0038F740_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0038F740(u32 param_1, Unk_sub_main_0038F740_Arg1 *param_2) {
  Unk_sub_main_0038F740_iVar1 *iVar1;
  int iVar2;
  u32 *puVar3;
  
  if ((param_2->m_1c & 0x40) != 0) {
    iVar1 = param_2->m_4;
    for (puVar3 = iVar1->m_20; puVar3 != (u32 *)&iVar1->m_c;
        puVar3 = (u32 *)puVar3[5]) {
      iVar2 = (**(code **)(*(u8 **)*(int **)puVar3 + 0x18))(*(int **)puVar3);
      if (iVar2 != 0) {
        (**(code **)(*(u8 **)*(int **)puVar3 + 8))(*(int **)puVar3);
      }
    }
    iVar1 = param_2->m_8;
    for (puVar3 = iVar1->m_18; puVar3 != (u32 *)&iVar1->m_c;
        puVar3 = (u32 *)puVar3[3]) {
      iVar2 = (**(code **)(*(u8 **)*(int **)puVar3 + 0x18))(*(int **)puVar3);
      if (iVar2 != 0) {
        (**(code **)(*(u8 **)*(int **)puVar3 + 8))(*(int **)puVar3);
      }
    }
    iVar1 = param_2->m_c;
    for (puVar3 = iVar1->m_18; puVar3 != (u32 *)&iVar1->m_c;
        puVar3 = (u32 *)puVar3[3]) {
      iVar2 = (**(code **)(*(u8 **)*(int **)puVar3 + 0x18))(*(int **)puVar3);
      if (iVar2 != 0) {
        (**(code **)(*(u8 **)*(int **)puVar3 + 8))(*(int **)puVar3);
      }
    }
    iVar1 = param_2->m_10;
    for (puVar3 = iVar1->m_18; puVar3 != (u32 *)&iVar1->m_c;
        puVar3 = (u32 *)puVar3[3]) {
      iVar2 = (**(code **)(*(u8 **)*(int **)puVar3 + 0x18))(*(int **)puVar3);
      if (iVar2 != 0) {
        (**(code **)(*(u8 **)*(int **)puVar3 + 8))(*(int **)puVar3);
      }
    }
    iVar1 = param_2->m_14;
    for (puVar3 = iVar1->m_20; puVar3 != (u32 *)&iVar1->m_c;
        puVar3 = (u32 *)puVar3[5]) {
      iVar2 = (**(code **)(*(u8 **)*(int **)puVar3 + 0x18))(*(int **)puVar3);
      if (iVar2 != 0) {
        (**(code **)(*(u8 **)*(int **)puVar3 + 8))(*(int **)puVar3);
      }
    }
  }
  return;
}


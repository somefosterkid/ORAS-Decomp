//! 0x00170680 sub_main_00170680
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(...);
extern "C" Unk_main_vtable_005D79E8 * sub_main_00177E64(...);
extern "C" void sub_main_00170680(u8 *param_1,uint param_2,uint param_3)
{
  uint param_2_c = param_2;
  Unk_main_vtable_005D79E8 *pUVar1;
  
  {
    undefined4 uStack_14;
    if (*(int *)(param_1 + 8) == 0) {
      if ((param_2_c & 0xfff) == 0) {
        if ((param_3 & 0xfff) == 0) {
          uStack_14 = 0;
          pUVar1 = (Unk_main_vtable_005D79E8 *)sub_main_00177E64(&uStack_14, param_2);
          if (-1 < (int)pUVar1) {
            *(undefined4 *)(param_1 + 0x14) = uStack_14;
            *(uint *)(param_1 + 8) = param_2_c;
            *(uint *)(param_1 + 0xc) = param_3;
          }
        }
        else {
          pUVar1 = (Unk_main_vtable_005D79E8 *)0xe0e01bf2;
        }
      }
      else {
        pUVar1 = (Unk_main_vtable_005D79E8 *)0xe0e01bf1;
      }
    }
    else {
      pUVar1 = (Unk_main_vtable_005D79E8 *)0x8a01bf9;
    }
  }
  if (-1 < (int)pUVar1) {
    return;
  }
  sub_main_0016037C(pUVar1, 0);
  return;
}


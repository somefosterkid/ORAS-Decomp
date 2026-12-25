//@flags: O2
//! 0x00427324 sub_main_00427324
#include "types.h"
#include "Unk_main_vtable_005D59AC.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00186220(...);
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 sub_main_001467B4(...);
extern "C" undefined4 * sub_main_002AC23C(...);
extern "C" int sub_main_00217760(...);
extern "C" void sub_main_002178E4(...);
extern "C" undefined4 * sub_main_00217954(...);
extern "C" void sub_main_00426D58(...);
static inline char ihget_ub_main_00427324_0_c(u8 * p) { return *(char *)(p + 0x10); }
static inline undefined4 ihget_ub_main_00427324_1_c(u8 * p) { return *(undefined4 *)(p + 0x40); }
static inline undefined4 ihget_ub_main_00427324_2_c(u8 * p) { return *(undefined4 *)(p + 0x38); }
static inline undefined4 ihget_ub_main_00427324_3_c(u8 * p) { return *(undefined4 *)(p + 0x3c); }
static inline undefined4 ihget_ub_main_00427324_4_c(u8 * p) { return *(undefined4 *)(p + 8); }
static inline int ihget_ub_main_00427324_5_c(u8 * p) { return *(int *)(p + 0x2c); }
static inline int ihget_ub_main_00427324_6_c(u8 * p) { return *(int *)(p + 0x14); }
extern "C" void sub_main_00427324(u8 *param_1,u8 *param_2)
{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (ihget_ub_main_00427324_0_c(param_2) != '\x04') {
    undefined4 uStack_24[3];
    uStack_1c = ihget_ub_main_00427324_1_c(param_2);
    uStack_24[0] = ihget_ub_main_00427324_2_c(param_2);
    uStack_20 = ihget_ub_main_00427324_3_c(param_2);
    bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_24[0]);
    if (bVar1) {
      Unk_main_vtable_005DA894 UStack_18;
      Unk_main_vtable_005D59AC UStack_238;
      uVar3 = ihget_ub_main_00427324_4_c(param_1);
      sub_main_002178E4(&UStack_238);
      sub_main_00217760(&UStack_238,uVar3);
      sub_main_00186220(&UStack_18,(int)UStack_238.m_4);
      sub_main_002AC23C();
      _ZN21Unk_main_Member18627CD1Ev(&UStack_18);
      sub_main_00217954(&UStack_238);
      sub_main_00426D58(param_1,ihget_ub_main_00427324_2_c(param_1));
      *(undefined4 *)(param_1 + 0x20) =
           *(undefined4 *)(*(int *)(ihget_ub_main_00427324_5_c(param_1) + 8) + 0xc);
      puVar2 = *(undefined4 **)(param_1 + 0x14);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,param_1 + 8);
      }
    }
    else if (ihget_ub_main_00427324_6_c(param_1) != 0) {
      uVar3 = sub_main_001467B4(&uStack_24[0]);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x20))(*(int **)(param_1 + 0x14),&uStack_24[0],uVar3);
    }
    *(undefined1 *)(param_1 + 5) = 0;
    return;
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))(*(int **)(param_1 + 0x14));
  }
  return;
}


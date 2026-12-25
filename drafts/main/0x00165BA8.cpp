//! 0x00165BA8 sub_main_00165BA8
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" undefined4 sub_main_001709C4(int, Unk_main_vtable_005DF63C *, int, s32, s32, s32);
extern int data_0068D598;
//! 0x00165BA8 sub_main_00165BA8
static undefined4 sub_main_00165BA8_body(s32 unused, Unk_main_vtable_005DF63C *param_1, undefined4 param_2, s32 k0) {
  undefined4 param_2_c = param_2;
  Unk_main_vtable_005DF63C *param_1_c = param_1;
  int iVar1;
  int iVar3;
  
  int* p_data_0068D59866 = &data_0068D598;
  
  int* p_data_0068D59827 = &(*p_data_0068D59866);
  
  int* p_data_0068D59835 = &(*p_data_0068D59827);
  undefined4 uVar2;
  
  iVar1 = (*p_data_0068D59835);
  iVar3 = (*p_data_0068D59835) + 0x58;
  sub_main_00160294(iVar3);
  uVar2 = sub_main_001709C4(iVar1,param_1_c,param_2_c,k0,k0,k0);
  int iVar3_t34 = iVar3;
  int iVar3_t83 = iVar3_t34;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar3_t83);
  return uVar2;
}

extern "C" undefined4 sub_main_00165BA8(s32 unused, Unk_main_vtable_005DF63C *param_1, undefined4 param_2) {
    return sub_main_00165BA8_body(unused, param_1, param_2, 0);
}


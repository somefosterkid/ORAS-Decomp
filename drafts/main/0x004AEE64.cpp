//! 0x004AEE64 sub_main_004AEE64
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" int _ZN12Unk_main_Buf6WriteAEPKv(...);
extern "C" int _ZN12Unk_main_BufC1Ev(...);
extern "C" int _ZN12Unk_main_BufD1Ev(...);
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int sub_main_00179A00(...);
extern "C" int sub_main_00179A88(...);
extern "C" int sub_main_0017F378(...);
extern int data_00650050;
extern int data_00730072;
//! 0x004AEE64 sub_main_004AEE64
extern "C" void sub_main_004AEE64(undefined4 param_1,Unk_main_vtable_005D66D0 *param_2,int *param_3)
{
  int iVar1;
  int auStack_60 [17];
  u16 auStack_18 [3];
  (**(code **)(*param_3 + 0xc))(auStack_18,param_3);
  int* p_data_0065005027 = &data_00650050;
  if ((iVar1 = sub_main_0017F378(auStack_18[1],&(*p_data_0065005027))) != 0) {
    sub_main_00179A00(auStack_18,&data_00730072);
  }
  
  undefined4 uStack_1c;
  _ZN12Unk_main_Buf6WriteAEPKv(param_2,auStack_18);
  _ZN12Unk_main_BufC1Ev(auStack_60);
  (**(code **)(*param_3 + 0x18))(param_3,auStack_60);
  iVar1 = sub_main_00179A88(auStack_60);
  uStack_1c = *(undefined4 *)(iVar1 + 0x10);
  undefined4* a_94 = &uStack_1c;
  Unk_main_vtable_005D66D0 * param_2_t75 = param_2;
  _ZN12Unk_main_Buf5WriteEPKvj(param_2_t75,a_94,4);
  _ZN12Unk_main_Buf5WriteEPKvj
            (param_2,*(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10));
  _ZN12Unk_main_BufD1Ev(auStack_60);
  _ZN21Unk_main_Member18627CD1Ev(auStack_18);
  return;
}


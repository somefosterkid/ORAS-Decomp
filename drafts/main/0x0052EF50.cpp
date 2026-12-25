//! 0x0052EF50 sub_main_0052EF50
// fuzzy twin of 0x0052ED4C sub_main_0052ED4C (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(s32);
extern "C" int sub_main_0056DEEC(int param_1,byte *param_2);
extern u8 data_006699DC[];
extern int data_006699D4;
extern "C" undefined4 sub_main_0052EF50(undefined4 param_1,u8 *param_2,Unk_main_vtable_005D79E8 *param_3, Unk_main_vtable_005D79E8 *param_4)
{
  int k72 = 1;
  Unk_main_vtable_005D79E8*param_3_c2 = param_3;
  s32 k87 = k72;
  u8*param_2_c = param_2;
  Unk_main_vtable_005D79E8*param_3_c = param_3_c2;
  Unk_main_vtable_005D79E8* param_4_c32;
  uint uVar1;
  int iVar3;
  Unk_main_vtable_005D79E8* param_4_c90 = param_4;
  undefined4 uVar2;
  int *piVar4;
  undefined1 auStack_18 [4];
  
  if ((param_4_c32 = param_4_c90) == (Unk_main_vtable_005D79E8 *)0x1) {
    u8 * param_2_c_t55 = param_2_c;
    uVar1 = *(uint *)(param_2_c_t55 + 0x58) >> 0x16;
    int* p_data_006699D411 = &data_006699D4;
    int* p_data_006699D498 = &(*p_data_006699D411);
    piVar4 = ((iVar3 = sub_main_00171F48(0)) == 0) ? (int *)&(*p_data_006699D498) : (int *)(data_006699DC + iVar3 * 4);
    if (!(uVar1 < *(uint *)*piVar4)) {
      iVar3 = 0;
    } else {
      iVar3 = *(int *)(((uint *)*piVar4)[1] + uVar1 * 4);
    }
    auStack_18[0] = k87;
    iVar3 = sub_main_0056DEEC(iVar3 + 0x10,auStack_18);
    piVar4 = *(int **)(*(int *)(iVar3 + 0x14) + 0x1c);
    (**(code **)(*piVar4 + 0x18))(piVar4,param_2_c,param_2_c + 0x80,1,param_3_c,0);
    uVar2 = k87;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
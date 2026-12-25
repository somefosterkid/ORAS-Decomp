//! 0x0046F2DC sub_main_0046F2DC
#include "types.h"
#include "main/Unk_sub_main_004EA90C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001235A8(u32 size, void* heap);
extern "C" int * sub_main_0012B740(...);
extern "C" bool sub_main_0012FE04(int, int);
extern "C" undefined4 sub_main_0012FE30(undefined4);
extern "C" int sub_main_00168EBC(int, int);
extern "C" void sub_main_003B2AB8(int, int *);
extern "C" void sub_main_003B3CA8(int, int);
extern "C" int sub_main_004EA9A4(u8 *, int *);
//! 0x0046F2DC sub_main_0046F2DC
extern "C" void sub_main_0046F2DC(undefined4 param_1,u8 *param_2,int *param_3)
{
  int* param_3_c31;
  undefined4 uVar1;
  void *uVar2;
  int iVar3;
  int iVar3_c;
  int *piVar4;
  
  uVar1 = sub_main_0012FE30(param_1);
  param_3_c31 = param_3;
  uVar2 = (**(void *(**)(...))(*param_3_c31 + 0x34))(param_3_c31);
  iVar3 = sub_main_001235A8(0x10,uVar2);
  iVar3_c = iVar3;
  if (iVar3_c == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    uVar2 = (**(void *(**)(...))(*param_3_c31 + 0x34))(param_3_c31);
    piVar4 = (int *)sub_main_0012B740(iVar3_c,0x20,uVar2);
  }
  sub_main_00168EBC(param_1,sub_removed_CueArg_Get8((const Unk_sub_main_004EA90C_Arg0 *)param_2));
  sub_main_004EA9A4(param_2,piVar4);
  sub_main_003B2AB8(param_1,piVar4);
  sub_main_003B3CA8(param_1,sub_removed_CueArg_GetD((const Unk_sub_main_004EA90C_Arg0 *)param_2));
  sub_main_0012FE04(param_1,uVar1);
  if (piVar4 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0046f1a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 4))(piVar4);
  return;
}


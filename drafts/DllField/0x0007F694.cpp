//! DllField:0x0007F694 sub_DllField_0007F694
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000D08(int, undefined1 *);
extern "C" int sub_DllField_00000DD0(int, int, undefined1 *, int);
extern "C" int sub_DllField_00001048(void);
extern "C" s32 sub_DllField_000013E8(void);
extern "C" int sub_DllField_000022B8(int, int);
extern "C" undefined4 sub_DllField_0008C078(int);
extern "C" undefined4 sub_DllField_0008F0B4(undefined1 *, f32 *);
extern "C" undefined4 * sub_DllField_00090314(...);
//! DllField:0x0007F694 sub_DllField_0007F694
extern "C" f32 sub_DllField_0007F694(u8 *param_1,int param_2,int param_3,int param_4,undefined4 param_5)
{
  undefined4 param_5_t94 = param_5;
  undefined4 param_5_c33 = param_5_t94;
  int param_4_c = param_4;
  undefined4 param_5_c9 = param_5_c33;
  u8 *param_1_c2 = param_1;
  u8 *param_1_c = param_1_c2;
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_60 [56];
  f32 auStack_28 [3];
  
  iVar4 = *(int *)(param_1_c + 0x44);
  iVar2 = sub_DllField_00001048();
    int iVar6 = *(int *)(iVar4 + 0x90);
  if (param_2 == -1) {
      if (*(int *)(iVar6 + 0x10) == 0) {
      param_2 = 0;
    }
    else {
      sVar1 = sub_DllField_000013E8();
      short sVar1_t44 = sVar1;
      param_2 = sVar1_t44;
    }
  }
  iVar4 = *(int *)(*(int *)(iVar2 + 0xc) + 0x48);
  uVar3 = sub_DllField_0008C078(iVar4);
  iVar2 = sub_DllField_000022B8(uVar3,param_2);
  if (iVar2 == 0) {
    return 0.0f;
  }
    int iVar5 = *(int *)(iVar4 + 0x10c);
    sub_DllField_00090314(auStack_60,*(int *)(iVar5 + 0x7c),iVar5);
  if (param_4_c == 9) {
    sub_DllField_00000D08(iVar2,auStack_60);
  }
  else {
    sub_DllField_00000DD0(iVar2,param_4_c,auStack_60,param_5_c9);
  }
  sub_DllField_0008F0B4(auStack_60,auStack_28);
  if (param_3 == 0) {
    return auStack_28[0];
  }
  if (param_3 == 1) {
    return auStack_28[1];
  }
  if (param_3 == 2) {
    return auStack_28[2];
  }
  sub_DllField_00000330(0, 0, 0);
  return auStack_28[0];
}

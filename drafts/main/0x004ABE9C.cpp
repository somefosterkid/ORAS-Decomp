//@flags: fpregO2
//! 0x004ABE9C sub_main_004ABE9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0015E8A0(int *param_1, undefined4 *param_2, undefined4 *param_3, s32);
//! 0x004ABE9C sub_main_004ABE9C
extern "C" void sub_main_004ABE9C(u8 *param_1,int *param_2)
{
  int k57 = 0;
  int* param_2_c38;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_18;
  
  param_2_c38 = param_2;
  
  iVar1 = param_2_c38[1];
  if (*param_2_c38 != iVar1) {
    param_2_c38[1] = iVar1 - (iVar1 - *param_2_c38 & 0xfffffffcU);
  }
  { u8 *sb0 = param_1 + 0x100; iVar1 = 0;
  if (*(ushort *)(sb0 + 0x4) != 0xffffffff) {
    do {
      u16 iVar1_t63 = iVar1;
      uStack_18 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x9c) + iVar1_t63 * 4) + 0x18);
      puVar2 = (undefined4 *)param_2_c38[1];
      if (!(!(!(puVar2 == (undefined4 *)param_2_c38[2])))) {
        param_2_c38[1] = (int)(puVar2 + 1);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = uStack_18;
        }
      
      iVar1 = iVar1 + 1;} else {
        sub_main_0015E8A0(param_2_c38,puVar2,&uStack_18, 0);
      
      iVar1 = iVar1 + 1;}} while (iVar1 < (int)(*(ushort *)(sb0 + 0x4) + 1));
  } }
  return;
}


//@flags: O2
//! 0x00455C64 sub_main_00455C64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004E7DBC(...);
extern "C" int sub_main_004E7F3C(...);
//! 0x00455C64 sub_main_00455C64
extern "C" void sub_main_00455C64(u8 *param_1,int param_2)
{
  u8 *param_1_c = param_1;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *apiStack_34 [2];
  undefined4 auStack_2c [2];
  
  if ((*(int *)(param_1_c + 0x8c) != 0) && (*(char *)(*(int *)(param_1_c + 0x8c) + 0x18) == '\x06')) {
    iVar1 = *(int *)(param_1_c + 0x1c);
    if (iVar1 != 0) {
      if (param_2 != 0) {
        uVar3 = *(uint *)(iVar1 + 0x140) | 0x20;
      } else {
        uVar3 = *(uint *)(iVar1 + 0x140) & 0xffffffdf;
      }
      *(uint *)(iVar1 + 0x140) = uVar3;
    }
    iVar1 = sub_main_004E7DBC(param_1_c);
    if (*(int *)(param_1_c + 0x28) != 0) {
      iVar4 = *(int *)(*(int *)(param_1_c + 0x28) + iVar1 * 4);
      auStack_2c[0] = 0;
      do {
        apiStack_34[0] = (int *)0x0;
        uStack_38 = 0xffffffff;
        u8 * param_1_c_t80 = param_1_c;
        u8* a_61 = param_1_c_t80;
        iVar2 = sub_main_004E7F3C(a_61,0,auStack_2c,apiStack_34,&uStack_38);
        if (apiStack_34[0] != (int *)0x0 && iVar4 != 0) {
          (**(code **)(*apiStack_34[0] + 0x100))(apiStack_34[0],param_2,uStack_38);
        }
      } while (iVar2 != 0);
    }
    if (*(int *)(param_1_c + 0x2c) != 0) {
      iVar1 = *(int *)(*(int *)(param_1_c + 0x2c) + iVar1 * 4);
      uStack_40 = 0;
      do {
        uStack_44 = 0xffffffff;
        piStack_3c = (int *)0x0;
        iVar4 = sub_main_004E7F3C(param_1_c,2,&uStack_40,&piStack_3c,&uStack_44);
        if (piStack_3c != (int *)0x0 && iVar1 != 0) {
          (**(code **)(*piStack_3c + 0x100))(piStack_3c,param_2,uStack_44);
        }
      } while (iVar4 != 0);
    }
  }
  return;
}


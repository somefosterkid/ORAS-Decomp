//! 0x0043FF50 sub_main_0043FF50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0012D264(...);
extern "C" int sub_main_0012FF58(...);
extern "C" int sub_main_0014E380(...);
extern "C" int sub_main_00151D10(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" undefined4 sub_main_00430700(...);
extern "C" undefined8 sub_main_0043D7AC(...);
extern u32 *data_0062F808;
extern uint data_004400B4;
extern "C" void sub_main_0043FF50(u8 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint auStack_c0 [2];
  undefined1 auStack_b8 [60];
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 uStack_68;
  undefined1 uStack_67;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar2 = sub_main_0014E380();
  iVar2 = sub_main_0012FF58(**(int **)(iVar2 + 0x1c) + 0x14f68);
  if (iVar2 != 0) {
    sub_main_003016E0(auStack_b8,0x68);
    uVar1 = data_004400B4;
    iStack_7c = 0;
    iStack_78 = 0;
    iStack_74 = 0;
    uStack_68 = 1;
    uStack_67 = 1;
    auStack_c0[0] = data_004400B4 & 0xffffff;
    auStack_c0[1] = 0;
    uVar4 = sub_main_0043D7AC(param_2,auStack_c0);
    uStack_24 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (((int)uVar4 != 0) && ((auStack_c0[0] & 0xffffff) == uVar1)) {
      iStack_28 = iStack_7c;
      iStack_20 = iStack_78;
      iStack_1c = iStack_74;
      iVar2 = *data_0062F808;
      if (((((*(int *)(iVar2 + 0x44) != iStack_7c) || (*(int *)(iVar2 + 0x44) == 0)) &&
           ((iStack_74 != *(int *)(iVar2 + 0x4c) || iStack_78 != *(int *)(iVar2 + 0x48) ||
            (*(int *)(iVar2 + 0x48) == 0 && *(int *)(iVar2 + 0x4c) == 0)))) &&
          ((iVar2 = sub_main_00151D10(*(undefined4 *)(param_1 + 0x20),&iStack_28),
           param_5 == 0 || iVar2 == 0 || (1 < *(byte *)(iVar2 + 0xc3))))) &&
         ((iVar2 != 0 || param_4 != 0) || param_5 != 0)) {
        uVar3 = sub_main_00430700(*(undefined4 *)(param_1 + 0x1c),&iStack_28,1);
        sub_main_0012D264(param_1,auStack_c0,uVar3,param_4);
      }
    }
  }
  return;
}


//! 0x004F13D0 sub_main_004F13D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" int _Z12sub_00151D10jPKv(...);
extern "C" undefined4 sub_main_0012D264(...);
extern "C" uint sub_main_0012FF58(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" undefined4 sub_main_00430700(...);
extern "C" int sub_main_0043D7AC(...);
extern "C" void sub_main_004F13D0(u8 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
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
  
  uVar1 = _Z12sub_0014E380v();
  uVar1 = sub_main_0012FF58((byte *)(**(int **)(uVar1 + 0x1c) + 0x14f68));
  if (uVar1 != 0) {
    sub_main_003016E0(auStack_b8,0x68);
    uVar1 = ((uint)0xE1B04000);
    uVar3 = 0;
    iStack_7c = 0;
    iStack_78 = 0;
    iStack_74 = 0;
    uStack_68 = 1;
    uStack_67 = 1;
    auStack_c0[0] = ((uint)0xE1B04000) & 0xffffff;
    auStack_c0[1] = 0;
    iVar2 = sub_main_0043D7AC(param_2,auStack_c0);
    if ((iVar2 != 0) && ((auStack_c0[0] & 0xffffff) == uVar1)) {
      iStack_28 = iStack_7c;
      iStack_20 = iStack_78;
      iStack_1c = iStack_74;
      iVar2 = *((u32 *)0x15D400C3U);
      if (((((*(int *)(iVar2 + 0x44) != iStack_7c) || (*(int *)(iVar2 + 0x44) == 0)) &&
           ((iStack_74 != *(int *)(iVar2 + 0x4c) || iStack_78 != *(int *)(iVar2 + 0x48) ||
            (*(int *)(iVar2 + 0x48) == 0 && *(int *)(iVar2 + 0x4c) == 0)))) &&
          ((uStack_24 = uVar3,
           iVar2 = _Z12sub_00151D10jPKv(*(undefined4 *)(param_1 + 0x1c),&iStack_28),
           param_5 == 0 || iVar2 == 0 || (1 < *(byte *)(iVar2 + 0xc3))))) &&
         ((iVar2 != 0 || param_4 != 0) || param_5 != 0)) {
        uVar3 = sub_main_00430700(*(undefined4 *)(param_1 + 0x18),&iStack_28,1);
        sub_main_0012D264(param_1 + -4,auStack_c0,uVar3,param_4);
      }
    }
  }
  return;
}


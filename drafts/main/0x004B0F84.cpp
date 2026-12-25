//! 0x004B0F84 sub_main_004B0F84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010048A(...);
extern "C" u16 sub_main_0010275C(...);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_004B0F84(u8 *param_1,u16 *param_2)
{
  u16 sVar1;
  int iVar2;
  u16 *psVar3;
  s8 iVar4;
  bool bVar5;
  int auStack_28 [2];
  u16 *psStack_24;
  int auStack_20 [4];
  u16 *psStack_1c;
  
  iVar4 = -1;
  if (*(u16 **)(param_1 + 4) != (u16 *)0x0 && param_2 != (u16 *)0x0) {
    bVar5 = **(u16 **)(param_1 + 4) != 0;
    sVar1 = 0;
    if (bVar5) {
      sVar1 = *param_2;
    }
    if (bVar5 && sVar1 != 0) {
      sub_main_00186220(auStack_28, 0);
      if (psStack_24 != (u16 *)0x0) {
        sVar1 = *psStack_24;
        psVar3 = psStack_24;
        while (sVar1 != 0) {
          sVar1 = sub_main_0010275C(sVar1);
          *psVar3 = sVar1;
          psVar3 = psVar3 + 1;
          sVar1 = *psVar3;
        }
      }
      sub_main_00186220(auStack_20,param_2);
      if (psStack_1c != (u16 *)0x0) {
        sVar1 = *psStack_1c;
        psVar3 = psStack_1c;
        while (sVar1 != 0) {
          sVar1 = sub_main_0010275C(sVar1);
          *psVar3 = sVar1;
          psVar3 = psVar3 + 1;
          sVar1 = *psVar3;
        }
      }
      iVar2 = sub_main_0010048A(psStack_24,psStack_1c);
      if (iVar2 != 0) {
        iVar4 = iVar2 - (int)psStack_24 >> 1;
      }
      sub_main_0018627C(auStack_20);
      sub_main_0018627C(auStack_28);
    }
  }
  return iVar4;
}


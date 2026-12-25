//! DllBattle:0x00017E44 sub_DllBattle_00017E44
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000006D0(void);
extern "C" int sub_DllBattle_000006D8(void);
extern "C" int sub_DllBattle_000006E0(int);
extern "C" int sub_DllBattle_00000770(...);
extern "C" int sub_DllBattle_00000778(...);
extern "C" int sub_DllBattle_000A5360(void);
extern int * data_000180AC;
extern ushort * data_000180B0;
extern u32 * data_000180B4;
extern int data_000180B8;
extern "C" undefined4 sub_DllBattle_00017E44(u8 *param_1,int *param_2)
{
  int *piVar1;
  ushort *puVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char acStack_30 [4];
  undefined1 auStack_2c [8];
  
  sub_DllBattle_000006D0();
  iVar5 = sub_DllBattle_000006D8();
  if (iVar5 == 0) {
    sub_DllBattle_000006D0();
    puVar2 = data_000180B0;
    iVar5 = sub_DllBattle_000006E0(0);
    piVar1 = data_000180AC;
    if (iVar5 == 0) {
      iVar5 = *param_2;
      if (iVar5 == 0) {
        bVar4 = *(byte *)(param_1 + 0x815);
        if (*data_000180AC != 0) {
          *data_000180B0 = (ushort)bVar4;
          puVar2[1] = 0x65;
          *(byte *)((int)piVar1 + 10) = bVar4;
          iVar5 = sub_DllBattle_00000770(*piVar1,puVar2,4,1);
          if (iVar5 == 0) {
            return 0;
          }
        }
        *param_2 = *param_2 + 1;
        return 0;
      }
      if (iVar5 == 1) {
        iVar5 = sub_DllBattle_000A5360();
        if (iVar5 == 0) {
          return 0;
        }
        *(undefined1 *)(param_1 + 0x813) = 0;
        *(bool *)(param_1 + 0x817) = *(char *)((int)piVar1 + 0xb) == *(char *)((int)piVar1 + 10);
        if (*piVar1 == 0) {
          uVar3 = 0x65;
        }
        else {
          uVar3 = *data_000180B4;
        }
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x11e) = uVar3;
        if (*(char *)((int)piVar1 + 0xb) == *(char *)((int)piVar1 + 10)) {
          *param_2 = 0;
          return 0;
        }
        iVar5 = 3;
      }
      else {
        if (iVar5 != 0) {
          if (iVar5 != 3) {
            return 0;
          }
          if (*data_000180AC != 0) {
            if (*(char *)((int)data_000180AC + 0xe) == '\0') {
              iVar5 = sub_DllBattle_00000778
                                (*data_000180AC,auStack_2c,data_000180AC + 0xc9,0x18,acStack_30,0);
              if (iVar5 == 0) {
                return 0;
              }
              if (acStack_30[0] != '\x02') {
                return 0;
              }
              *(undefined1 *)((int)piVar1 + 0xe) = 1;
            }
            uVar9 = *(undefined4 *)(data_000180B8 + 0x2cc);
            uVar6 = *(undefined4 *)(data_000180B8 + 700);
            uVar7 = *(undefined4 *)(data_000180B8 + 0x2c0);
            uVar8 = *(undefined4 *)(data_000180B8 + 0x2c4);
            uVar10 = *(undefined4 *)(data_000180B8 + 0x2c8);
            *(undefined4 *)(param_1 + 0xa44) = *(undefined4 *)(data_000180B8 + 0x2d0);
            *(undefined4 *)(param_1 + 0xa40) = uVar9;
            *(undefined4 *)(param_1 + 0xa30) = uVar6;
            *(undefined4 *)(param_1 + 0xa34) = uVar7;
            *(undefined4 *)(param_1 + 0xa38) = uVar8;
            *(undefined4 *)(param_1 + 0xa3c) = uVar10;
          }
          iVar5 = *(int *)(param_1 + 0x10);
          *(undefined2 *)(iVar5 + 0x114) = *(undefined2 *)(param_1 + 0xa40);
          uVar6 = *(undefined4 *)(param_1 + 0xa34);
          uVar7 = *(undefined4 *)(param_1 + 0xa38);
          uVar8 = *(undefined4 *)(param_1 + 0xa3c);
          *(undefined4 *)(iVar5 + 0x128) = *(undefined4 *)(param_1 + 0xa30);
          *(undefined4 *)(iVar5 + 300) = uVar6;
          *(undefined4 *)(iVar5 + 0x130) = uVar7;
          *(undefined4 *)(iVar5 + 0x134) = uVar8;
          CopyBlockTo<u32, 4>((u32 *) &*(undefined4 *)(param_1 + 0x28), (const u32 *) &*(undefined4 *)(param_1 + 0xa30));
          *(byte *)(param_1 + 0x81c) =
               *(byte *)(param_1 + 0x81c) & 0xfb | (*(byte *)(param_1 + 0xa47) & 1) << 0;
          *(undefined1 *)(param_1 + 0x80c) = *(undefined1 *)(param_1 + 0xa46);
          *(undefined2 *)(param_1 + 0x80e) = *(undefined2 *)(param_1 + 0xa42);
          *(undefined2 *)(param_1 + 0x810) = *(undefined2 *)(param_1 + 0xa44);
          return 1;
        }
        CopyBlockTo<u32, 4>((u32 *) &*(undefined4 *)(param_1 + 0xa30), (const u32 *) &*(undefined4 *)(param_1 + 0x28));
        iVar5 = *(int *)(param_1 + 0x10);
        *(undefined2 *)(param_1 + 0xa40) = *(undefined2 *)(iVar5 + 0x114);
        *(undefined2 *)(param_1 + 0xa42) = *(undefined2 *)(iVar5 + 0x96);
        *(undefined2 *)(param_1 + 0xa44) = *(undefined2 *)(iVar5 + 0x98);
        if ((*(uint *)(iVar5 + 0xa8) & 0x1000) == 0) {
          *(undefined1 *)(param_1 + 0xa46) = 0;
          bVar4 = *(byte *)(param_1 + 0xa47) & 0xf0 | 1;
        }
        else {
          *(undefined1 *)(param_1 + 0xa46) = *(undefined1 *)(param_1 + 0x80c);
          bVar4 = *(byte *)(param_1 + 0xa47) & 0xf0 | (byte)((*(byte *)(param_1 + 0x81c) & 7) >> 0);
        }
        *(byte *)(param_1 + 0xa47) = bVar4;
        if ((*piVar1 != 0) &&
           (iVar5 = sub_DllBattle_00000770(*piVar1,param_1 + 0xa30,0x18,0), iVar5 == 0)) {
          return 0;
        }
        iVar5 = *param_2 + 1;
      }
      *param_2 = iVar5;
      return 0;
    }
  }
  *(byte *)(param_1 + 0x81c) = *(byte *)(param_1 + 0x81c) | 1;
  return 1;
}


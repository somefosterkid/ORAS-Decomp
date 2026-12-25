//! 0x001F5488 sub_main_001F5488
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int *sub_main_00143E94(u8 *);
extern "C" uint sub_main_0056BFA0(u8 *, int, int, uint *, int, ushort *, int);
extern "C" uint sub_main_0056C1CC(u8 *, int, int, uint *, int, ushort *, int);
extern "C" uint sub_main_0056C3D0(u8 *, undefined1 *, undefined1 *, uint *, int, int);
extern uint data_001F5748;
extern uint data_001F574C;
extern uint data_001F5750;
extern int data_001F5754[];
extern uint data_001F5758;
extern "C" uint sub_main_001F5488(u8 *param_1,undefined4 *param_2,int *param_3)
{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  ushort *puVar7;
  int iVar8;
  uint ua_r4;
  int ua_r5;
  uint ua_r8;
  bool bVar9;
  int iStack_a0;
  uint uStack_7c;
  int iStack_78;
  ushort *puStack_74;
  undefined1 auStack_70 [4];
  uint uStack_6c;
  int iStack_68;
  uint uStack_64;
  int iStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [12];
  
  if (*param_3 == 4) {
    iVar3 = param_3[1];
  }
  else {
    iVar3 = 0;
  }
  uVar4 = sub_main_0056C3D0(param_1 + 0x20,auStack_5c,auStack_50,&uStack_7c,0,iVar3);
  if (-1 < (int)uVar4) {
    uVar4 = data_001F5748 ^ uStack_7c;
    iVar3 = iStack_78 * 2 >> 1;
    iVar8 = iVar3 + -1;
    if (0 < iVar8) {
      puVar7 = puStack_74 + -1;
      if (-1 < iStack_78 << 0x1f) {
        uVar4 = (uint)*puStack_74 ^ (uVar4 >> 5 | uVar4 << 0x1b);
        puVar7 = puStack_74;
      }
      uVar2 = puVar7[1];
      for (iVar8 = iVar8 >> 1; iVar8 != 0; iVar8 = iVar8 + -1) {
        uVar4 = (uint)uVar2 ^ (uVar4 >> 5 | uVar4 << 0x1b);
        uVar2 = puVar7[3];
        uVar4 = (uint)puVar7[2] ^ (uVar4 >> 5 | uVar4 << 0x1b);
        puVar7 = puVar7 + 2;
      }
    }
    iVar3 = iVar3 + -1;
    if (-1 < iVar3) {
      uVar4 = (uint)puStack_74[iVar3] ^ (uVar4 >> 5 | uVar4 << 0x1b);
    }
    uVar4 = sub_main_0056C1CC(param_1 + 0x48,auStack_34,auStack_70,&uStack_7c,uVar4,puStack_74,
                              iStack_78 << 1);
    if ((int)uVar4 < 0) {
      uVar5 = (uVar4 & 0x3fc00) >> 10;
      bVar9 = uVar5 == 0x11;
      if (bVar9) {
        uVar5 = uVar4 & 0x3ff;
      }
      if (bVar9 && uVar5 == 0x6f) {
        uStack_7c = data_001F5748 ^ uStack_7c;
        iVar3 = iStack_78 * 2 >> 1;
        iVar8 = iVar3 + -1;
        if (0 < iVar8) {
          puVar7 = puStack_74 + -1;
          if (-1 < iStack_78 << 0x1f) {
            uStack_7c = (uint)*puStack_74 ^ (uStack_7c >> 5 | uStack_7c << 0x1b);
            puVar7 = puStack_74;
          }
          uVar2 = puVar7[1];
          for (iVar8 = iVar8 >> 1; iVar8 != 0; iVar8 = iVar8 + -1) {
            uVar4 = (uint)uVar2 ^ (uStack_7c >> 5 | uStack_7c << 0x1b);
            uVar2 = puVar7[3];
            uStack_7c = (uint)puVar7[2] ^ (uVar4 >> 5 | uVar4 << 0x1b);
            puVar7 = puVar7 + 2;
          }
        }
        iVar3 = iVar3 + -1;
        if (-1 < iVar3) {
          uStack_7c = (uint)puStack_74[iVar3] ^ (uStack_7c >> 5 | uStack_7c << 0x1b);
        }
        uVar5 = sub_main_0056BFA0(param_1 + 0x20,auStack_30,auStack_44,&uStack_7c,uStack_7c,
                                  puStack_74,iStack_78 << 1);
        uVar4 = data_001F574C;
        if ((uVar5 & 0x80000000) != 0) {
          uVar1 = (uVar5 & 0x3fc00) >> 10;
          bVar9 = uVar1 == 0x11;
          if (bVar9) {
            uVar1 = uVar5 & 0x3ff;
          }
          uVar4 = uVar5;
          if (bVar9 && uVar1 == 0x6f) {
            uVar4 = data_001F5750;
          }
        }
      }
    }
    if (-1 < (int)uVar4) {
      iStack_a0 = iStack_60;
      uVar4 = 0;
      ua_r4 = uStack_6c;
      ua_r5 = iStack_68;
      ua_r8 = uStack_64;
    }
  }
  if (-1 < (int)uVar4) {
    piVar6 = (int *)sub_main_00143E94(param_1 + 0xb8);
    if (piVar6 != (int *)0x0) {
      uVar4 = *(uint *)(param_1 + 0xb0);
      *(int * *)piVar6 = data_001F5754;
      piVar6[5] = ua_r5 + iStack_a0 + (uint)CARRY4(ua_r4) +
                  (uint)CARRY4(ua_r4 + ua_r8,uVar4);
      piVar6[2] = uVar4 + ua_r4;
      ((u8 * *)piVar6)[1] = param_1;
      piVar6[3] = ua_r5 + (uint)CARRY4(uVar4);
      piVar6[4] = ua_r4 + ua_r8 + uVar4;
      piVar6[6] = *(int *)(param_1 + 4);
    }
    *(int * *)param_2 = piVar6;
    uVar4 = data_001F5758;
    if (piVar6 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar6 + 0x18))(piVar6,*(undefined4 *)(param_1 + 4));
      uVar4 = 0;
      if ((int)uVar5 < 0) {
        (**(code **)(*(int *)*param_2 + 0x30))((int *)*param_2);
        *param_2 = 0;
        uVar4 = uVar5;
      }
    }
  }
  return uVar4;
}


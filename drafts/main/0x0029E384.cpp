//@flags: fpreg
//! 0x0029E384 sub_main_0029E384
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_00163ED0(...);
extern "C" void sub_main_00170CD8(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_00173504(...);
extern "C" int sub_main_001784F0(...);
extern "C" int sub_main_001797E4(...);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" void sub_main_0021936C(...);
extern "C" void sub_main_00233D50(...);
extern "C" undefined4 sub_main_002517F8(...);
extern "C" undefined2 sub_main_002AEDF0(...);
extern "C" undefined8 sub_main_004B1B08(...);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" void sub_main_0052C210(...);
extern int data_0029E97C[];
extern "C" void sub_main_0029E384(int *param_1,u8 *param_2,undefined4 param_3,undefined1 *param_4)
{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined4 uVar4; undefined4 *uVar4_p; undefined4 *uVar4_p2;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [96];
  
  uVar3 = sub_main_002AEDF0(param_2);
  switch(uVar3) {
  default:
    piStack_ac = data_0029E97C;
    puVar7 = (undefined4 *)sub_main_00173464(&puStack_b8,&piStack_ac);
    sub_main_00233D50(param_1,*puVar7,puVar7[1],puVar7[2]);
    return;
  case 1:
    puStack_b8 = (undefined4 *)0x0;
    piStack_b4 = (int *)0x0;
    piStack_b0 = (int *)0x0;
    piStack_ac = (int *)0x0;
    uStack_a8 = (undefined8)(((u64)uStack_a8 & ~(0xFFFFFFFFULL << 0)) | (((u64)((int *)0x0) & 0xFFFFFFFFULL) << 0));
    uStack_a8 = (undefined8)(((u64)uStack_a8 & ~(0xFFFFFFFFULL << 32)) | (((u64)(0) & 0xFFFFFFFFULL) << 32));
    puVar7 = (undefined4 *)sub_main_00184910(0xc);
    uVar4_p = sub_main_00184910(0x70);
    ((undefined4 * *)puVar7)[2] = uVar4_p;
    *(undefined4 * *)puVar7 = puStack_b8;
    puVar7[1] = 1;
    uStack_a8 = (undefined8)(((u64)uStack_a8 & ~(0xFFFFFFFFULL << 0)) | (((u64)((int *)puVar7[2]) & 0xFFFFFFFFULL) << 0));
    piStack_b0 = (int *)uStack_a8 + 0x1c;
    *(int *)uStack_a8 = (int)(int *)uStack_a8;
    ((int *)uStack_a8)[1] = (int)(int *)uStack_a8;
    puStack_b8 = puVar7;
    piStack_ac = piStack_b0;
    sub_main_0052C210(param_2,&puStack_b8);
    (**(code **)(*param_1 + 0x54))(param_1,&puStack_b8);
    sub_main_00163ED0(param_3,0x8001);
    piVar2 = (int *)uStack_a8;
    if ((int *)uStack_a8 != (int *)0x0) {
      piVar8 = (int *)*(int *)uStack_a8;
      while (piVar1 = piVar8, piVar1 != piVar2) {
        piVar8 = (int *)uStack_a8;
        if (piVar1 != (int *)uStack_a8) {
          piVar8 = (int *)*piVar1;
          *(int **)piVar1[1] = piVar8;
          *(int *)(*piVar1 + 4) = piVar1[1];
          uStack_a8 = (undefined8)(((u64)uStack_a8 & ~(0xFFFFFFFFULL << 32)) | (((u64)(((u32)((ulonglong)(uStack_a8) >> 32)) + -1) & 0xFFFFFFFFULL) << 32));
          (**(code **)piVar1[2])(piVar1 + 2);
          *piVar1 = (int)piStack_b4;
          piStack_b4 = piVar1;
        }
      }
      *(int *)uStack_a8 = (int)piStack_b4;
      piVar2 = (int *)(puStack_b8);
      piStack_b4 = (int *)uStack_a8;
      while (piVar2 != (int *)0x0) {
        puStack_b8 = (undefined4 *)*piVar2;
        sub_main_00160F18(piVar2[2]);
        sub_main_00160F18(piVar2);
        piVar2 = (int *)(puStack_b8);
      }
    }
    break;
  case 2:
    sub_main_001784F0(&puStack_b8);
    sub_main_002517F8(param_2,&puStack_b8);
    (**(code **)(*param_1 + 0x58))(param_1,&puStack_b8);
    sub_main_00163ED0(param_3,((int)0x8002));
    sub_main_00205618(&puStack_b8);
    break;
  case 3:
    puStack_b8 = (undefined4 *)0x0;
    piStack_b4 = (int *)0x0;
    piStack_b0 = (int *)0x0;
    piStack_ac = (int *)0x0;
    uStack_a8 = (undefined8)(((u64)uStack_a8 & ~(0xFFFFFFFFULL << 0)) | (((u64)((int *)0x0) & 0xFFFFFFFFULL) << 0));
    uStack_a8 = (undefined8)(((u64)uStack_a8 & ~(0xFFFFFFFFULL << 32)) | (((u64)(0) & 0xFFFFFFFFULL) << 32));
    puVar7 = (undefined4 *)sub_main_00184910(0xc);
    uVar4_p2 = sub_main_00184910(0x70);
    ((undefined4 * *)puVar7)[2] = uVar4_p2;
    *(undefined4 * *)puVar7 = puStack_b8;
    puVar7[1] = 1;
    uStack_a8 = (undefined8)(((u64)uStack_a8 & ~(0xFFFFFFFFULL << 0)) | (((u64)((int *)puVar7[2]) & 0xFFFFFFFFULL) << 0));
    piStack_b0 = (int *)uStack_a8 + 0x1c;
    *(int *)uStack_a8 = (int)(int *)uStack_a8;
    ((int *)uStack_a8)[1] = (int)(int *)uStack_a8;
    puStack_b8 = puVar7;
    piStack_ac = piStack_b0;
    sub_main_0052C210(param_2,&puStack_b8);
    sub_main_001784F0(auStack_a0);
    sub_main_002517F8(param_2,auStack_a0);
    (**(code **)(*param_1 + 0x5c))(param_1,&puStack_b8,auStack_a0);
    sub_main_00163ED0(param_3,((int)0x8003));
    sub_main_00205618(auStack_a0);
    piVar2 = (int *)uStack_a8;
    if ((int *)uStack_a8 != (int *)0x0) {
      piVar8 = (int *)*(int *)uStack_a8;
      while (piVar1 = piVar8, piVar1 != piVar2) {
        piVar8 = (int *)uStack_a8;
        if (piVar1 != (int *)uStack_a8) {
          piVar8 = (int *)*piVar1;
          *(int **)piVar1[1] = piVar8;
          *(int *)(*piVar1 + 4) = piVar1[1];
          uStack_a8 = (undefined8)(((u64)uStack_a8 & ~(0xFFFFFFFFULL << 32)) | (((u64)(((u32)((ulonglong)(uStack_a8) >> 32)) + -1) & 0xFFFFFFFFULL) << 32));
          (**(code **)piVar1[2])(piVar1 + 2);
          *piVar1 = (int)piStack_b4;
          piStack_b4 = piVar1;
        }
      }
      *(int *)uStack_a8 = (int)piStack_b4;
      piStack_b4 = (int *)uStack_a8;
      piVar2 = (int *)(puStack_b8);
      while (piVar2 != (int *)0x0) {
        puStack_b8 = (undefined4 *)*piVar2;
        sub_main_00160F18(piVar2[2]);
        sub_main_00160F18(piVar2);
        piVar2 = (int *)(puStack_b8);
      }
    }
    break;
  case 4:
    sub_main_0052B818(param_2,&piStack_ac);
    sub_main_00170CD8(param_2,&uStack_a8);
    sub_main_0052B818(param_2,(int)&uStack_a8 + 4);
    (**(code **)(*param_1 + 0x60))(param_1,&piStack_ac,&uStack_a8,(int)&uStack_a8 + 4);
    sub_main_00163ED0(param_3,((int)0x8004));
    *param_4 = 1;
    return;
  case 5:
    sub_main_0052B818(param_2,&piStack_ac);
    sub_main_0052B818(param_2,&uStack_a8);
    sub_main_0052B818(param_2,(int)&uStack_a8 + 4);
    (**(code **)(*param_1 + 100))(param_1,&piStack_ac,&uStack_a8,(int)&uStack_a8 + 4);
    uVar4 = ((undefined4)0x8005);
    goto code_r0x0029e748;
  case 6:
    sub_main_00173504(auStack_98);
    sub_main_0017F3C8(auStack_a0);
    piStack_b0 = (int *)auStack_84;
    piStack_b4 = (int *)auStack_88;
    puStack_b8 = &uStack_8c;
    (**(code **)(*param_1 + 0x68))(param_1,auStack_90,auStack_98,auStack_a0);
    sub_main_00163ED0(param_3,((int)0x8006));
    sub_main_001797E4(param_3,auStack_90,4);
    uStack_a8 = sub_main_004B1B08(auStack_98);
    sub_main_001797E4(param_3,&uStack_a8,8);
    sub_main_0021936C(param_3,auStack_a0);
    sub_main_001797E4(param_3,&uStack_8c,2);
    sub_main_001797E4(param_3,auStack_88,4);
    sub_main_001797E4(param_3,auStack_84,4);
    sub_main_0018627C(auStack_a0);
    break;
  case 7:
    sub_main_0052B818(param_2,(int)&uStack_a8 + 4);
    sub_main_00170CD8(param_2,auStack_a0);
    iVar5 = *(int *)(param_2 + 8);
    if ((uint)(*(int *)(iVar5 + 0x10) - *(int *)(param_2 + 0xc)) < 4) {
      *(undefined1 *)(param_2 + 4) = 1;
      piStack_ac = (int *)0x0;
    }
    else {
      puVar6 = (uint *)(*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0xc) + *(int *)(param_2 + 0xc));
      piStack_ac = (int *)(*puVar6 & 0xffffff | (uint)*(byte *)((int)puVar6 + 3) << 0x18);
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 4;
    }
    sub_main_0052B818(param_2,&uStack_9c);
    puStack_b8 = &uStack_9c;
    (**(code **)(*param_1 + 0x6c))(param_1,(int)&uStack_a8 + 4,auStack_a0,&piStack_ac);
    uVar4 = ((undefined4)0x8007);
code_r0x0029e748:
    sub_main_00163ED0(param_3,uVar4);
  }
  *param_4 = 1;
  return;
}


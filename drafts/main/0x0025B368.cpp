//@flags: fpreg
//! 0x0025B368 sub_main_0025B368
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00161080(void);
extern "C" void sub_main_00163BAC(uint *);
extern "C" void sub_main_00178FC0(u8 *, int *);
extern "C" void sub_main_002068E8(u8 *, int);
extern "C" void sub_main_0023C6DC(u8 *);
extern "C" int sub_main_0026E690(u8 *, int);
extern "C" void sub_main_0029F56C(u8 *, int);
extern "C" int sub_main_002A3CB8(u8 *, u8 *, int);
extern "C" undefined4 sub_main_002A3D28(u8 *, int);
extern "C" int sub_main_002A3D78(u8 *, u8 *, int, u8 *);
extern "C" undefined4 sub_main_002A3E8C(...);
extern "C" void sub_main_002A3F98(u8 *);
extern int data_0025B720;
extern u8 data_0025B724[];
extern undefined4 data_0025B728[];
extern int data_0025B72C;
extern u8 data_0025B730[];
extern u32 data_0025B734[];
extern "C" void sub_main_0025B368(u8 *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4; u8 *iVar4_p;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  bool bVar9;
  bool bVar10;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined *puStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  sub_main_00163BAC(&uStack_20);
  puVar1 = data_0025B728;
  iVar4 = data_0025B720;
  if ((uStack_1c <= *(uint *)(param_1 + 0x2e4) &&
       (uint)(*(uint *)(param_1 + 0x2e0) <= uStack_20) <= uStack_1c - *(uint *)(param_1 + 0x2e4)) &&
     (*(char *)(param_1 + 0x330) == '\0')) {
    while (*(int *)(param_1 + 0x348) != 0) {
      if (*(char *)(*(int *)(param_1 + 0x118) + 0x34) == '\0') {
        iStack_30 = *(int *)(param_1 + 0x118);
        sub_main_002A3E8C(param_1 + 0x1ac,**(int **)(param_1 + 0x344) + 0x28,0x10,
                          **(int **)(param_1 + 0x344) + 8);
      }
      iVar4 = sub_main_0026E690(param_1 + 0x68,0);
      if ((iVar4 == 0) || (*(char *)(*(int *)(param_1 + 0x118) + 0x34) != '\x02')) break;
      piVar7 = (int *)**(int **)(param_1 + 0x344);
      if (piVar7 != *(int **)(param_1 + 0x344)) {
        *(int *)piVar7[1] = *piVar7;
        *(int *)(*piVar7 + 4) = piVar7[1];
        *(int *)(param_1 + 0x348) = *(int *)(param_1 + 0x348) + -1;
        *piVar7 = *(int *)(param_1 + 0x338);
        *(int **)(param_1 + 0x338) = piVar7;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x118) + 0x34) = 0;
    }
    do {
      iVar4 = sub_main_0026E690(param_1 + 0xc0,0);
      if (((iVar4 == 0) ||
          (sub_main_00163BAC(&uStack_28),
          *(undefined **)(param_1 + 0x2e4) < puStack_24 ||
          (int)puStack_24 - *(uint *)(param_1 + 0x2e4) <
          (uint)(*(uint *)(param_1 + 0x2e0) <= uStack_28))) ||
         (*(char *)(*(int *)(param_1 + 0x11c) + 0x34) != '\x02')) break;
      if (*(int *)(*(int *)(param_1 + 0x11c) + 8) == 0x10) {
        sub_main_0023C6DC(param_1 + 0x19c);
        uVar2 = *(int *)(param_1 + 0x19c) - 0x65;
        if (uVar2 < 3) {
          uVar5 = *(undefined4 *)(param_1 + 0x1a0);
          uVar6 = *(undefined4 *)(param_1 + 0x1a4);
          uVar8 = *(undefined4 *)(param_1 + 0x1a8);
          iVar4_p = param_1 + uVar2 * 0x14;
          *(int *)((u8 *)iVar4_p + 0x370) = *(int *)(param_1 + 0x19c);
          *(undefined4 *)((u8 *)iVar4_p + 0x374) = uVar5;
          *(undefined4 *)((u8 *)iVar4_p + 0x378) = uVar6;
          *(undefined4 *)((u8 *)iVar4_p + 0x37c) = uVar8;
          *(int *)((u8 *)iVar4_p + 0x380) = *(int *)((u8 *)iVar4_p + 0x380) + 1;
        }
      }
      if (*(char *)(param_1 + 0x198) == '\x03') {
        if (*(int *)(param_1 + 0x380) != 0) {
LAB_0025b318:
          *(undefined1 *)(param_1 + 0x330) = 1;
          break;
        }
      }
      else if (*(char *)(param_1 + 0x198) == '\x01') {
        bVar9 = *(int *)(param_1 + 0x380) != 0;
        iVar4 = 0;
        if (bVar9) {
          iVar4 = *(int *)(param_1 + 0x394);
        }
        bVar10 = iVar4 != 0;
        if (bVar9 && bVar10) {
          iVar4 = *(int *)(param_1 + 0x3a8);
        }
        if ((bVar9 && bVar10) && iVar4 != 0) goto LAB_0025b318;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x11c) + 0x34) = 0;
      iStack_30 = *(int *)(param_1 + 0x11c);
      uStack_2c = 1;
      iVar4 = sub_main_002A3D78(param_1 + 0x1ac,param_1 + 0x19c,0x10,param_1 + 0x178);
    } while (iVar4 == 0);
    sub_main_0029F56C(param_1,100);
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x374);
  if (*(char *)(param_1 + 0x198) != '\x03') {
    iVar3 = 0;
    if (uVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x39c);
    }
    if ((uVar2 == 0 || iVar3 == 0) && (*(uint *)(param_1 + 0x32c) < 3)) {
      *(uint *)(param_1 + 0x32c) = *(uint *)(param_1 + 0x32c) + 1;
      *(undefined1 *)(param_1 + 0x330) = 0;
      uStack_2c = *puVar1;
      uStack_28 = puVar1[1];
      puStack_24 = (undefined *)(&data_0025B72C);
      iStack_30 = iVar4;
      sub_main_00178FC0(param_1,&iStack_30);
      return;
    }
    uStack_2c = *data_0025B734;
    uStack_28 = data_0025B734[1];
LAB_0025b528:
    puStack_24 = (undefined *)(&data_0025B72C);
    iStack_30 = iVar4;
    sub_main_00178FC0(param_1,&iStack_30);
    return;
  }
  if ((uVar2 != 0) || (3 < *(uint *)(param_1 + 0x32c))) {
    if ((*(uint *)(data_0025B724 + 0xc) <= uVar2) ||
       ((*(char *)(param_1 + 0x3ac) == '\0' || (3 < *(uint *)(param_1 + 0x32c))))) {
      *(uint *)(data_0025B724 + 0xc) = uVar2;
      uStack_2c = *(undefined4 *)(data_0025B730 + 0x2e0);
      uStack_28 = *(uint *)(data_0025B730 + 0x2e4);
      goto LAB_0025b528;
    }
    sub_main_002A3F98(param_1 + 0x1ac);
    sub_main_002A3D28(param_1 + 0x1ac,1);
    uVar2 = 0;
    do {
      uVar5 = sub_main_00161080();
      sub_main_002068E8(param_1 + 0x138,uVar5);
      iVar3 = sub_main_002A3CB8(param_1 + 0x1ac,param_1 + 0x138,0);
      if (iVar3 != 0) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 5);
  }
  *(int *)(param_1 + 0x32c) = *(int *)(param_1 + 0x32c) + 1;
  puVar1 = data_0025B728;
  *(undefined1 *)(param_1 + 0x330) = 0;
  uStack_2c = *puVar1;
  uStack_28 = puVar1[1];
  puStack_24 = (undefined *)(&data_0025B72C);
  iStack_30 = iVar4;
  sub_main_00178FC0(param_1,&iStack_30);
  return;
}


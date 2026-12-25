//! 0x00285838 sub_main_00285838
#include "types.h"
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 *sub_main_001722D0(int, int);
extern "C" undefined4 sub_main_0052B818(u8 *, undefined4 *);
extern "C" undefined4 sub_main_0052B888(...);
extern "C" void sub_main_005719E0(...);
extern "C" void sub_main_002AD3B0();
extern "C" void sub_main_0053FAA0();
extern u8 data_005D9B64[];
extern u8 data_005DA330[];
extern "C" void sub_main_00285838(u8 *param_1,undefined4 param_2)
{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 auStack_2a [3];
  
  puVar4 = (undefined4 *)sub_main_001722D0(param_2,0);
  uVar3 = ((undefined4)data_005DA330);
  uVar2 = ((undefined4)data_005D9B64);
  iVar7 = ((int)0x66666667);
  if (puVar4 != (undefined4 *)0x0) {
    puVar11 = (undefined4 *)puVar4[1];
    puVar13 = (undefined4 *)*puVar4;
    puVar10 = puVar13;
    if (puVar13 != puVar11) {
      do {
        (**(code **)*puVar10)(puVar10);
        puVar10 = puVar10 + 5;
      } while (puVar10 != puVar11);
      iVar5 = (int)((ulonglong)((longlong)iVar7 * (longlong)((int)puVar11 - (int)puVar13)) >> 0x20);
      puVar4[1] = puVar4[1] + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * -0x14;
    }
    iVar5 = *(int *)(param_1 + 8);
    iVar8 = *(int *)(param_1 + 0xc);
    if (!((uint)(*(int *)(iVar5 + 0x10) - iVar8) < 4)) {
      uVar12 = 0;
      puVar6 = (uint *)(*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0xc) + iVar8);
      uVar9 = *puVar6;
      bVar1 = *(byte *)((int)puVar6 + 3);
      *(int *)(param_1 + 0xc) = iVar8 + 4;
      while( true ) {
        if ((uVar9 & 0xffffff | (uint)bVar1 << 0x18) <= uVar12) {
          return;
        }
        if (*(char *)(param_1 + 4) != '\0') {
          return;
        }
        uStack_3c = uVar2;
        sub_main_0052B818(param_1,&uStack_38);
        sub_main_0052B818(param_1,&uStack_34);
        sub_main_0052B818(param_1,&uStack_30);
        sub_main_0052B888(param_1,&uStack_2c);
        sub_main_0052B888(param_1,auStack_2a);
        if (*(char *)(param_1 + 4) != '\0') break;
        puVar10 = (undefined4 *)puVar4[1];
        if (!(puVar10 == (undefined4 *)puVar4[2])) {
          ((undefined4 * *)puVar4)[1] = puVar10 + 5;
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = uVar3;
            puVar10[1] = uStack_38;
            puVar10[2] = uStack_34;
            puVar10[3] = uStack_30;
            *(undefined2 *)(puVar10 + 4) = uStack_2c;
            *(undefined2 *)((int)puVar10 + 0x12) = auStack_2a[0];
            *puVar10 = uVar2;
          }
        } else {
          sub_main_005719E0(puVar4,puVar10,&uStack_3c);
        }
        uVar12 = uVar12 + 1;
      }
      puVar11 = (undefined4 *)puVar4[1];
      puVar13 = (undefined4 *)*puVar4;
      puVar10 = puVar13;
      if (puVar13 != puVar11) {
        do {
          (**(code **)*puVar10)(puVar10);
          puVar10 = puVar10 + 5;
        } while (puVar10 != puVar11);
        iVar7 = (int)((ulonglong)((longlong)iVar7 * (longlong)((int)puVar11 - (int)puVar13)) >> 0x20
                     );
        puVar4[1] = puVar4[1] + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * -0x14;
      }
    } else {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    return;
  }
  sub_main_0010018C(&puStack_60,((int)&sub_main_0053FAA0),0xc,1);
  puVar10 = puStack_5c;
  puVar4 = puStack_60;
  puVar11 = puStack_60;
  if (puStack_60 != puStack_5c) {
    do {
      (**(code **)*puVar11)(puVar11);
      puVar11 = puVar11 + 5;
    } while (puVar11 != puVar10);
    iVar5 = (int)((ulonglong)((longlong)iVar7 * (longlong)((int)puVar10 - (int)puVar4)) >> 0x20);
    puStack_5c = puStack_5c + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * -5;
  }
  iVar5 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0xc);
  if (!((uint)(*(int *)(iVar5 + 0x10) - iVar8) < 4)) {
    uVar12 = 0;
    puVar6 = (uint *)(*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0xc) + iVar8);
    uVar9 = *puVar6;
    bVar1 = *(byte *)((int)puVar6 + 3);
    *(int *)(param_1 + 0xc) = iVar8 + 4;
    while( true ) {
      if (((uVar9 & 0xffffff | (uint)bVar1 << 0x18) <= uVar12) || (*(char *)(param_1 + 4) != '\0'))
      goto LAB_00285a38;
      uStack_50 = uVar2;
      sub_main_0052B818(param_1,&uStack_4c);
      sub_main_0052B818(param_1,&uStack_48);
      sub_main_0052B818(param_1,&uStack_44);
      sub_main_0052B888(param_1,&uStack_40);
      sub_main_0052B888(param_1,&uStack_3e);
      puVar4 = puStack_5c;
      if (*(char *)(param_1 + 4) != '\0') break;
      if (puStack_5c != puStack_58) {
        puVar4 = puStack_5c + 5;
        if (puStack_5c != (undefined4 *)0x0) {
          *puStack_5c = uVar3;
          puStack_5c[1] = uStack_4c;
          puStack_5c[2] = uStack_48;
          puStack_5c[3] = uStack_44;
          *(undefined2 *)(puStack_5c + 4) = uStack_40;
          *(undefined2 *)((int)puStack_5c + 0x12) = uStack_3e;
          *puStack_5c = uVar2;
        }
      } else {
        sub_main_005719E0(&puStack_60,puStack_5c,&uStack_50);
        puVar4 = puStack_5c;
      }
      puStack_5c = puVar4;
      uVar12 = uVar12 + 1;
    }
    puVar10 = puStack_60;
    if (puStack_60 != puStack_5c) {
      do {
        (**(code **)*puVar10)(puVar10);
        puVar10 = puVar10 + 5;
      } while (puVar10 != puVar4);
      iVar7 = (int)((ulonglong)((longlong)iVar7 * (longlong)((int)puVar4 - (int)puStack_60)) >> 0x20
                   );
      puStack_5c = puStack_5c + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * -5;
    }
  } else {
    *(undefined1 *)(param_1 + 4) = 1;
  }
LAB_00285a38:
  __aeabi_vec_dtor(&puStack_60,((int)&sub_main_002AD3B0),0xc,1);
  return;
}


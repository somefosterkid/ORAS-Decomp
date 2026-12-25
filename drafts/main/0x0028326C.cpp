//@flags: fpregO2
//! 0x0028326C sub_main_0028326C
#include "types.h"
extern "C" void sub_main_002AD4D4();
extern "C" void sub_main_0053FAC8();
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_001191FC(undefined4 *param_1);
extern "C" uint * sub_main_001722D0(...);
extern "C" void sub_main_00228CFC(...);
extern "C" void sub_main_00572BBC(...);
extern "C" void sub_main_0028326C(u8 *param_1,undefined4 param_2)
{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar2 = (uint *)sub_main_001722D0(param_2,0);
  iVar5 = ((int)0x2AAAAAAB);
  if (puVar2 != (uint *)0x0) {
    uVar3 = puVar2[1];
    uVar7 = *puVar2;
    if (uVar7 != uVar3) {
      if (uVar7 < uVar3) {
        iVar9 = (int)((ulonglong)((longlong)((int)0x2AAAAAAB) * (longlong)(int)(uVar3 - uVar7)) >> 0x20)
        ;
        uVar8 = (iVar9 >> 1) - (iVar9 >> 0x1f) & 1;
      }
      else {
        uVar8 = 0;
      }
      iVar9 = uVar8 + 1;
      iVar10 = (int)((ulonglong)((longlong)((int)0x2AAAAAAB) * (longlong)(int)(uVar3 - uVar7)) >> 0x20);
      if (iVar9 < ((iVar10 >> 1) - (iVar10 >> 0x1f)) + 1) {
        iVar10 = (int)((ulonglong)((longlong)((int)0x2AAAAAAB) * (longlong)(int)(uVar3 - uVar7)) >> 0x20
                      );
        do {
          iVar9 = iVar9 + 2;
        } while (iVar9 < ((iVar10 >> 1) - (iVar10 >> 0x1f)) + 1);
      }
      iVar9 = (int)((ulonglong)((longlong)((int)0x2AAAAAAB) * (longlong)(int)(uVar3 - uVar7)) >> 0x20);
      puVar2[1] = puVar2[1] + ((iVar9 >> 1) - (iVar9 >> 0x1f)) * -0xc;
    }
    iVar9 = *(int *)(param_1 + 8);
    iVar10 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar9 + 0x10) - iVar10) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      puVar4 = (uint *)(*(int *)(iVar9 + 0x18) + *(int *)(iVar9 + 0xc) + iVar10);
      uVar7 = 0;
      uVar3 = *puVar4;
      bVar1 = *(byte *)((int)puVar4 + 3);
      *(int *)(param_1 + 0xc) = iVar10 + 4;
      while( true ) {
        if ((uVar3 & 0xffffff | (uint)bVar1 << 0x18) <= uVar7) {
          return;
        }
        if (*(char *)(param_1 + 4) != '\0') {
          return;
        }
        sub_main_001191FC(&uStack_3c);
        sub_main_00228CFC(param_1,&uStack_3c);
        if (*(char *)(param_1 + 4) != '\0') break;
        puVar6 = (undefined4 *)puVar2[1];
        if (puVar6 == (undefined4 *)puVar2[2]) {
          sub_main_00572BBC(puVar2,puVar6,&uStack_3c);
        }
        else {
          puVar2[1] = (uint)(puVar6 + 3);
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = uStack_3c;
            puVar6[1] = uStack_38;
            puVar6[2] = uStack_34;
          }
        }
        uVar7 = uVar7 + 1;
      }
      uVar3 = puVar2[1];
      uVar7 = *puVar2;
      if (uVar7 != uVar3) {
        if (uVar7 < uVar3) {
          iVar9 = (int)((ulonglong)((longlong)iVar5 * (longlong)(int)(uVar3 - uVar7)) >> 0x20);
          uVar8 = (iVar9 >> 1) - (iVar9 >> 0x1f) & 1;
        }
        else {
          uVar8 = 0;
        }
        iVar9 = uVar8 + 1;
        iVar10 = (int)((ulonglong)((longlong)iVar5 * (longlong)(int)(uVar3 - uVar7)) >> 0x20);
        if (iVar9 < ((iVar10 >> 1) - (iVar10 >> 0x1f)) + 1) {
          iVar10 = (int)((ulonglong)((longlong)iVar5 * (longlong)(int)(uVar3 - uVar7)) >> 0x20);
          do {
            iVar9 = iVar9 + 2;
          } while (iVar9 < ((iVar10 >> 1) - (iVar10 >> 0x1f)) + 1);
        }
        iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)(int)(uVar3 - uVar7)) >> 0x20);
        puVar2[1] = uVar3 + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * -0xc;
      }
    }
    return;
  }
  sub_main_0010018C(&puStack_4c,((int)&sub_main_0053FAC8),0xc,1);
  if (puStack_4c != puStack_48) {
    if (puStack_4c < puStack_48) {
      iVar9 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puStack_48 - (int)puStack_4c)) >>
                   0x20);
      uVar3 = (iVar9 >> 1) - (iVar9 >> 0x1f) & 1;
    }
    else {
      uVar3 = 0;
    }
    iVar9 = uVar3 + 1;
    iVar10 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puStack_48 - (int)puStack_4c)) >>
                  0x20);
    if (iVar9 < ((iVar10 >> 1) - (iVar10 >> 0x1f)) + 1) {
      iVar10 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puStack_48 - (int)puStack_4c)) >>
                    0x20);
      do {
        iVar9 = iVar9 + 2;
      } while (iVar9 < ((iVar10 >> 1) - (iVar10 >> 0x1f)) + 1);
    }
    iVar9 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puStack_48 - (int)puStack_4c)) >>
                 0x20);
    puStack_48 = puStack_48 + ((iVar9 >> 1) - (iVar9 >> 0x1f)) * -3;
  }
  iVar9 = *(int *)(param_1 + 8);
  iVar10 = *(int *)(param_1 + 0xc);
  if ((uint)(*(int *)(iVar9 + 0x10) - iVar10) < 4) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    uVar7 = 0;
    puVar2 = (uint *)(*(int *)(iVar9 + 0x18) + *(int *)(iVar9 + 0xc) + iVar10);
    uVar3 = *puVar2;
    bVar1 = *(byte *)((int)puVar2 + 3);
    *(int *)(param_1 + 0xc) = iVar10 + 4;
    while( true ) {
      if (((uVar3 & 0xffffff | (uint)bVar1 << 0x18) <= uVar7) || (*(char *)(param_1 + 4) != '\0'))
      goto LAB_00283454;
      sub_main_001191FC(&uStack_58);
      sub_main_00228CFC(param_1,&uStack_58);
      if (*(char *)(param_1 + 4) != '\0') break;
      if (puStack_48 == puStack_44) {
        sub_main_00572BBC(&puStack_4c,puStack_48,&uStack_58);
        puVar6 = puStack_48;
      }
      else {
        puVar6 = puStack_48 + 3;
        if (puStack_48 != (undefined4 *)0x0) {
          *puStack_48 = uStack_58;
          puStack_48[1] = uStack_54;
          puStack_48[2] = uStack_50;
        }
      }
      puStack_48 = puVar6;
      uVar7 = uVar7 + 1;
    }
    puVar6 = puStack_4c;
    if (puStack_4c != puStack_48) {
      do {
        puVar6 = puVar6 + 3;
      } while (puVar6 != puStack_48);
      iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puStack_48 - (int)puStack_4c)) >>
                   0x20);
      puStack_48 = puStack_48 + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * -3;
    }
  }
LAB_00283454:
  __aeabi_vec_dtor(&puStack_4c,((int)&sub_main_002AD4D4),0xc,1);
  return;
}


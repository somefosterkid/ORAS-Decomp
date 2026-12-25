//@flags: fpreg
//! 0x0026B9AC sub_main_0026B9AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern u8 data_0066ABD8[];
extern "C" void sub_main_003B6B04();
extern "C" void sub_main_003B6EC8();
extern "C" void sub_main_0017E9BC(int param_1);
extern "C" void sub_main_0017EA10(...);
extern "C" undefined4 * sub_main_00184910(...);
extern "C" undefined4 sub_main_0026BEDC(int * *);
extern "C" undefined4 sub_main_0026BFD8(int, int, undefined4 *);
extern "C" void sub_main_0026C1DC(int * *, int * *);
extern "C" void sub_main_003B6C58(...);
extern "C" uint * sub_main_0056FC74(...);
extern "C" uint * sub_main_0056FCEC(...);
static void sub_main_0026B9AC_body(s32 k0) {
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int **ppiVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  
  uVar2 = ((undefined4)data_0066ABD8);
  sub_main_0017E9BC(((undefined4)data_0066ABD8));
  iVar3 = ((int)data_006124E0);
  if (*(int *)(((int)data_006124E0) + 0x80) == 0) {
    sub_main_0017E9BC(uVar2);
    cVar1 = *(char *)(*(int *)(iVar3 + 0x164) + 0x23c);
    sub_main_0017EA10();
    uVar4 = ((undefined4)data_0066ABD8);
    if (cVar1 != '\0') {
      piStack_68 = (int *)0x0;
      piStack_64 = (int *)0x0;
      uStack_60 = k0;
      sub_main_0017E9BC(((undefined4)data_0066ABD8));
      iVar9 = *(int *)(iVar3 + 0x164);
      if (!(*(int *)(iVar9 + 0x234) - *(int *)(iVar9 + 0x230) >> 3 == 0)) {
        sub_main_0056FCEC(&piStack_68,iVar9 + 0x230);
      }
      else {
        uStack_80 = k0;
        uStack_7c = k0;
        piStack_78 = (int *)0x0;
        sub_main_0026BFD8(0x4b000,((int)0x554),&uStack_80);
        sub_main_0056FCEC(&piStack_68,&uStack_80);
        sub_main_0056FC74(&uStack_80);
      }
      sub_main_0017EA10(uVar4);
      uVar4 = sub_main_0026BEDC(&piStack_68);
      uVar5 = sub_main_00184910();
      *(undefined4 * *)(iVar3 + 0x78) = uVar5;
      *(undefined4 *)(iVar3 + 0x7c) = uVar4;
      puVar6 = (undefined4 *)sub_main_00184910(0x14);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = k0;
        puVar6[1] = k0;
        puVar6[2] = k0;
        *(undefined1 *)(puVar6 + 3) = k0;
        *(undefined1 *)((int)puVar6 + 0xd) = k0;
        puVar6[4] = k0;
      }
      iVar9 = k0;
      piStack_4c = *(int **)(iVar3 + 0x78);
      {
          piVar7 = piStack_68;
          if (piStack_64 != piVar7) {
              for (;;) {
                iVar9 = (*piVar7 + 0xbU & 0xfffffffc) * piVar7[1] + iVar9;
                  piVar7 = piVar7 + 2;
                  if (!(piStack_64 != piVar7)) break;
              }
          }
      }
      piStack_70 = (int *)0x0;
      piStack_48 = (int *)0x20;
      piStack_58 = (int *)((int)piStack_64 - (int)piStack_68 >> 3);
      ppiVar8 = &piStack_58;
      if (piStack_58 < (int *)0x20) {
        ppiVar8 = &piStack_48;
      }
      piStack_78 = (int *)0x0;
      piStack_74 = (int *)0x0;
      piVar11 = *ppiVar8;
      piStack_78 = (int *)sub_main_00184910((int)piVar11 << 3);
      piVar7 = piStack_78;
      {
          piVar10 = piStack_68;
          if (piVar10 != piStack_64) {
              for (;;) {
                if (piVar7 != (int *)0x0) {
                  iVar12 = piVar10[1];
                  *piVar7 = *piVar10;
                  piVar7[1] = iVar12;
                }
                piVar7 = piVar7 + 2;
                  piVar10 = piVar10 + 2;
                  if (!(piVar10 != piStack_64)) break;
              }
          }
      }
      piStack_74 = piStack_78 + ((int)piStack_64 - (int)piStack_68 >> 3) * 2;
      piStack_70 = piStack_78 + (int)piVar11 * 2;
      sub_main_003B6C58(puVar6,piStack_4c,iVar9,&piStack_78);
      sub_main_0056FC74(&piStack_78);
      *(undefined4 **)(iVar3 + 0x1d0) = puVar6;
      piStack_5c = (int *)0x0;
      piStack_58 = (int *)0x0;
      uStack_54 = k0;
      sub_main_0026C1DC(&piStack_5c,&piStack_68);
      puVar6 = (undefined4 *)sub_main_00184910(0x14);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = k0;
        puVar6[1] = k0;
        puVar6[2] = k0;
        *(undefined1 *)(puVar6 + 3) = k0;
        *(undefined1 *)((int)puVar6 + 0xd) = k0;
        puVar6[4] = k0;
      }
      iStack_50 = *(int *)(iVar3 + 0x78) + iVar9;
      iVar9 = k0;
      {
          piVar7 = piStack_5c;
          if (piStack_58 != piVar7) {
              for (;;) {
                iVar9 = (*piVar7 + 0xbU & 0xfffffffc) * piVar7[1] + iVar9;
                  piVar7 = piVar7 + 2;
                  if (!(piStack_58 != piVar7)) break;
              }
          }
      }
      piStack_48 = (int *)0x0;
      piStack_44 = (int *)0x0;
      piStack_6c = (int *)0x20;
      piStack_78 = (int *)((int)piStack_58 - (int)piStack_5c >> 3);
      ppiVar8 = &piStack_78;
      if (piStack_78 < (int *)0x20) {
        ppiVar8 = &piStack_6c;
      }
      piStack_4c = (int *)0x0;
      piVar11 = *ppiVar8;
      piStack_4c = (int *)sub_main_00184910((int)piVar11 << 3);
      piVar7 = piStack_4c;
      {
          piVar10 = piStack_5c;
          if (piVar10 != piStack_58) {
              for (;;) {
                if (piVar7 != (int *)0x0) {
                  iVar12 = piVar10[1];
                  *piVar7 = *piVar10;
                  piVar7[1] = iVar12;
                }
                piVar7 = piVar7 + 2;
                  piVar10 = piVar10 + 2;
                  if (!(piVar10 != piStack_58)) break;
              }
          }
      }
      piStack_44 = piStack_4c + (int)piVar11 * 2;
      piStack_48 = piStack_4c + ((int)piStack_58 - (int)piStack_5c >> 3) * 2;
      sub_main_003B6C58(puVar6,iStack_50,iVar9,&piStack_4c);
      sub_main_0056FC74(&piStack_4c);
      *(undefined4 **)(iVar3 + 0x1d4) = puVar6;
      sub_main_0056FC74(&piStack_5c);
      *(undefined4 *)(iVar3 + 0x70) = ((int)&sub_main_003B6B04);
      *(undefined4 *)(iVar3 + 0x74) = ((int)&sub_main_003B6EC8);
      *(undefined1 *)(iVar3 + 7) = 1;
      sub_main_0056FC74(&piStack_68);
    }
  }
  *(int *)(iVar3 + 0x80) = *(int *)(iVar3 + 0x80) + 1;
  sub_main_0017EA10(uVar2);
  return;
}

extern "C" void sub_main_0026B9AC(void) {
    sub_main_0026B9AC_body(0);
}


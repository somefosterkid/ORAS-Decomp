//! 0x00260800 sub_main_00260800
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_main_0010046E(void);
extern "C" undefined4 sub_main_00176598(void);
extern "C" void sub_main_00178848(...);
extern "C" undefined4 sub_main_001792BC(...);
extern "C" int sub_main_00179C74(int, int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F378(...);
extern "C" int sub_main_0017F424(int, int);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int * sub_main_00184910(u32 size);
extern "C" int sub_main_0018627C(void* obj);
extern "C" int sub_main_0018BF44(void);
extern "C" undefined4 sub_main_0018D110(...);
extern "C" void sub_main_00204958(...);
extern "C" int sub_main_00205560(...);
extern "C" undefined4 sub_main_002916D8(int, int);
extern "C" void sub_main_0030182C(void *);
extern "C" int sub_main_004AAAA8(...);
extern "C" void sub_main_004ABF50(int *, int);
extern "C" int sub_main_0056E198(...);
extern "C" int *sub_main_0056E45C(int *);
extern int data_00260CC0;
extern int data_00260CC4;
extern int data_00260CC8;
extern "C" void sub_main_00260800(int param_1)
{
  int sk_00000018;
  int sk_00000030;
  int sk_00000034;
  int sk_00000044;
  int sk_00000070;
  int sk_00000084;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *ua_r4;
  int ua_r5;
  int ua_r6;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int ua_r7;
  int *ua_r8;
  int *ua_r9;
  int ua_r10;
  int *ua_r11;
  bool bVar13;
  undefined8 uVar14;
  int *ist_00000000;
  uint ist_00000004;
  int *ist_0000000c;
  int *ist_00000010;
  int *ist_00000028;
  int ist_00000030;
  int ist_00000034;
  int *ist_00000044;
  undefined4 ist_0000004c;
  int ist_00000058;
  int *ist_0000005c;
  int ist_00000064;
  undefined4 ist_0000006c;
  uint ist_00000070;
  int ist_00000074;
  undefined4 ist_00000078;
  int ist_00000080;
  int ist_00000084;
  
  ist_00000000[2] = param_1;
  *ist_00000000 = *ua_r4;
  ist_00000000[1] = ua_r6;
  *ua_r4 = (int)ist_00000000;
  iVar5 = ist_00000000[2];
  ua_r4[3] = iVar5 + ua_r6 * 0xa0;
  ua_r4[2] = iVar5;
  piVar10 = (int *)ua_r4[2];
  ua_r4[2] = (int)(piVar10 + 0x28);
  if ((uint *)(piVar10 + 2) != (uint *)0x0) {
    piVar10[2] = ist_00000004;
    iVar5 = sub_main_00205560(piVar10 + 3,ist_00000084 + 4);
    uVar7 = *(undefined4 *)(ist_00000084 + 0x74);
    *(undefined4 *)(iVar5 + 0x6c) = *(undefined4 *)(ist_00000084 + 0x70);
    *(undefined4 *)(iVar5 + 0x70) = uVar7;
    *(undefined4 *)(iVar5 + 0x74) = *(undefined4 *)(ist_00000084 + 0x78);
    uVar7 = *(undefined4 *)(ist_00000084 + 0x84);
    *(undefined4 *)(iVar5 + 0x7c) = *(undefined4 *)(ist_00000084 + 0x80);
    *(undefined4 *)(iVar5 + 0x80) = uVar7;
    *(undefined4 *)(iVar5 + 0x84) = *(undefined4 *)(ist_00000084 + 0x88);
    *(undefined4 *)(iVar5 + 0x88) = *(undefined4 *)(ist_00000084 + 0x8c);
    *(undefined4 *)(iVar5 + 0x8c) = *(undefined4 *)(ist_00000084 + 0x90);
  }
  *piVar10 = ua_r7;
  piVar10[1] = *(int *)(ua_r7 + 4);
  **(int **)(ua_r7 + 4) = (int)piVar10;
  *(int **)(ua_r7 + 4) = piVar10;
  ua_r4[5] = ua_r4[5] + 1;
  iVar5 = sub_main_0018BF44();
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(iVar5 + 0xa0);
  }
  sub_main_004ABF50(&sk_00000034,uVar7);
  iVar5 = data_00260CC0;
  uVar3 = *(uint *)(data_00260CC0 + 0x150);
  bVar13 = uVar3 == 0;
  if (bVar13) {
    uVar3 = (uint)((u8)((ulonglong)(ist_0000004c) >> 16));
  }
  if (bVar13 && uVar3 == 2) {
    iVar4 = sub_main_0018BF44();
    piVar10 = (int *)0x0;
    if (iVar4 != 0) {
      piVar10 = *(int **)(iVar4 + 0xa0);
    }
    iVar4 = (**(code **)(*piVar10 + 0x2c))(piVar10);
    if ((*(char *)(iVar4 + 8) != '\0') && (*(undefined **)(ua_r5 + 0x114) != &data_00260CC8)) {
      if (*(undefined **)(ua_r5 + 0x114) == (undefined *)0x0) {
        iVar4 = sub_main_0017F378(data_00260CC4);
        if (iVar4 == 0) goto code_r0x00260778;
      }
      else {
        iVar4 = sub_main_0010046E();
        if (iVar4 != 0) {
code_r0x00260778:
          if (*(short *)(ua_r10 + 0x18) != 0) {
            bVar13 = true;
            goto code_r0x002607a4;
          }
        }
      }
    }
  }
  bVar13 = false;
code_r0x002607a4:
  ist_00000034 = ist_00000080;
  iVar4 = sub_main_0018627C(&sk_00000044);
  sub_main_0018627C(iVar4 + -0xc);
  if (bVar13) {
    *(undefined1 *)(ua_r5 + 0x11a) = 1;
    piVar10 = (int *)**(int **)(ua_r5 + 0x2c);
    if (piVar10 != *(int **)(ua_r5 + 0x2c)) {
      do {
        iVar4 = sub_main_004AAAA8(piVar10 + 2,*(int *)(iVar5 + 0x164) + 0x84,0);
        if ((iVar4 == 0) &&
           (uVar3 = sub_main_004AAAA8(piVar10 + 2,*(int *)(iVar5 + 0x164) + 0x2c,0), (uVar3 & 2) != 0)
           ) {
          sub_main_00204958(&sk_00000084,piVar10 + 2,*(int *)(iVar5 + 0x164) + 0x84,1);
          ist_00000058 = ua_r5 + 0x110;
          sub_main_0056E198(piVar10 + 0xc,*(int *)(iVar5 + 0x164) + 0x74);
          uVar7 = sub_main_0018D110(piVar10 + 0xc,*(int *)(iVar5 + 0x164) + 0x74);
          sub_main_0017F424(uVar7,ist_00000058);
          sub_main_00204958(&sk_00000084,piVar10 + 2,*(int *)(iVar5 + 0x164) + 0x7c,
                            *(undefined2 *)(ua_r10 + 0x18));
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)*(int *)(ua_r5 + 0x2c));
    }
  }
LAB_0026089c:
  piVar10 = *(int **)(ua_r5 + 0x48);
  if (ua_r8 != piVar10) {
    piVar10 = (int *)*ua_r8;
    *(int **)ua_r8[1] = piVar10;
    *(int *)(*ua_r8 + 4) = ua_r8[1];
    *(int *)(ua_r5 + 0x4c) = *(int *)(ua_r5 + 0x4c) + -1;
    (**(code **)ua_r8[2])(ua_r8 + 2);
    *ua_r8 = *(int *)(ua_r5 + 0x3c);
    *(int **)(ua_r5 + 0x3c) = ua_r8;
  }
  do {
    if (piVar10 == *(int **)(ua_r5 + 0x48)) {
      piVar10 = (int *)**(int **)(ua_r5 + 0x48);
      while( true ) {
        piVar11 = piVar10;
        piVar10 = (int *)0x0;
        if (ist_00000064 != 0) {
          piVar10 = *(int **)(ua_r5 + 0x48);
        }
        if (ist_00000064 == 0 || piVar11 == piVar10) break;
        piVar10 = (int *)*ua_r11;
        uVar14 = sub_main_004AAAA8(piVar11 + 3,*(int *)(data_00260CC0 + 0x164) + 0x34,0);
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
        while( true ) {
          if (piVar10 != ua_r11) {
            iVar5 = piVar10[2];
          }
          if (piVar10 == ua_r11 || iVar5 == (int)uVar14) break;
          piVar10 = (int *)*piVar10;
        }
        if (piVar10 == ua_r11) {
          piVar10 = (int *)*piVar11;
        }
        else {
          ist_00000030 = *(int *)(ua_r5 + 100);
          piVar10 = (int *)(ua_r5 + 0x54);
          piVar9 = *(int **)(ua_r5 + 0x58);
          if (piVar9 == (int *)0x0) {
            if (*(int *)(ua_r5 + 0x5c) == *(int *)(ua_r5 + 0x60)) {
              if (*piVar10 == 0) {
                uVar3 = 0x20;
              }
              else {
                uVar12 = *(uint *)(*piVar10 + 4);
                uVar2 = uVar12 + (uVar12 >> 1) + (uVar12 >> 3);
                uVar3 = uVar12 + 0x20;
                if (uVar12 + 0x20 <= uVar2) {
                  uVar3 = uVar2;
                }
              }
              ist_00000000 = (int *)sub_main_00184910(0xc);
              iVar5 = sub_main_00184910(uVar3 * 0xa0);
              ist_00000000[2] = iVar5;
              *ist_00000000 = *piVar10;
              ist_00000000[1] = uVar3;
              *piVar10 = (int)ist_00000000;
              iVar5 = ist_00000000[2];
              *(uint *)(ua_r5 + 0x60) = iVar5 + uVar3 * 0xa0;
              *(int *)(ua_r5 + 0x5c) = iVar5;
            }
            piVar9 = *(int **)(ua_r5 + 0x5c);
            *(int **)(ua_r5 + 0x5c) = piVar9 + 0x28;
          }
          else {
            *(int *)(ua_r5 + 0x58) = *piVar9;
          }
          if ((uint *)(piVar9 + 2) != (uint *)0x0) {
            piVar9[2] = ist_00000004;
            iVar5 = sub_main_00205560(piVar9 + 3,piVar11 + 3);
            iVar4 = piVar11[0x1f];
            *(int *)(iVar5 + 0x6c) = piVar11[0x1e];
            *(int *)(iVar5 + 0x70) = iVar4;
            *(int *)(iVar5 + 0x74) = piVar11[0x20];
            iVar4 = piVar11[0x23];
            *(int *)(iVar5 + 0x7c) = piVar11[0x22];
            *(int *)(iVar5 + 0x80) = iVar4;
            *(int *)(iVar5 + 0x84) = piVar11[0x24];
            *(int *)(iVar5 + 0x88) = piVar11[0x25];
            *(int *)(iVar5 + 0x8c) = piVar11[0x26];
          }
          *piVar9 = ist_00000030;
          piVar9[1] = *(int *)(ist_00000030 + 4);
          **(undefined4 **)(ist_00000030 + 4) = piVar9;
          *(int **)(ist_00000030 + 4) = piVar9;
          *(int *)(ua_r5 + 0x68) = *(int *)(ua_r5 + 0x68) + 1;
          piVar10 = *(int **)(ua_r5 + 0x48);
          if (piVar11 != *(int **)(ua_r5 + 0x48)) {
            piVar10 = (int *)*piVar11;
            *(int **)piVar11[1] = piVar10;
            *(int *)(*piVar11 + 4) = piVar11[1];
            *(int *)(ua_r5 + 0x4c) = *(int *)(ua_r5 + 0x4c) + -1;
            (**(code **)piVar11[2])(piVar11 + 2);
            *piVar11 = *(int *)(ua_r5 + 0x3c);
            *(int **)(ua_r5 + 0x3c) = piVar11;
          }
        }
      }
      piVar10 = (int *)**(undefined4 **)(ua_r5 + 100);
      while (piVar11 = piVar10, piVar11 != *(int **)(ua_r5 + 100)) {
        sub_main_00178848();
        if (ist_00000004 < (uint)piVar11[0x1f] ||
            piVar11[0x1f] - ist_00000004 < (uint)(ist_00000000 <= (int *)piVar11[0x1e])) {
          piVar10 = (int *)*piVar11;
        }
        else {
          piVar10 = *(int **)(ua_r5 + 100);
          if (piVar11 != *(int **)(ua_r5 + 100)) {
            piVar10 = (int *)*piVar11;
            *(int **)piVar11[1] = piVar10;
            *(int *)(*piVar11 + 4) = piVar11[1];
            *(int *)(ua_r5 + 0x68) = *(int *)(ua_r5 + 0x68) + -1;
            (**(code **)piVar11[2])(piVar11 + 2);
            *piVar11 = *(int *)(ua_r5 + 0x58);
            *(int **)(ua_r5 + 0x58) = piVar11;
          }
        }
      }
      if ((int *)*ist_00000028 != ist_00000028) {
        sub_main_00204958(&sk_00000030,(int *)*ist_00000028 + 2,
                          *(int *)(data_00260CC0 + 0x164) + 0x84,1);
        for (;;) { }
      }
      sub_main_0056E45C(&sk_00000018);
      if (ua_r11 != (int *)0x0) {
        piVar10 = (int *)*ua_r11;
        while (piVar11 = piVar10, piVar11 != ua_r11) {
          piVar10 = ua_r11;
          if (piVar11 != ua_r11) {
            piVar10 = (int *)*piVar11;
            *(int *)piVar11[1] = *piVar11;
            *(int *)(*piVar11 + 4) = piVar11[1];
            *piVar11 = (int)ist_0000000c;
            ist_0000000c = piVar11;
          }
        }
        *ua_r11 = (int)ist_0000000c;
        while (piVar10 = ua_r9, piVar10 != (int *)0x0) {
          ua_r9 = (int *)*piVar10;
          if (piVar10[2] != 0) {
            pcVar6 = *(code **)(piVar10[2] + -8);
            if (pcVar6 == (code *)0x0) {
              sub_main_0030182C(0);
            }
            else {
              (*pcVar6)();
            }
          }
          if (piVar10 != (int *)0x0) {
            if ((code *)piVar10[-2] == (code *)0x0) {
              sub_main_0030182C(piVar10 + -2);
            }
            else {
              (*(code *)piVar10[-2])();
            }
          }
        }
      }
      if ((char)ist_0000006c != '\0') {
        sub_main_0017EA10(ist_00000078);
      }
      return;
    }
    sub_main_00178848(&sk_00000070);
    iVar5 = piVar10[0x20];
    if (iVar5 == -1) {
      if ((uint)piVar10[0x26] <= (uint)piVar10[0x25]) break;
    }
    else {
      uVar3 = piVar10[0x24];
      iVar8 = ist_00000074 - (piVar10[0x23] + (uint)(ist_00000070 < (uint)piVar10[0x22]));
      iVar4 = (int)uVar3 >> 0x1f;
      bVar13 = uVar3 < ist_00000070 - piVar10[0x22];
      if ((int)(iVar4 - (iVar8 + (uint)bVar13)) < 0 ==
          (SBORROW4(iVar4,iVar8) != SBORROW4(iVar4 - iVar8,(uint)bVar13))) break;
    }
    if (iVar5 != -1) break;
    piVar10 = (int *)*piVar10;
  } while( true );
  if (iVar5 == -1) {
    iVar5 = sub_main_0018BF44();
    piVar11 = (int *)0x0;
    if (iVar5 != 0) {
      piVar11 = *(int **)(iVar5 + 0xa0);
    }
    iVar5 = (**(code **)(*piVar11 + 0x2c))(piVar11);
    if ((((*(char *)(iVar5 + 8) != '\0') &&
         (iVar4 = sub_main_0017F378(*(undefined4 *)(ua_r5 + 0x114),data_00260CC4),
         iVar5 = data_00260CC0, iVar4 == 0)) && (*(short *)(ua_r10 + 0x18) != 0)) &&
       ((iVar4 = sub_main_004AAAA8(piVar10 + 3,*(int *)(data_00260CC0 + 0x164) + 0x84,0), iVar4 == 0
        && (uVar3 = sub_main_004AAAA8(piVar10 + 3,*(int *)(iVar5 + 0x164) + 0x2c,0), (uVar3 & 2) != 0)
        ))) {
      sub_main_004AAAA8(piVar10 + 3,*(int *)(iVar5 + 0x164) + 0x5c,0);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    for (;;) { }
  }
  iVar5 = sub_main_004AAAA8(piVar10 + 3,*(int *)(data_00260CC0 + 0x164) + 0x34,0);
  piVar11 = (int *)**(undefined4 **)(ua_r5 + 0x2c);
  while (piVar9 = piVar11, piVar9 != *(int **)(ua_r5 + 0x2c)) {
    iVar4 = sub_main_004AAAA8(piVar9 + 2,*(int *)(data_00260CC0 + 0x164) + 0x34,0);
    if (iVar4 == iVar5) {
      piVar11 = *(int **)(ua_r5 + 0x2c);
      if (piVar9 != *(int **)(ua_r5 + 0x2c)) {
        piVar11 = (int *)*piVar9;
        *(int **)piVar9[1] = piVar11;
        *(int *)(*piVar9 + 4) = piVar9[1];
        *(int *)(ua_r5 + 0x30) = *(int *)(ua_r5 + 0x30) + -1;
        (**(code **)piVar9[2])(piVar9 + 2);
        *piVar9 = *(int *)(ua_r5 + 0x20);
        *(int **)(ua_r5 + 0x20) = piVar9;
      }
    }
    else {
      piVar11 = (int *)*piVar9;
    }
  }
  if (ist_0000000c == (int *)0x0) {
    if (ist_00000010 == ist_0000005c) {
      if (ua_r9 == (int *)0x0) {
        uVar3 = 0x20;
      }
      else {
        uVar2 = *(uint *)((int)ua_r9 + 4);
        uVar12 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
        uVar3 = uVar2 + 0x20;
        if (uVar2 + 0x20 <= uVar12) {
          uVar3 = uVar12;
        }
      }
      sub_main_00184910(0xc);
      iVar5 = sub_main_00184910(uVar3 * 0xc);
      sub_main_001792BC(iVar5 >> 0x20);
      iVar5 = sub_main_0018490C(0x44);
      if (iVar5 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = sub_main_002916D8(iVar5,0);
      }
      uVar1 = sub_main_00176598();
      sub_main_001792BC(uVar1,3,uVar7);
      sub_main_00179C74(ua_r5 + 0x10,8);
      return;
    }
    piVar11 = ist_00000010;
    ist_00000010 = ist_00000010 + 3;
  }
  else {
    piVar11 = ist_0000000c;
    ist_0000000c = (int *)*ist_0000000c;
  }
  piVar9 = (int *)(ua_r5 + 0x54);
  if (piVar11 + 2 != (int *)0x0) {
    piVar11[2] = iVar5;
  }
  *piVar11 = (int)ua_r11;
  ist_00000064 = ist_00000064 + 1;
  ist_00000044 = piVar10 + 2;
  piVar11[1] = ua_r11[1];
  *(int **)ua_r11[1] = piVar11;
  ua_r11[1] = (int)piVar11;
  ist_00000034 = *(int *)(ua_r5 + 100);
  piVar11 = *(int **)(ua_r5 + 0x58);
  if (piVar11 == (int *)0x0) {
    if (*(int *)(ua_r5 + 0x5c) == *(int *)(ua_r5 + 0x60)) {
      if (*piVar9 == 0) {
        uVar3 = 0x20;
      }
      else {
        uVar2 = *(uint *)(*piVar9 + 4);
        uVar12 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
        uVar3 = uVar2 + 0x20;
        if (uVar2 + 0x20 <= uVar12) {
          uVar3 = uVar12;
        }
      }
      piVar11 = (int *)sub_main_00184910(0xc);
      iVar5 = sub_main_00184910(uVar3 * 0xa0);
      piVar11[2] = iVar5;
      *piVar11 = *piVar9;
      piVar11[1] = uVar3;
      *piVar9 = (int)piVar11;
      iVar5 = piVar11[2];
      *(uint *)(ua_r5 + 0x60) = iVar5 + uVar3 * 0xa0;
      *(int *)(ua_r5 + 0x5c) = iVar5;
    }
    piVar11 = *(int **)(ua_r5 + 0x5c);
    *(int **)(ua_r5 + 0x5c) = piVar11 + 0x28;
  }
  else {
    *(int *)(ua_r5 + 0x58) = *piVar11;
  }
  piVar9 = ist_00000044;
  if ((uint *)(piVar11 + 2) != (uint *)0x0) {
    piVar11[2] = ist_00000004;
    iVar5 = sub_main_00205560(piVar11 + 3,ist_00000044 + 1);
    iVar4 = piVar9[0x1d];
    *(int *)(iVar5 + 0x6c) = piVar9[0x1c];
    *(int *)(iVar5 + 0x70) = iVar4;
    *(int *)(iVar5 + 0x74) = piVar9[0x1e];
    iVar4 = piVar9[0x21];
    *(int *)(iVar5 + 0x7c) = piVar9[0x20];
    *(int *)(iVar5 + 0x80) = iVar4;
    *(int *)(iVar5 + 0x84) = piVar9[0x22];
    *(int *)(iVar5 + 0x88) = piVar9[0x23];
    *(int *)(iVar5 + 0x8c) = piVar9[0x24];
  }
  *piVar11 = ist_00000034;
  piVar11[1] = *(int *)(ist_00000034 + 4);
  **(undefined4 **)(ist_00000034 + 4) = piVar11;
  *(int **)(ist_00000034 + 4) = piVar11;
  *(int *)(ua_r5 + 0x68) = *(int *)(ua_r5 + 0x68) + 1;
  ua_r8 = piVar10;
  goto LAB_0026089c;
}


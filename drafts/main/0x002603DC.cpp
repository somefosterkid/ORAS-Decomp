//! 0x002603DC sub_main_002603DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" undefined4 sub_main_00176598(void);
extern "C" void sub_main_00178848(...);
extern "C" undefined4 sub_main_001792BC(...);
extern "C" int sub_main_00179C74(int, int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F378(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int * sub_main_00184910(u32 size);
extern "C" int sub_main_0018BF44(void);
extern "C" void sub_main_00204958(...);
extern "C" int sub_main_00205560(int *, int *);
extern "C" undefined4 sub_main_002916D8(int, int);
extern "C" void sub_main_0030182C(void *);
extern "C" int *sub_main_004AAAA8(...);
extern "C" int *sub_main_0056E45C(int *);
extern int data_00260CC0;
extern int data_00260CC4;
extern "C" void sub_main_002603DC(undefined4 *param_1)
{
  int sk_00000018;
  int sk_00000030;
  int sk_00000070;
  undefined4 uVar1;
  uint uVar2;
  int *iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int ua_r5;
  int *ua_r6;
  int *piVar10;
  int *piVar11;
  uint uVar12;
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
  int *ist_0000005c;
  int ist_00000064;
  undefined4 ist_0000006c;
  uint ist_00000070;
  int ist_00000074;
  undefined4 ist_00000078;
  
code_r0x002601f0:
  piVar11 = (int *)*param_1;
  while (piVar9 = piVar11, piVar9 != *(int **)(ua_r5 + 0x2c)) {
    iVar3 = sub_main_004AAAA8(piVar9 + 2,*(int *)(data_00260CC0 + 0x164) + 0x34,0);
    if (iVar3 == ua_r6) {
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
        uVar2 = 0x20;
      }
      else {
        uVar4 = *(uint *)((int)ua_r9 + 4);
        uVar12 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
        uVar2 = uVar4 + 0x20;
        if (uVar4 + 0x20 <= uVar12) {
          uVar2 = uVar12;
        }
      }
      sub_main_00184910(0xc);
      iVar3 = sub_main_00184910(uVar2 * 0xc);
      sub_main_001792BC(iVar3 >> 0x20);
      iVar3 = sub_main_0018490C(0x44);
      if (iVar3 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = sub_main_002916D8(iVar3,0);
      }
      uVar1 = sub_main_00176598();
      sub_main_001792BC(uVar1,3,uVar8);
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
    piVar11[2] = ua_r6;
  }
  *piVar11 = (int)ua_r11;
  ist_00000064 = ist_00000064 + 1;
  ist_00000044 = ua_r8 + 2;
  piVar11[1] = ua_r11[1];
  *(int **)ua_r11[1] = piVar11;
  ua_r11[1] = (int)piVar11;
  ist_00000034 = *(int *)(ua_r5 + 100);
  piVar11 = *(int **)(ua_r5 + 0x58);
  if (piVar11 == (int *)0x0) {
    if (*(int *)(ua_r5 + 0x5c) == *(int *)(ua_r5 + 0x60)) {
      if (*piVar9 == 0) {
        uVar2 = 0x20;
      }
      else {
        uVar4 = *(uint *)(*piVar9 + 4);
        uVar12 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
        uVar2 = uVar4 + 0x20;
        if (uVar4 + 0x20 <= uVar12) {
          uVar2 = uVar12;
        }
      }
      piVar11 = (int *)sub_main_00184910(0xc);
      iVar3 = sub_main_00184910(uVar2 * 0xa0);
      piVar11[2] = iVar3;
      *piVar11 = *piVar9;
      piVar11[1] = uVar2;
      *piVar9 = (int)piVar11;
      iVar3 = piVar11[2];
      *(uint *)(ua_r5 + 0x60) = iVar3 + uVar2 * 0xa0;
      *(int *)(ua_r5 + 0x5c) = iVar3;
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
    iVar3 = sub_main_00205560(piVar11 + 3,ist_00000044 + 1);
    iVar6 = piVar9[0x1d];
    *(int *)(iVar3 + 0x6c) = piVar9[0x1c];
    *(int *)(iVar3 + 0x70) = iVar6;
    *(int *)(iVar3 + 0x74) = piVar9[0x1e];
    iVar6 = piVar9[0x21];
    *(int *)(iVar3 + 0x7c) = piVar9[0x20];
    *(int *)(iVar3 + 0x80) = iVar6;
    *(int *)(iVar3 + 0x84) = piVar9[0x22];
    *(int *)(iVar3 + 0x88) = piVar9[0x23];
    *(int *)(iVar3 + 0x8c) = piVar9[0x24];
  }
  *piVar11 = ist_00000034;
  piVar11[1] = *(int *)(ist_00000034 + 4);
  **(undefined4 **)(ist_00000034 + 4) = piVar11;
  *(int **)(ist_00000034 + 4) = piVar11;
  *(int *)(ua_r5 + 0x68) = *(int *)(ua_r5 + 0x68) + 1;
  piVar11 = *(int **)(ua_r5 + 0x48);
  if (ua_r8 != piVar11) {
    piVar11 = (int *)*ua_r8;
    *(int **)ua_r8[1] = piVar11;
    *(int *)(*ua_r8 + 4) = ua_r8[1];
    *(int *)(ua_r5 + 0x4c) = *(int *)(ua_r5 + 0x4c) + -1;
    (**(code **)ua_r8[2])(ua_r8 + 2);
    *ua_r8 = *(int *)(ua_r5 + 0x3c);
    *(int **)(ua_r5 + 0x3c) = ua_r8;
  }
  do {
    if (piVar11 == *(int **)(ua_r5 + 0x48)) {
      piVar11 = (int *)**(int **)(ua_r5 + 0x48);
      while( true ) {
        piVar9 = piVar11;
        piVar11 = (int *)0x0;
        if (ist_00000064 != 0) {
          piVar11 = *(int **)(ua_r5 + 0x48);
        }
        if (ist_00000064 == 0 || piVar9 == piVar11) break;
        piVar11 = (int *)*ua_r11;
        uVar14 = sub_main_004AAAA8(piVar9 + 3,*(int *)(data_00260CC0 + 0x164) + 0x34,0);
        iVar3 = (int)((ulonglong)uVar14 >> 0x20);
        while( true ) {
          if (piVar11 != ua_r11) {
            iVar3 = piVar11[2];
          }
          if (piVar11 == ua_r11 || iVar3 == (int)uVar14) break;
          piVar11 = (int *)*piVar11;
        }
        if (piVar11 == ua_r11) {
          piVar11 = (int *)*piVar9;
        }
        else {
          ist_00000030 = *(int *)(ua_r5 + 100);
          piVar11 = (int *)(ua_r5 + 0x54);
          piVar10 = *(int **)(ua_r5 + 0x58);
          if (piVar10 == (int *)0x0) {
            if (*(int *)(ua_r5 + 0x5c) == *(int *)(ua_r5 + 0x60)) {
              if (*piVar11 == 0) {
                uVar2 = 0x20;
              }
              else {
                uVar12 = *(uint *)(*piVar11 + 4);
                uVar4 = uVar12 + (uVar12 >> 1) + (uVar12 >> 3);
                uVar2 = uVar12 + 0x20;
                if (uVar12 + 0x20 <= uVar4) {
                  uVar2 = uVar4;
                }
              }
              ist_00000000 = (int *)sub_main_00184910(0xc);
              iVar3 = sub_main_00184910(uVar2 * 0xa0);
              ist_00000000[2] = iVar3;
              *ist_00000000 = *piVar11;
              ist_00000000[1] = uVar2;
              *piVar11 = (int)ist_00000000;
              iVar3 = ist_00000000[2];
              *(uint *)(ua_r5 + 0x60) = iVar3 + uVar2 * 0xa0;
              *(int *)(ua_r5 + 0x5c) = iVar3;
            }
            piVar10 = *(int **)(ua_r5 + 0x5c);
            *(int **)(ua_r5 + 0x5c) = piVar10 + 0x28;
          }
          else {
            *(int *)(ua_r5 + 0x58) = *piVar10;
          }
          if ((uint *)(piVar10 + 2) != (uint *)0x0) {
            piVar10[2] = ist_00000004;
            iVar3 = sub_main_00205560(piVar10 + 3,piVar9 + 3);
            iVar6 = piVar9[0x1f];
            *(int *)(iVar3 + 0x6c) = piVar9[0x1e];
            *(int *)(iVar3 + 0x70) = iVar6;
            *(int *)(iVar3 + 0x74) = piVar9[0x20];
            iVar6 = piVar9[0x23];
            *(int *)(iVar3 + 0x7c) = piVar9[0x22];
            *(int *)(iVar3 + 0x80) = iVar6;
            *(int *)(iVar3 + 0x84) = piVar9[0x24];
            *(int *)(iVar3 + 0x88) = piVar9[0x25];
            *(int *)(iVar3 + 0x8c) = piVar9[0x26];
          }
          *piVar10 = ist_00000030;
          piVar10[1] = *(int *)(ist_00000030 + 4);
          **(undefined4 **)(ist_00000030 + 4) = piVar10;
          *(int **)(ist_00000030 + 4) = piVar10;
          *(int *)(ua_r5 + 0x68) = *(int *)(ua_r5 + 0x68) + 1;
          piVar11 = *(int **)(ua_r5 + 0x48);
          if (piVar9 != *(int **)(ua_r5 + 0x48)) {
            piVar11 = (int *)*piVar9;
            *(int **)piVar9[1] = piVar11;
            *(int *)(*piVar9 + 4) = piVar9[1];
            *(int *)(ua_r5 + 0x4c) = *(int *)(ua_r5 + 0x4c) + -1;
            (**(code **)piVar9[2])(piVar9 + 2);
            *piVar9 = *(int *)(ua_r5 + 0x3c);
            *(int **)(ua_r5 + 0x3c) = piVar9;
          }
        }
      }
      piVar11 = (int *)**(undefined4 **)(ua_r5 + 100);
      while (piVar9 = piVar11, piVar9 != *(int **)(ua_r5 + 100)) {
        sub_main_00178848();
        if (ist_00000004 < (uint)piVar9[0x1f] ||
            piVar9[0x1f] - ist_00000004 < (uint)(ist_00000000 <= (int *)piVar9[0x1e])) {
          piVar11 = (int *)*piVar9;
        }
        else {
          piVar11 = *(int **)(ua_r5 + 100);
          if (piVar9 != *(int **)(ua_r5 + 100)) {
            piVar11 = (int *)*piVar9;
            *(int **)piVar9[1] = piVar11;
            *(int *)(*piVar9 + 4) = piVar9[1];
            *(int *)(ua_r5 + 0x68) = *(int *)(ua_r5 + 0x68) + -1;
            (**(code **)piVar9[2])(piVar9 + 2);
            *piVar9 = *(int *)(ua_r5 + 0x58);
            *(int **)(ua_r5 + 0x58) = piVar9;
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
        piVar11 = (int *)*ua_r11;
        while (piVar9 = piVar11, piVar9 != ua_r11) {
          piVar11 = ua_r11;
          if (piVar9 != ua_r11) {
            piVar11 = (int *)*piVar9;
            *(int *)piVar9[1] = *piVar9;
            *(int *)(*piVar9 + 4) = piVar9[1];
            *piVar9 = (int)ist_0000000c;
            ist_0000000c = piVar9;
          }
        }
        *ua_r11 = (int)ist_0000000c;
        while (piVar11 = ua_r9, piVar11 != (int *)0x0) {
          ua_r9 = (int *)*piVar11;
          if (piVar11[2] != 0) {
            pcVar5 = *(code **)(piVar11[2] + -8);
            if (pcVar5 == (code *)0x0) {
              sub_main_0030182C(0);
            }
            else {
              (*pcVar5)();
            }
          }
          if (piVar11 != (int *)0x0) {
            if ((code *)piVar11[-2] == (code *)0x0) {
              sub_main_0030182C(piVar11 + -2);
            }
            else {
              (*(code *)piVar11[-2])();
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
    iVar3 = piVar11[0x20];
    if (iVar3 == -1) {
      if ((uint)piVar11[0x26] <= (uint)piVar11[0x25]) break;
    }
    else {
      uVar2 = piVar11[0x24];
      iVar7 = ist_00000074 - (piVar11[0x23] + (uint)(ist_00000070 < (uint)piVar11[0x22]));
      iVar6 = (int)uVar2 >> 0x1f;
      bVar13 = uVar2 < ist_00000070 - piVar11[0x22];
      if ((int)(iVar6 - (iVar7 + (uint)bVar13)) < 0 ==
          (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)bVar13))) break;
    }
    if (iVar3 != -1) break;
    piVar11 = (int *)*piVar11;
  } while( true );
  if (iVar3 == -1) {
    iVar3 = sub_main_0018BF44();
    piVar9 = (int *)0x0;
    if (iVar3 != 0) {
      piVar9 = *(int **)(iVar3 + 0xa0);
    }
    iVar3 = (**(code **)(*piVar9 + 0x2c))(piVar9);
    if ((((*(char *)(iVar3 + 8) != '\0') &&
         (iVar6 = sub_main_0017F378(*(undefined4 *)(ua_r5 + 0x114),data_00260CC4),
         iVar3 = data_00260CC0, iVar6 == 0)) && (*(short *)(ua_r10 + 0x18) != 0)) &&
       ((iVar6 = sub_main_004AAAA8(piVar11 + 3,*(int *)(data_00260CC0 + 0x164) + 0x84,0), iVar6 == 0
        && (uVar2 = sub_main_004AAAA8(piVar11 + 3,*(int *)(iVar3 + 0x164) + 0x2c,0), (uVar2 & 2) != 0)
        ))) {
      sub_main_004AAAA8(piVar11 + 3,*(int *)(iVar3 + 0x164) + 0x5c,0);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    for (;;) { }
  }
  ua_r6 = sub_main_004AAAA8(piVar11 + 3,*(int *)(data_00260CC0 + 0x164) + 0x34,0);
  param_1 = *(undefined4 **)(ua_r5 + 0x2c);
  ua_r8 = piVar11;
  goto code_r0x002601f0;
}


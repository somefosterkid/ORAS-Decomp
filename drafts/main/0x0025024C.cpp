//@flags: fpregO2
//! 0x0025024C sub_main_0025024C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001001FC(void);
extern "C" void sub_main_0017E7D8(void);
extern "C" int sub_main_0017F108(int);
extern "C" int sub_main_0017F1A4(int *);
extern "C" undefined4 *sub_main_00184910(u32 size);
extern "C" void sub_main_0018D5DC(void);
extern "C" undefined4 sub_main_00204B90(void);
extern "C" void sub_main_002053D0(int, undefined *);
extern "C" int sub_main_002054D8(void);
extern "C" int sub_main_00205560(void);
extern "C" undefined4 *sub_main_00205618(void);
extern "C" void sub_main_0030182C(void *);
extern "C" void sub_main_0056E3E0(void);
extern "C" undefined4 sub_main_0025024C(undefined4 *param_1)
{
  int sk_0000000c;
  undefined4 *puVar1;
  uint ua_r4;
  int *piVar2;
  undefined4 *ua_r7;
  undefined1 ua_r8;
  int iVar3;
  uint ua_r9;
  int ua_r10;
  undefined4 is_s16;
  undefined4 is_s17;
  undefined4 is_s18;
  undefined4 is_s19;
  undefined4 uVar4;
  undefined8 id_d10;
  int ist_00000004;
  char ist_00000064;
  undefined1 uStack00000065;
  undefined4 ist_00000068;
  int *ist_0000006c;
  undefined4 ist_00000070;
  undefined4 ist_00000074;
  undefined4 ist_00000078;
  int *ist_0000009c;
  
  uStack00000065 = ua_r8;
  do {
    *param_1 = is_s16;
    param_1[1] = is_s17;
    param_1[2] = is_s18;
    param_1[3] = is_s19;
    uVar4 = (undefined4)id_d10;
    param_1[4] = uVar4;
    piVar2 = *(int **)(ua_r10 + 4);
    iVar3 = *(int *)(ua_r10 + 0x10);
    if (piVar2 == (int *)0x0) {
      if (*(int *)(ua_r10 + 8) == *(int *)(ua_r10 + 0xc)) {
        sub_main_0018D5DC();
      }
      piVar2 = *(int **)(ua_r10 + 8);
      *(int **)(ua_r10 + 8) = piVar2 + 0x1c;
    }
    else {
      *(int *)(ua_r10 + 4) = *piVar2;
    }
    if (piVar2 != (int *)0xfffffff8) {
      sub_main_00205560();
    }
    *piVar2 = iVar3;
    piVar2[1] = *(int *)(iVar3 + 4);
    **(int * * *)(iVar3 + 4) = piVar2;
    *(int **)(iVar3 + 4) = piVar2;
    *(int *)(ua_r10 + 0x14) = *(int *)(ua_r10 + 0x14) + 1;
    sub_main_00205618();
    do {
      ua_r4 = ua_r4 + 1;
      if (ua_r9 <= ua_r4) {
        if (*(int *)(ua_r10 + 0x14) == 0) {
          sub_main_002054D8();
          ist_00000070 = ist_00000068;
          ist_00000074 = 0x200;
          ist_00000078 = *ua_r7;
          sub_main_00204B90();
          sub_main_0056E3E0();
          sub_main_00205618();
        }
        (**(code **)(*ist_0000009c + 0x28))(ist_0000009c);
        if ((ua_r7 != (undefined4 *)0x0) && (iVar3 = sub_main_001001FC(), iVar3 != 0)) {
          if (*(code **)(iVar3 + -8) == (code *)0x0) {
            sub_main_0030182C(0);
          }
          else {
            (**(code **)(iVar3 + -8))();
          }
        }
        return 1;
      }
    } while ((ua_r7[ua_r4 * 6 + 3] & 4) != 0);
    ist_0000006c = ((int *)"p");
    iVar3 = sub_main_0017F1A4(&sk_0000000c);
    iVar3 = sub_main_0017F108(iVar3 + 0x1c);
    iVar3 = sub_main_0017F108(iVar3 + 0x1c);
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined1 *)(iVar3 + 0x20) = 0;
    *(undefined1 *)(iVar3 + 0x21) = 1;
    *(undefined1 *)(iVar3 + 0x22) = 0;
    puVar1 = (undefined4 *)sub_main_00184910(0x20);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = ist_00000068;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *(undefined1 *)((int)puVar1 + 5) = 2;
    }
    *(undefined4 **)(iVar3 + -0x40) = puVar1;
    sub_main_002053D0(iVar3 + -0x44,(undefined *)ist_0000006c);
    id_d10 = ((ulonglong)(ua_r7[ua_r4 * 6]) << 32 | (ulonglong)(u32)(uVar4));
    if (ist_00000064 == '\0') {
      sub_main_0017E7D8();
    }
    *(undefined4 *)(ist_00000004 + 4) = 0x200;
    *(int *)(ist_00000004 + 8) = (int)((ulonglong)id_d10 >> 0x20);
    param_1 = (undefined4 *)(ist_00000004 + 0xc);
    uStack00000065 = 0;
  } while( true );
}


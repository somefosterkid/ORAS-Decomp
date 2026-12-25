//! 0x002A0204 sub_main_002A0204
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void* p);
extern "C" int sub_main_00163E00(int, int);
extern "C" undefined4 *sub_main_00163E4C(int *);
extern "C" int sub_main_00173504(int *);
extern "C" void sub_main_00173514(...);
extern "C" int sub_main_00178CB8(void);
extern "C" int sub_main_00179B5C(...);
extern "C" int sub_main_00179C10(...);
extern "C" undefined4 sub_main_0017D6A0(int, int);
extern "C" undefined4 * sub_main_00184910(u32 size);
extern "C" int sub_main_002A041C(...);
extern "C" int sub_main_002AE070(...);
extern "C" undefined4 sub_main_0052B818(void);
extern "C" undefined4 sub_main_0052B8EC(void);
extern int data_002A0434;
extern "C" void sub_main_002A0204(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8, undefined4 param_9)
{
  int sk_00000018;
  int sk_00000020;
  int sk_00000058;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 ua_r6;
  undefined4 *puVar6;
  undefined4 ua_r7;
  undefined4 *ua_r8;
  uint ua_r9;
  int *ua_r10;
  int ua_r11;
  undefined4 ist_00000040;
  undefined4 ist_00000058;
  undefined4 *ist_0000005c;
  undefined4 ist_00000060;
  undefined4 *ist_00000064;
  uint ist_00000068;
  uint uStack00000080; u8 *uStack00000080_p; u8 *uStack00000080_p2;
  undefined4 ist_0000008c;
  int ist_00000090;
  
  do {
    uStack00000080_p2 = param_2;
    if (param_2 < param_1) {
      uStack00000080_p = param_1;
    }
    puVar1 = (undefined4 *)sub_main_00184910(uStack00000080_p * 0x48);
    ist_0000005c = puVar1;
    for (puVar5 = (undefined4 *)*ua_r10; puVar5 != ua_r8; puVar5 = puVar5 + 0x12) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = ua_r6;
        uVar4 = puVar5[3];
        puVar1[2] = puVar5[2];
        puVar1[3] = uVar4;
        puVar1[4] = puVar5[4];
        iVar2 = sub_main_002AE070(puVar1 + 6,puVar5 + 6);
        iVar2 = sub_main_00179B5C(iVar2 + 8,puVar5 + 8);
        *(undefined4 *)(iVar2 + 0x20) = puVar5[0x10];
        *(undefined4 *)(iVar2 + -0x20) = ua_r7;
      }
      puVar1 = puVar1 + 0x12;
    }
    iVar2 = (int)((ulonglong)((longlong)data_002A0434 * (longlong)((int)ua_r8 - *ua_r10)) >>
                 0x20);
    puVar5 = ist_0000005c + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x12;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = ua_r6;
      puVar5[2] = param_7;
      puVar5[3] = param_8;
      puVar5[4] = param_9;
      iVar2 = sub_main_002AE070(puVar5 + 6,ist_00000064 + 6);
      iVar2 = sub_main_00179B5C(iVar2 + 8,ist_00000064 + 8);
      *(undefined4 *)(iVar2 + 0x20) = ist_00000040;
      *(undefined4 *)(iVar2 + -0x20) = ua_r7;
    }
    puVar1 = (undefined4 *)ua_r10[1];
    iVar2 = (int)((ulonglong)((longlong)data_002A0434 * (longlong)((int)ua_r8 - *ua_r10)) >>
                 0x20);
    puVar5 = ist_0000005c + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x12;
    for (; ua_r8 != puVar1; ua_r8 = ua_r8 + 0x12) {
      puVar6 = puVar5 + 0x12;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = ua_r6;
        uVar4 = ua_r8[3];
        puVar5[0x14] = ua_r8[2];
        puVar5[0x15] = uVar4;
        puVar5[0x16] = ua_r8[4];
        iVar2 = sub_main_002AE070(puVar5 + 0x18,ua_r8 + 6);
        iVar2 = sub_main_00179B5C(iVar2 + 8,ua_r8 + 8);
        *(undefined4 *)(iVar2 + 0x20) = ua_r8[0x10];
        *(undefined4 *)(iVar2 + -0x20) = ua_r7;
      }
      puVar5 = puVar6;
    }
    puVar5 = (undefined4 *)*ua_r10;
    puVar1 = (undefined4 *)ua_r10[1];
    iVar2 = (int)((ulonglong)((longlong)data_002A0434 * (longlong)((int)puVar1 - (int)puVar5)) >>
                 0x20);
    for (; puVar5 != puVar1; puVar5 = puVar5 + 0x12) {
      (**(code **)*puVar5)(puVar5);
    }
    sub_main_00160F18(*ua_r10);
    *ua_r10 = (int)ist_0000005c;
    ua_r10[1] = (int)(ist_0000005c + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x12 + 0x12);
    ua_r10[2] = (int)(ist_0000005c + uStack00000080_p * 0x12);
LAB_002a0208:
    sub_main_00163E4C(&sk_00000020);
    ua_r9 = ua_r9 + 1;
    if ((ist_00000068 <= ua_r9) || (*(char *)(ua_r11 + 4) != '\0')) goto sub_main_002A041C;
    param_5 = ua_r6;
    iVar2 = sub_main_00173504(&sk_00000018);
    iVar2 = sub_main_00163E00(iVar2 + 8,0);
    *(undefined4 *)(iVar2 + -0x20) = ua_r7;
    sub_main_0052B8EC();
    sub_main_0052B818();
    sub_main_0052B8EC();
    ist_00000058 = ist_00000060;
    ist_0000005c = ist_00000064;
    sub_main_00173514(&sk_00000018,&sk_00000058);
    sub_main_00178CB8();
    sub_main_0052B818();
    if (*(char *)(ua_r11 + 4) != '\0') {
      puVar1 = (undefined4 *)ua_r10[1];
      puVar6 = (undefined4 *)*ua_r10;
      puVar5 = puVar6;
      if (puVar6 != puVar1) {
        do {
          (**(code **)*puVar5)(puVar5);
          puVar5 = puVar5 + 0x12;
        } while (puVar5 != puVar1);
        iVar2 = (int)((ulonglong)((longlong)data_002A0434 * (longlong)((int)puVar1 - (int)puVar6))
                     >> 0x20);
        ua_r10[1] = ua_r10[1] + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * -0x48;
      }
      sub_main_00163E4C(&sk_00000020);
sub_main_002A041C:
      sub_main_0017D6A0(ist_0000008c,ist_00000090 + 0x14);
      return;
    }
    ua_r8 = (undefined4 *)ua_r10[1];
    if (ua_r8 != (undefined4 *)ua_r10[2]) {
      ua_r10[1] = (int)(ua_r8 + 0x12);
      if (ua_r8 != (undefined4 *)0x0) {
        *ua_r8 = ua_r6;
        ua_r8[2] = param_7;
        ua_r8[3] = param_8;
        ua_r8[4] = param_9;
        iVar2 = sub_main_002AE070(ua_r8 + 6,&sk_00000018);
        iVar2 = sub_main_00179B5C(iVar2 + 8,&sk_00000020);
        *(undefined4 *)(iVar2 + 0x20) = ist_00000040;
        *(undefined4 *)(iVar2 + -0x20) = ua_r7;
      }
      goto LAB_002a0208;
    }
    iVar3 = (int)((ulonglong)((longlong)data_002A0434 * (longlong)(ua_r10[2] - *ua_r10)) >>
                 0x20);
    iVar2 = (int)((ulonglong)((longlong)data_002A0434 * (longlong)((int)ua_r8 - *ua_r10)) >>
                 0x20);
    param_1 = (iVar2 >> 4) - (iVar2 >> 0x1f);
    ist_00000064 = (undefined4 *)register0x00000054;
    if (param_1 < (uint)((iVar3 >> 4) - (iVar3 >> 0x1f))) {
      ua_r10[1] = (int)(ua_r8 + 0x12);
      puVar5 = ua_r8;
      puVar1 = ua_r8;
      if (ua_r8 != (undefined4 *)0x0) {
        *ua_r8 = ua_r6;
        ua_r8[2] = ua_r8[-0x10];
        ua_r8[3] = ua_r8[-0xf];
        ua_r8[4] = ua_r8[-0xe];
        iVar2 = sub_main_002AE070(ua_r8 + 6,ua_r8 + -0xc);
        iVar2 = sub_main_00179B5C(iVar2 + 8,ua_r8 + -10);
        *(undefined4 *)(iVar2 + 0x20) = ua_r8[-2];
        *(undefined4 *)(iVar2 + -0x20) = ua_r7;
      }
      while (ua_r8 != puVar1 + -0x12) {
        uVar4 = puVar1[-0x21];
        puVar5[-0x10] = puVar1[-0x22];
        puVar5[-0xf] = uVar4;
        puVar5[-0xe] = puVar1[-0x20];
        sub_main_00173514(puVar5 + -0xc,puVar1 + -0x1e);
        sub_main_00179C10(puVar5 + -10,puVar1 + -0x1c);
        puVar5[-2] = puVar1[-0x14];
        puVar5 = puVar5 + -0x12;
        puVar1 = puVar1 + -0x12;
      }
      ua_r8[2] = param_7;
      ua_r8[3] = param_8;
      ua_r8[4] = param_9;
      sub_main_00173514(ua_r8 + 6,&sk_00000018);
      sub_main_00179C10(ua_r8 + 8,&sk_00000020);
      ua_r8[0x10] = ist_00000040;
      goto LAB_002a0208;
    }
    param_2 = param_1 + (param_1 >> 1) + (param_1 >> 3);
    param_1 = param_1 + 0x20;
  } while( true );
}


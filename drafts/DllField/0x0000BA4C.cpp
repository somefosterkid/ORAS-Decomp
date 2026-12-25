//! DllField:0x0000BA4C sub_DllField_0000BA4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000498(void* a, void* b, u32 c, u32 d);
extern "C" int sub_DllField_00000508(...);
extern "C" int sub_DllField_00000510(int, int, int, int, int);
extern "C" int sub_DllField_000006E8(undefined4 *, int);
extern "C" int sub_DllField_000006F0(int, int, int, undefined4 *);
extern "C" int sub_DllField_000038C8(...);
extern "C" int sub_DllField_000038E8(...);
extern "C" int sub_DllField_000038F0(...);
extern "C" int sub_DllField_00003928(...);
extern "C" undefined4 sub_DllField_0000A62C(int param_1,int param_2);
extern "C" undefined4 sub_DllField_0000A824(int param_1,int param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_DllField_0000AA94(int param_1,int param_2);
extern "C" void sub_DllField_0000AB38(int param_1,int param_2,int param_3,int param_4);
extern "C" undefined4 sub_DllField_0000AD44(int param_1,int param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_DllField_0000AE54(int param_1,int param_2);
extern "C" void sub_DllField_0000B118(int param_1,int param_2);
extern "C" undefined4 sub_DllField_0000B2F0(int param_1,int param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_DllField_0000B5D0(int param_1,int param_2,int param_3,int param_4);
extern "C" void sub_DllField_0000C710(int param_1,int param_2);
extern "C" void sub_DllField_0000C978(int param_1,int param_2);
extern "C" void sub_DllField_00092BE0(int param_1,undefined4 param_2,int param_3);
extern int data_000038D4;
extern int data_000038DE;
extern int data_00003924;
extern int data_0000392C;
extern int data_0000C4D8;
extern int data_0000C4DC;
extern u8 data_0000C4E4[];
extern u8 data_0000C4E8[];
extern u8 data_0000C4EC[];
extern u8 data_0000C4F0[];
extern "C" void sub_DllField_0000BA4C(u8 *param_1)
{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar2 = data_0000C4D8;
  iVar10 = 0;
  iVar11 = 0;
  sVar1 = (short)*(undefined4 *)(param_1 + 0x2c);
  if (sub_DllField_000038F0[param_1 + 2] == (code)0x0) {
    iVar10 = (int)sVar1;
  }
  else {
    iVar11 = (int)-sVar1;
  }
  if ((*(int *)(sub_DllField_00003928 + param_1) != 0) &&
     (puVar13 = &data_0000392C + param_1, puVar13 != *(undefined **)(&data_0000392C + param_1))) {
    pbVar5 = &data_00003924 + param_1;
    do {
      iVar6 = *(int *)(puVar13 + 4);
      iVar9 = iVar6 + -0x48;
      iVar8 = *(short *)(iVar6 + -0x2c) + iVar10;
      if ((*(uint *)(iVar6 + -0x10) & 0x80000) == 0) {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar8 < 0x78) {
            sub_DllField_0000A62C(param_1);
          }
        }
      }
      else {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar8 < 0x78) goto LAB_0000bb38;
        }
        sub_DllField_0000AE54();
      }
LAB_0000bb38:
      iVar3 = data_0000C4DC;
      uVar7 = *(uint *)(iVar6 + -0x10);
      iVar8 = *(short *)(iVar6 + -0x2c) + iVar10;
      if ((uVar7 & 0x10000000) == 0) {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if ((iVar8 < 0x78) && ((uVar7 & 0x20000000) != 0)) {
            uVar7 = 0;
            do {
              if (*(char *)(iVar2 + uVar7) == '\0') {
                sub_DllField_00000498
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                           *(undefined4 *)(data_0000C4DC + uVar7 * 4),1);
                uVar12 = *(undefined4 *)(iVar3 + uVar7 * 4);
                uVar4 = 1;
                *(uint *)(iVar6 + -0x10) = *(uint *)(iVar6 + -0x10) | 0x10000000;
                *(short *)(iVar6 + -0x1c) = (short)uVar12;
                goto LAB_0000bcbc;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < 3);
          }
        }
      }
      else {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (0xb8 < iVar8) {
LAB_0000bb80:
          uVar7 = 0;
LAB_0000bb8c:
          if (*(uint *)(data_0000C4DC + uVar7 * 4) != (uint)*(ushort *)(iVar6 + -0x1c))
          goto LAB_0000bbc0;
          sub_DllField_00000498
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                     (uint)*(ushort *)(iVar6 + -0x1c),0);
          uVar4 = 0;
          *(undefined2 *)(iVar6 + -0x1c) = 0;
          *(uint *)(iVar6 + -0x10) = *(uint *)(iVar6 + -0x10) & 0xefffffff;
LAB_0000bcbc:
          *(undefined1 *)(iVar2 + uVar7) = uVar4;
          goto LAB_0000bc20;
        }
        iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if ((0x77 < iVar8) || ((uVar7 & 0x20000000) == 0)) goto LAB_0000bb80;
      }
LAB_0000bc20:
      uVar7 = *(uint *)(iVar6 + -0x10);
      iVar8 = *(short *)(iVar6 + -0x2c) + iVar10;
      if ((uVar7 & 0x8000000) == 0) {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if ((((iVar8 < 0x78) && (*(char *)(iVar6 + -0x10) != '\0')) && ((uVar7 & 0x40000) != 0))
             && ((uVar7 & 0x40000000) != 0)) {
            uVar7 = 0;
            do {
              if ((&data_000038DE)[param_1 + uVar7] == '\0') {
                (&data_000038DE)[param_1 + uVar7] = 1;
                *(uint *)(iVar6 + -0x10) = *(uint *)(iVar6 + -0x10) | 0x8000000;
                *(short *)(iVar6 + -0x22) = (short)uVar7;
                if (*(int *)(param_1 + 8) != 0) {
                  iVar8 = iVar9;
                  sub_DllField_000006E8(&uStack_2c,*(undefined1 *)(iVar6 + -0x10));
                  if (*(ushort *)(iVar8 + 0x26) < 10) {
                    uVar12 = *(undefined4 *)
                              (data_0000C4E4 + (uint)*(byte *)(0x391CU + param_1) * 0x28 +
                              (uint)*(ushort *)(iVar8 + 0x26) * 4);
                    sub_DllField_00000498
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),uVar12,1
                              );
                    uStack_28 = uStack_2c;
                    sub_DllField_000006F0
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),uVar12,
                               &uStack_28);
                    iVar8 = uVar7 + *(int *)(param_1 + 0x10) * 10 + 0x19a;
                    sub_DllField_00000508
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),iVar8,0)
                    ;
                    sub_DllField_00000510
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),iVar8,1,
                               1);
                  }
                }
                break;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < 10);
          }
        }
      }
      else {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (((iVar8 < 0x78) && (*(char *)(iVar6 + -0x10) != '\0')) &&
             (((uVar7 & 0x40000) != 0 && ((uVar7 & 0x40000000) != 0)))) goto LAB_0000bd50;
        }
        sub_DllField_0000C710(param_1);
      }
LAB_0000bd50:
      sub_DllField_0000AB38(param_1,iVar9,iVar10,iVar11);
      uVar7 = *(uint *)(iVar6 + -0x10);
      iVar8 = *(short *)(iVar6 + -0x2c) + iVar10;
      if ((uVar7 & 0x4000000) == 0) {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (((iVar8 < 0x78) && ((uVar7 & 0x10000) != 0)) &&
             (((uVar7 & 0x40000) != 0 && ((uVar7 & 0x40000000) != 0)))) {
            sub_DllField_0000B2F0(param_1,iVar9);
          }
        }
      }
      else {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if ((((iVar8 < 0x78) && ((uVar7 & 0x10000) != 0)) && ((uVar7 & 0x40000) != 0)) &&
             ((uVar7 & 0x40000000) != 0)) goto LAB_0000bf98;
        }
        if ((*(int *)(param_1 + 8) != 0) && (uVar7 = (uint)*(ushort *)(iVar6 + -0x12), uVar7 < 10))
        {
          sub_DllField_00000498
                    (*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                     *(undefined4 *)(data_0000C4E8 + (uint)*pbVar5 * 0x28 + uVar7 * 4),0);
          sub_DllField_00000508
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                     uVar7 + *(int *)(param_1 + 0x10) * 10 + 0x1b8,0);
          sub_DllField_000038E8[param_1 + uVar7] = (code)0x0;
        }
        *(undefined2 *)(iVar6 + -0x12) = 0;
        *(uint *)(iVar6 + -0x10) = *(uint *)(iVar6 + -0x10) & 0xfbffffff;
      }
LAB_0000bf98:
      sub_DllField_0000B5D0(param_1,iVar9,iVar10,iVar11);
      uVar7 = *(uint *)(iVar6 + -0x10);
      iVar8 = *(short *)(iVar6 + -0x2c) + iVar10;
      if ((uVar7 & 0x100000) == 0) {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (((iVar8 < 0x78) && ((uVar7 & 0x100) != 0)) &&
             (((uVar7 & 0x40000) != 0 && ((uVar7 & 0x40000000) != 0)))) {
            sub_DllField_0000AD44(param_1);
          }
        }
      }
      else {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if ((((iVar8 < 0x78) && ((uVar7 & 0x100) != 0)) && ((uVar7 & 0x40000) != 0)) &&
             ((uVar7 & 0x40000000) != 0)) goto LAB_0000c074;
        }
        sub_DllField_0000B118();
      }
LAB_0000c074:
      uVar7 = *(uint *)(iVar6 + -0x10);
      iVar8 = *(short *)(iVar6 + -0x2c) + iVar10;
      if ((uVar7 & 0x200000) == 0) {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (((iVar8 < 0x78) && ((uVar7 & 0x800) != 0)) &&
             (((uVar7 & 0x40000) != 0 && ((uVar7 & 0x40000000) != 0)))) {
            sub_DllField_0000A824(param_1);
          }
        }
      }
      else {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (((iVar8 < 0x78) && ((uVar7 & 0x800) != 0)) &&
             (((uVar7 & 0x40000) != 0 && ((uVar7 & 0x40000000) != 0)))) goto LAB_0000c13c;
        }
        sub_DllField_0000AA94();
      }
LAB_0000c13c:
      uVar7 = *(uint *)(iVar6 + -0x10);
      iVar8 = *(short *)(iVar6 + -0x2c) + iVar10;
      if ((uVar7 & 0x400000) == 0) {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if ((((iVar8 < 0x78) && ((uVar7 & 0x4000) != 0)) && ((uVar7 & 0x40000) != 0)) &&
             ((uVar7 & 0x40000000) != 0)) {
            uVar7 = 0;
            do {
              if (sub_DllField_000038C8[param_1 + uVar7 + 2] == (code)0x0) {
                sub_DllField_000038C8[param_1 + uVar7 + 2] = (code)0x1;
                *(uint *)(iVar6 + -0x10) = *(uint *)(iVar6 + -0x10) | 0x400000;
                *(short *)(iVar6 + -0x16) = (short)uVar7;
                if (*(int *)(param_1 + 8) != 0) {
                  uVar12 = *(undefined4 *)
                            (data_0000C4EC + (uint)*(byte *)(0x391CU + param_1) * 0x28 +
                            uVar7 * 4);
                  sub_DllField_00000498
                            (*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),uVar12,1);
                  sub_DllField_00092BE0(param_1,uVar12,0);
                }
                break;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < 10);
          }
        }
      }
      else {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (((iVar8 < 0x78) && ((uVar7 & 0x4000) != 0)) &&
             (((uVar7 & 0x40000) != 0 && ((uVar7 & 0x40000000) != 0)))) goto LAB_0000c27c;
        }
        if ((*(int *)(param_1 + 8) != 0) && (uVar7 = (uint)*(ushort *)(iVar6 + -0x16), uVar7 < 10))
        {
          sub_DllField_00000498
                    (*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                     *(undefined4 *)(data_0000C4EC + (uint)*pbVar5 * 0x28 + uVar7 * 4),0);
          sub_DllField_000038C8[param_1 + uVar7 + 2] = (code)0x0;
        }
        *(undefined2 *)(iVar6 + -0x16) = 0;
        *(uint *)(iVar6 + -0x10) = *(uint *)(iVar6 + -0x10) & 0xffbfffff;
      }
LAB_0000c27c:
      uVar7 = *(uint *)(iVar6 + -0x10);
      iVar8 = *(short *)(iVar6 + -0x2c) + iVar10;
      if ((uVar7 & 0x800000) == 0) {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if ((((iVar8 < 0x78) && ((uVar7 & 0x8000) != 0)) && ((uVar7 & 0x40000) != 0)) &&
             ((uVar7 & 0x40000000) != 0)) {
            uVar7 = 0;
            do {
              if ((&data_000038D4)[param_1 + uVar7] == '\0') {
                (&data_000038D4)[param_1 + uVar7] = 1;
                *(uint *)(iVar6 + -0x10) = *(uint *)(iVar6 + -0x10) | 0x800000;
                *(short *)(iVar6 + -0x14) = (short)uVar7;
                if (*(int *)(param_1 + 8) != 0) {
                  uVar12 = *(undefined4 *)
                            (data_0000C4F0 + (uint)*(byte *)(0x391CU + param_1) * 0x28 +
                            uVar7 * 4);
                  sub_DllField_00000498
                            (*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),uVar12,1);
                  sub_DllField_00092BE0(param_1,uVar12,0);
                }
                break;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < 10);
          }
        }
      }
      else {
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0xb9) {
          iVar8 = *(short *)(iVar6 + -0x2a) + iVar11;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (((iVar8 < 0x78) && ((uVar7 & 0x8000) != 0)) &&
             (((uVar7 & 0x40000) != 0 && ((uVar7 & 0x40000000) != 0)))) goto LAB_0000c434;
        }
        if ((*(int *)(param_1 + 8) != 0) && (uVar7 = (uint)*(ushort *)(iVar6 + -0x14), uVar7 < 10))
        {
          sub_DllField_00000498
                    (*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                     *(undefined4 *)(data_0000C4F0 + (uint)*pbVar5 * 0x28 + uVar7 * 4),0);
          (&data_000038D4)[param_1 + uVar7] = 0;
        }
        *(undefined2 *)(iVar6 + -0x14) = 0;
        *(uint *)(iVar6 + -0x10) = *(uint *)(iVar6 + -0x10) & 0xff7fffff;
      }
LAB_0000c434:
      sub_DllField_0000C978(param_1,iVar9);
      puVar13 = *(undefined **)(puVar13 + 4);
    } while (puVar13 != *(undefined **)(&data_0000392C + param_1));
  }
  return;
LAB_0000bbc0:
  uVar7 = uVar7 + 1;
  if (2 < uVar7) goto LAB_0000bc20;
  goto LAB_0000bb8c;
}


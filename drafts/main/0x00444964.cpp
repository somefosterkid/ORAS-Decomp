//! 0x00444964 sub_main_00444964
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0014E390(void);
extern "C" void sub_main_0016BD7C(...);
extern "C" int sub_main_001760D4(const void* a, const void* b);
extern "C" int *sub_main_00441938(int, int);
extern "C" int sub_main_0045AD88(...);
extern "C" int sub_main_004E76A0(...);
extern "C" uint sub_main_004E8624(int);
extern "C" void sub_main_00444964(int param_1)
{
  int sk_00000038;
  int sk_00000048;
  int sk_00000058;
  int sk_00000068;
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int ua_r5;
  int iVar6;
  int *piVar7;
  int ua_r8;
  uint ua_r10;
  uint ua_r11;
  int ist_00000008;
  undefined4 ist_00000010;
  uint ist_00000014;
  int ist_0000001c;
  uint ist_00000024;
  undefined4 ist_00000038;
  int iStack0000003c;
  uint ist_00000040;
  undefined4 ist_00000044;
  undefined4 ist_00000048;
  undefined4 ist_0000004c;
  undefined4 ist_00000050;
  undefined4 ist_00000054;
  undefined4 ist_00000058;
  undefined4 ist_00000060;
  undefined4 ist_00000064;
  undefined4 ist_00000068;
  undefined4 ist_0000006c;
  undefined4 ist_00000070;
  undefined4 ist_00000074;
  
  iStack0000003c = param_1;
  do {
    do {
      if (ist_00000040 == 0) {
        if (ua_r5 == 0) {
          if (iStack0000003c == 0) {
            iVar6 = 7;
          }
          else {
            iVar6 = 6;
          }
        }
        else {
          iVar6 = 5;
        }
      }
      else if (ua_r5 == 0) {
        if (iStack0000003c == 0) {
          iVar6 = 4;
        }
        else {
          iVar6 = 3;
        }
      }
      else {
        iVar6 = 2;
      }
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                if ((ist_0000001c < iVar6) && (ist_00000008 <= iVar6)) {
                  ist_00000014 = 1;
                  ua_r11 = ua_r10;
                  ist_0000001c = iVar6;
                }
                ua_r10 = ua_r10 + 1;
                if (0x1d < ua_r10) {
                  if (ist_00000014 != 0) {
                    for (; ua_r11 < 0x1d; ua_r11 = ua_r11 + 1) {
                      iVar6 = ua_r8 + ua_r11 * 0x298;
                      sub_00145334(iVar6 + 0x400,iVar6 + 0x698,0x298);
                    }
                    sub_00145334(ua_r8 + 0x4f38);
                  }
                  if (((ist_00000014 & ~ist_00000024) != 0) &&
                     (bVar1 = *(char *)(ua_r8 + 0x3ff) + 1, *(byte *)(ua_r8 + 0x3ff) = bVar1,
                     0x1e < bVar1)) {
                    *(undefined1 *)(ua_r8 + 0x3ff) = 0x1e;
                  }
                  return;
                }
                iVar6 = ua_r8 + ua_r10 * 0x298;
                if (*(int *)(iVar6 + 0x414) == 0) break;
                iVar6 = 10;
              }
              if (*(char *)(iVar6 + 0x4c1) != '\0' && *(char *)(iVar6 + 0x4c1) != -1) break;
              iVar6 = 9;
            }
            uVar2 = sub_main_004E8624(ist_00000010);
            if (uVar2 != *(byte *)(iVar6 + 0x4c1)) break;
            iVar6 = 8;
          }
          uVar2 = 0;
          while( true ) {
            iVar3 = sub_main_0045AD88(ist_00000010,uVar2 & 0xffff);
            ist_00000040 = *(uint *)(iVar3 + 0x318);
            ist_00000044 = *(undefined4 *)(iVar3 + 0x31c);
            ist_00000038 = *(undefined4 *)(iVar3 + 0x314);
            ist_00000050 = *(undefined4 *)(iVar6 + 0x408);
            ist_00000054 = *(undefined4 *)(iVar6 + 0x40c);
            ist_00000048 = *(undefined4 *)(iVar6 + 0x410);
            iVar4 = sub_main_001760D4(&sk_00000038,&sk_00000048);
            if ((iVar4 != 0) && (*(int *)(iVar3 + 0x310) == *(int *)(iVar6 + 0x418))) break;
            uVar2 = uVar2 + 1;
            if (0x1d < uVar2) goto code_r0x00444624;
          }
          if ((*(byte *)(iVar3 + 0x3d9) & 2) == 0) break;
          iVar6 = 0;
        }
        if ((*(byte *)(iVar3 + 0x3d9) & 1) == 0) break;
        iVar6 = 1;
      }
code_r0x00444624:
      ist_00000040 = (uint)((*(byte *)(iVar6 + 0x621) & 0x80) != 0);
      ist_00000044 = sub_main_0014E390();
      piVar5 = (int *)sub_main_00441938(ist_00000044,0);
      ua_r5 = 0;
      iStack0000003c = 0;
      if ((*piVar5 != 0) && (piVar7 = (int *)piVar5[1], piVar7 != piVar5 + 1)) {
        do {
          iVar3 = sub_main_004E76A0(piVar7 + -0x35);
          if (iVar3 != 0) {
            sub_main_0016BD7C(&sk_00000068,piVar7 + -0x35);
            ist_00000048 = ist_00000068;
            ist_0000004c = ist_0000006c;
            ist_00000050 = ist_00000070;
            ist_00000054 = ist_00000074;
            ist_00000060 = *(undefined4 *)(iVar6 + 0x408);
            ist_00000064 = *(undefined4 *)(iVar6 + 0x40c);
            ist_00000058 = *(undefined4 *)(iVar6 + 0x410);
            iVar3 = sub_main_001760D4(&sk_00000048,&sk_00000058);
            if (iVar3 != 0) {
              ua_r5 = 1;
              break;
            }
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != piVar5 + 1);
      }
      piVar5 = (int *)sub_main_00441938(ist_00000044,1);
    } while (((*piVar5 == 0) || (ua_r5 != 0)) ||
            (piVar7 = (int *)piVar5[1], piVar7 == piVar5 + 1));
    do {
      iVar3 = sub_main_004E76A0(piVar7 + -0x35);
      if (iVar3 != 0) {
        sub_main_0016BD7C(&sk_00000068,piVar7 + -0x35);
        ist_00000048 = ist_00000068;
        ist_0000004c = ist_0000006c;
        ist_00000050 = ist_00000070;
        ist_00000054 = ist_00000074;
        ist_00000060 = *(undefined4 *)(iVar6 + 0x408);
        ist_00000064 = *(undefined4 *)(iVar6 + 0x40c);
        ist_00000058 = *(undefined4 *)(iVar6 + 0x410);
        iVar3 = sub_main_001760D4(&sk_00000048,&sk_00000058);
        if (iVar3 != 0) {
          iStack0000003c = 1;
          break;
        }
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != piVar5 + 1);
  } while( true );
}


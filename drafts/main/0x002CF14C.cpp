//! 0x002CF14C sub_main_002CF14C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 sub_main_0015EC24(...);
extern "C" undefined4 *sub_main_003016E0(int, int);
extern undefined4 data_002CF244;
extern undefined4 data_002CF248;
extern int data_005A2A18;
extern undefined4 data_005A13EC;
extern undefined4 data_005A2310;
extern int data_005A18F8;
extern undefined4 data_005A1E04;
extern int data_002CF260;
extern int data_005A2958;
extern uint data_002CF268;
extern int data_002CF26C;
extern int data_005A2998;
extern int data_002CF274;
extern "C" undefined4 sub_main_002CF14C(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined2 param_5,undefined2 param_6,uint param_7,int param_8,uint param_9, int param_10,int param_11)
{
  int param_11_c = param_11;
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  
  uVar11 = (uint)*(byte *)(param_1 + 0x321);
  if ((uVar11 == 0) || (uVar10 = data_002CF244, uVar11 != param_7)) {
    uVar10 = data_002CF248;
  }
  sub_main_003016E0(param_1,uVar10);
  *(undefined2 *)(param_1 + 0x30c) = param_5;
  *(undefined2 *)(param_1 + 0x30e) = param_6;
  *(int *)(param_1 + 0x328) = param_10;
  *(undefined4 *)(param_1 + 0x308) = param_4;
  *(undefined4 *)(param_1 + 0x310) = param_2;
  *(undefined4 *)(param_1 + 0x318) = param_3;
  if ((param_7 == 0) || (100 < param_7)) {
    cVar1 = *(char *)(param_1 + 0x324);
    uVar6 = 0xfe;
  }
  else {
    uVar13 = param_7 & 0xff;
    *(char *)(param_1 + 0x321) = (char)param_7;
    switch (param_8) {
    case 1:
        {
      *(undefined1 *)(param_1 + 0x323) = 1;
      *(undefined1 *)(param_1 + 0x322) = 1;
        }
        break;
    case 2:
        {
      *(undefined1 *)(param_1 + 0x323) = 2;
      *(undefined1 *)(param_1 + 0x322) = 2;
        }
        break;
    default:
        {
      if (param_8 != 3) {
        cVar1 = *(char *)(param_1 + 0x324);
        uVar6 = 0x81;
        goto joined_r0x002ceff0;
      }
      *(undefined1 *)(param_1 + 0x322) = 2;
      *(undefined1 *)(param_1 + 0x323) = 1;
        }
        break;
    }
    bVar2 = *(byte *)(param_1 + 0x323);
    *(byte *)(param_1 + 0x304) = *(byte *)(param_1 + 0x322) * bVar2;
    uVar6 = sub_main_0015EC24(param_5,(uint)*(byte *)(param_1 + 0x322) << 3);
    *(undefined1 *)(param_1 + 0x305) = uVar6;
    uVar6 = sub_main_0015EC24(param_6,(uint)bVar2 << 3);
    *(char *)(param_1 + 0x325) = (char)param_8;
    *(undefined1 *)(param_1 + 0x306) = uVar6;
    iVar8 = data_005A2A18;
    if (param_9 < 9) {
      *(char *)(param_1 + 0x326) = (char)param_9;
      iVar8 = *(int *)(iVar8 + param_9 * 0xc + param_8 * 4 + -4);
      *(int *)(param_1 + 0x300) = iVar8;
      if (iVar8 != 0) {
        *(int *)(param_1 + 0x35c) = param_10 * 2 + -0x10;
        *(int *)(param_1 + 0x36c) = param_10 * 4 + -0x20;
        *(int *)(param_1 + 0x370) = param_10 * 4 + -0x40;
        *(int *)(param_1 + 0x374) = param_10 * 3;
        *(int *)(param_1 + 0x360) = param_10 * 2 + -0x20;
        *(int *)(param_1 + 0x364) = (param_10 + -8) * 3;
        *(int *)(param_1 + 0x368) = (param_10 + -0x10) * 3;
        uVar3 = data_005A2310;
        uVar10 = data_005A13EC;
        *(undefined4 *)(param_1 + 0x3fc) = data_005A18F8;
        uVar4 = data_005A1E04;
        *(undefined4 *)(param_1 + 0x488) = uVar10;
        *(undefined4 *)(param_1 + 0x48c) = uVar3;
        *(undefined4 *)(param_1 + 0x400) = uVar4;
        *(undefined4 *)(param_1 + 0x514) = uVar10;
        *(undefined4 *)(param_1 + 0x518) = uVar3;
        if (uVar11 != param_7) {
          if (uVar13 < 0x32) {
            iVar8 = sub_main_0015EC24(data_002CF260,uVar13);
          }
          else {
            iVar8 = uVar13 * -2 + 200;
          }
          uVar11 = data_002CF268;
          iVar5 = data_005A2958;
          uVar13 = 0;
          iVar12 = data_005A2958 + -0x100;
          do {
            uVar9 = (uint)((ulonglong)((uint)*(byte *)(iVar5 + uVar13) * iVar8 + 0x32) *
                           (ulonglong)uVar11 >> 0x25);
            if (uVar9 == 0) {
              uVar9 = 1;
            }
            else if (0xff < uVar9) {
              uVar9 = 0xff;
            }
            *(char *)(param_1 + uVar13 + 0x51c) = (char)uVar9;
            uVar7 = sub_main_0015EC24(*(undefined4 *)(iVar12 + uVar13 * 4));
            iVar14 = param_1 + uVar13 * 2;
            *(undefined2 *)(data_002CF26C + iVar14) = uVar7;
            uVar9 = (uint)((ulonglong)((uint)*(byte *)(data_005A2998 + uVar13) * iVar8 + 0x32) *
                           (ulonglong)uVar11 >> 0x25);
            if (uVar9 == 0) {
              uVar9 = 1;
            }
            else if (0xff < uVar9) {
              uVar9 = 0xff;
            }
            *(char *)(param_1 + uVar13 + 0x55c) = (char)uVar9;
            uVar7 = sub_main_0015EC24(*(undefined4 *)(iVar12 + uVar13 * 4));
            uVar13 = uVar13 + 1;
            *(undefined2 *)(data_002CF274 + iVar14) = uVar7;
          } while (uVar13 < 0x40);
        }
        *(byte *)(param_1 + 0x307) =
             ((byte)((uint)*(undefined4 *)(param_11_c + 0x14) >> 0x18) & 0x40) >> 6;
        return 1;
      }
      cVar1 = *(char *)(param_1 + 0x324);
      uVar6 = 0x81;
    }
    else {
      cVar1 = *(char *)(param_1 + 0x324);
      uVar6 = 0xfe;
    }
  }
joined_r0x002ceff0:
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x324) = uVar6;
  }
  return 0;
}


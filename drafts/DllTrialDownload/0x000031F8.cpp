//@flags: fpreg
//! DllTrialDownload:0x000031F8 sub_DllTrialDownload_000031F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_000001E0(int, int);
extern "C" int sub_DllTrialDownload_00000200(int, int, int);
extern "C" uint sub_DllTrialDownload_00000330(void);
extern "C" int sub_DllTrialDownload_00000410(...);
extern "C" uint sub_DllTrialDownload_00000418(int, int, int);
extern "C" undefined4 sub_DllTrialDownload_000031F8(int param_1,undefined4 param_2,uint param_3)
{
  int param_1_c = param_1;
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  bool bVar10;
  
  if (*(char *)(param_1_c + 0xd) == '\0') {
    *(undefined1 *)(param_1_c + 0xd) = 1;
    *(undefined4 *)(param_1_c + 0x10) = 0;
    sub_DllTrialDownload_000001E0(param_1_c + 0x20,0x7d70);
    puVar8 = (uint *)(param_1_c + 0x7d90);
    bVar10 = param_3 < 0xa75;
    uVar7 = param_3 / 0xa74;
    bVar9 = param_3 == 0xa74;
    if (0xa73 < param_3) {
      bVar10 = 10 < uVar7 - 1;
      bVar9 = uVar7 - 1 == 0xb;
    }
    *puVar8 = uVar7;
    if (bVar10 && !bVar9) {
      *puVar8 = 0;
      *(undefined4 *)(param_1_c + 0x10) = 0xe7e3ffff;
      if (*(char *)(param_1_c + 0xc) == '\x01') {
        *(undefined1 *)(param_1_c + 0xd) = 0;
        return 1;
      }
LAB_0000343c:
      *(undefined4 *)(param_1_c + 0x7d94) = 0x1a;
    }
    else {
      sub_DllTrialDownload_00000410(param_1_c + 0x20,param_2,uVar7 * 0xa74);
      uVar7 = 0;
      if (*puVar8 != 0) {
        do {
          iVar1 = param_1_c + uVar7 * 0xa74;
          puVar2 = (uint *)(iVar1 + 0xa90);
          uVar6 = *puVar2;
          *puVar2 = 0;
          uVar3 = sub_DllTrialDownload_00000418(iVar1 + 0x20,0xa74,0xffff);
          if ((uVar6 & 0xffff) != uVar3) {
            sub_DllTrialDownload_000001E0(param_1_c + 0x20,0x7d70);
            *(undefined4 *)(param_1_c + 0x10) = 0xe7e3ffff;
            if (*(char *)(param_1_c + 0xc) == '\x01') {
              *(undefined1 *)(param_1_c + 0xd) = 0;
              return 1;
            }
            goto LAB_0000343c;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *puVar8);
      }
      uVar7 = sub_DllTrialDownload_00000330();
      bVar9 = false;
      iVar1 = 0;
      if (0 < (int)*puVar8) {
        do {
          iVar4 = param_1_c + iVar1 * 0xa74;
          uVar3 = (uint)*(byte *)(iVar4 + 0x68);
          if ((uVar7 == uVar3 || uVar3 == 0) && ((*(uint *)(iVar4 + 0x20) & 0x4000000) != 0)) {
            uVar3 = *puVar8;
            bVar9 = true;
          }
          else {
            uVar3 = *puVar8;
            iVar4 = iVar1;
            if (iVar1 < (int)uVar3) {
              do {
                iVar5 = param_1_c + iVar4 * 0xa74;
                if (iVar4 + 1 < (int)uVar3) {
                  sub_DllTrialDownload_00000200(iVar5 + 0x20,iVar5 + 0xa94,0xa74);
                }
                else {
                  sub_DllTrialDownload_000001E0(iVar5 + 0x20,0xa74);
                }
                uVar3 = *puVar8;
                iVar4 = iVar4 + 1;
              } while (iVar4 < (int)uVar3);
            }
            uVar3 = uVar3 - 1;
            iVar1 = iVar1 + -1;
            *puVar8 = uVar3;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)uVar3);
        if (bVar9) {
          return 0;
        }
      }
      sub_DllTrialDownload_000001E0(param_1_c + 0x20,0x7d70);
      *(undefined4 *)(param_1_c + 0x10) = 0xe7e3ffff;
      if (*(char *)(param_1_c + 0xc) == '\x01') {
        *(undefined1 *)(param_1_c + 0xd) = 0;
        return 1;
      }
      *(undefined4 *)(param_1_c + 0x7d94) = 0x1c;
    }
  }
  return 0;
}


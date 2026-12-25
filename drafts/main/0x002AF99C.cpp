//@flags: fpreg
//! 0x002AF99C sub_main_002AF99C
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_001788F4(...);
extern "C" char * sub_main_002A2438(...);
extern "C" void sub_main_002AF99C(u8 *param_1,Unk_main_vtable_005DAE24 *param_2,uint param_3)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 0x14) < (7 - *(int *)(param_1 + 0x10)) + iVar2 * 8 + param_3) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    uVar6 = 0;
    if (*(int *)(param_1 + 0x10) == 7) {
      iVar5 = *(int *)(param_1 + 8);
      uVar6 = param_3 >> 3;
      if (*(uint *)(iVar5 + 0x10) < iVar2 + uVar6) {
        sub_main_001788F4(((int)0xE0020392),0xdd,((int)data_006124E0),0);
      }
      else {
        sub_main_002A2438(param_2,(uint *)(*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0xc) + iVar2),
                          uVar6,(byte)*(int *)(iVar5 + 0xc));
      }
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar6;
    }
    else {
      iVar2 = 0;
      if (7 < param_3) {
        do {
          if (*(uint *)(param_1 + 0x14) <
              (*(uint *)(param_1 + 0xc) * 8 - *(int *)(param_1 + 0x10)) + 0xf) {
            *(undefined1 *)(param_1 + 4) = 1;
          }
          else {
            uVar7 = *(int *)(param_1 + 0x10) + 1U & 0xff;
            pcVar3 = (char *)sub_main_002A2438(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),
                                               *(uint *)(param_1 + 0xc));
            cVar1 = *pcVar3;
            pbVar4 = (byte *)sub_main_002A2438(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),
                                               *(int *)(param_1 + 0xc) + 1);
            param_2->unk_4[uVar6 - 4] = cVar1 << (8 - uVar7 & 0xff) | *pbVar4 >> uVar7;
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          }
          uVar7 = iVar2 + 0x10;
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + 8;
        } while (uVar7 <= param_3);
      }
    }
    param_3 = param_3 & 7;
    if (param_3 != 0) {
      uVar8 = 0;
      uVar7 = 0x80;
      do {
        uVar9 = *(uint *)(param_1 + 0x10);
        bVar10 = false;
        if (*(uint *)(param_1 + 0x14) < (*(uint *)(param_1 + 0xc) * 8 - uVar9) + 8) {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        else {
          pbVar4 = (byte *)sub_main_002A2438(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),
                                             *(uint *)(param_1 + 0xc));
          iVar2 = *(int *)(param_1 + 0x10);
          bVar10 = (1 << (uVar9 & 0xff) & 0xffU & ~(uint)*pbVar4) == 0;
          if (iVar2 == 0) {
            iVar2 = 8;
            *(undefined4 *)(param_1 + 0x10) = 8;
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          }
          *(int *)(param_1 + 0x10) = iVar2 + -1;
        }
        if (bVar10) {
          uVar8 = uVar8 | uVar7;
        }
        param_3 = param_3 - 1 & 0xff;
        uVar7 = uVar7 >> 1;
      } while (param_3 != 0);
      param_2->unk_4[uVar6 - 4] = (byte)uVar8;
    }
  }
  return;
}


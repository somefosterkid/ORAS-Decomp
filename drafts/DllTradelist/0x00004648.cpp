//! DllTradelist:0x00004648 sub_DllTradelist_00004648
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000001F0(int, int);
extern "C" undefined4 sub_DllTradelist_00000230(...);
extern "C" int sub_DllTradelist_00000340(...);
extern "C" int *sub_DllTradelist_00000388(int, int);
extern "C" int sub_DllTradelist_00000390(...);
extern "C" int sub_DllTradelist_000003B8(...);
extern "C" int sub_DllTradelist_000004D0(...);
extern "C" undefined1 sub_DllTradelist_000004D8(...);
extern int data_0000273C;
extern "C" void sub_DllTradelist_00004648(int param_1)
{
  int param_1_c2 = param_1;
  int param_1_c = param_1_c2;
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  iVar2 = sub_DllTradelist_000003B8(*(undefined4 *)(*(int *)(param_1_c + 4) + 0x18));
  iVar6 = 0;
  piVar9 = (int *)(param_1_c + 0x2730);
  do {
    if (!(iVar6 < iVar2)) {
      iVar4 = *piVar9;
      uVar1 = 0xff;
joined_r0x000047b8:
      if ((u32)(-1) < (u32)iVar6) {
        *(undefined1 *)(iVar4 + iVar6 + 0xb70) = uVar1;
      }
    }
    else {
      uVar3 = sub_DllTradelist_00000230(*(undefined4 *)(*(int *)(param_1_c + 4) + 0x18),iVar6);
      iVar4 = sub_DllTradelist_00000340(uVar3,2);
      if (iVar4 != 0) {
        iVar4 = *piVar9;
        uVar1 = 0x12;
        goto joined_r0x000047b8;
      }
      iVar4 = *piVar9;
      uVar1 = sub_DllTradelist_000004D8(uVar3);
      if (-1 < iVar6) {
        *(undefined1 *)(iVar4 + iVar6 + 0xb70) = uVar1;
      }
    }
    iVar6 = iVar6 + 1;
    if (5 < iVar6) {
      puVar10 = (undefined4 *)(&data_0000273C + param_1_c);
      iVar2 = sub_DllTradelist_000001F0(0x10,*puVar10);
      if (iVar2 != 0) {
        piVar5 = (int *)sub_DllTradelist_00000388(iVar2,*puVar10);
      } else {
        piVar5 = (int *)0x0;
      }
      uVar8 = 0;
      do {
        uVar7 = 0;
        do {
          iVar2 = sub_DllTradelist_000004D0
                            (*(undefined4 *)(*(int *)(param_1_c + 4) + 0x10),uVar8,uVar7,*puVar10,1);
          if (iVar2 == 0) {
            if (-1 < (int)(uVar8 + 1) && -1 < (int)uVar7) {
              if (!(uVar8 == 0xffffffff)) {
                *(undefined1 *)(uVar7 + uVar8 * 0x1e + *piVar9 + 0xb76) = 0xff;
              }
              else {
                *(undefined1 *)(*piVar9 + uVar7 + 0xb70) = 0xff;
              }
            }
          }
          else {
            sub_DllTradelist_00000390
                      (*(undefined4 *)(*(int *)(param_1_c + 4) + 0x10),piVar5,uVar8,uVar7);
            iVar2 = sub_DllTradelist_00000340(piVar5,2);
            if (iVar2 == 0) {
              iVar2 = *piVar9;
              uVar1 = sub_DllTradelist_000004D8(piVar5);
              if (-1 < (int)(uVar8 + 1) && -1 < (int)uVar7) {
                if (!(uVar8 == 0xffffffff)) {
                  *(undefined1 *)(uVar7 + uVar8 * 0x1e + iVar2 + 0xb76) = uVar1;
                }
                else {
                  *(undefined1 *)(iVar2 + uVar7 + 0xb70) = uVar1;
                }
              }
            }
            else if (-1 < (int)(uVar8 + 1) && -1 < (int)uVar7) {
              if (!(uVar8 == 0xffffffff)) {
                *(undefined1 *)(uVar7 + uVar8 * 0x1e + *piVar9 + 0xb76) = 0x12;
              }
              else {
                *(undefined1 *)(*piVar9 + uVar7 + 0xb70) = 0x12;
              }
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0x1e);
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0x1f);
      if (piVar5 == (int *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00004870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar5 + 8))(piVar5);
      return;
    }
  } while( true );
}


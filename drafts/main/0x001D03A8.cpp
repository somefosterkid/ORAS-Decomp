//! 0x001D03A8 sub_main_001D03A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0061E680[];
extern "C" undefined4 sub_main_003016E0(...);
extern "C" int sub_main_001D17F8(...);
extern "C" int sub_main_001D1DC8(int);
extern "C" uint sub_main_001D1EB0(int);
extern "C" int sub_main_001D03A8(s32 unused1, s32 unused, int param_1, undefined4 param_2, uint *param_3)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iStack_1c4;
  
  iVar4 = 0;
  if (param_1 == 0 || param_3 == (uint *)0x0) {
    iVar4 = ((int)0x2721);
  }
  {
    int iStack_2c;
    uint *puStack_28;
    iStack_2c = 0;
    puStack_28 = (uint *)0x0;
    iVar3 = iVar4;
    if ((param_1 != 0 && param_3 != (uint *)0x0) &&
       (uVar2 = sub_main_001D1EB0(0x19c), iVar3 = ((int)0x2715), uVar2 != 0)) {
      sub_main_003016E0(uVar2,0x19c);
      *(undefined4 *)(uVar2 + 0x194) = 1;
      *(int *)(uVar2 + 4) = param_1;
      iStack_2c = param_1;
      do {
        iVar3 = sub_main_001D17F8(iStack_2c,&puStack_28,&iStack_2c);
        puVar1 = ((uint *)data_0061E680);
        if (iVar3 != 0) {
          *param_3 = uVar2;
          if (*puVar1 == 0) {
            *puVar1 = uVar2;
          }
          iVar3 = iVar4;
          if (iVar4 == 0) {
            return 0;
          }
          break;
        }
        iVar3 = ((int)0x2723);
        if (0x30 < *puStack_28) break;
      } while (((code *)puStack_28[4] == (code *)0x0) ||
              (iVar4 = (*(code *)puStack_28[4])(param_1,puStack_28,uVar2 + *puStack_28 * 8 + 0xc),
              iVar3 = iVar4, iVar4 == 0));
      if (uVar2 != 0) {
        sub_main_003016E0(uVar2);
        return iVar3;
      }
    }
  }
  {
    undefined1 auStack_1c8 [4];
    sub_main_003016E0(auStack_1c8,0x19c);
  }
  iStack_1c4 = param_1;
  {
    int iStack_24;
    int iStack_1c0;
    int *piStack_20;
    uint auStack_1bc [100];
    iStack_24 = param_1;
    while (iVar4 = sub_main_001D17F8(iStack_24,&piStack_20,&iStack_24), iVar4 == 0) {
      iVar4 = *piStack_20;
      piVar5 = (int *)(&iStack_1c0)[iVar4 * 2];
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))(piVar5);
        (&iStack_1c0)[iVar4 * 2] = 0;
      }
      if ((code *)piStack_20[5] != (code *)0x0) {
        piVar5 = piStack_20;
        if ((auStack_1bc[0x61] & 1) != 0) {
          piVar5 = (int *)0x0;
        }
        (*(code *)piStack_20[5])(iStack_1c4,piVar5,(int)auStack_1bc + iVar4 * 8);
      }
    }
    iVar4 = 0;
    do {
      if (((auStack_1bc[0x61] & 1) == 0) &&
         (uVar2 = *(uint *)((int)auStack_1bc + iVar4 * 8), uVar2 != 0)) {
        sub_main_001D1DC8(uVar2);
        *(undefined4 *)((int)auStack_1bc + iVar4 * 8) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x31);
  }
  return iVar3;
}


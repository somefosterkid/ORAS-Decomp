//@flags: fpreg
//! 0x0014CE1C sub_main_0014CE1C
#include "types.h"
#include "main/Unk_sub_0016ACCC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00166440(...);
extern "C" int sub_main_00166608(...);
extern "C" uint sub_main_0016ACCC(...);
extern "C" uint sub_main_0016ACDC(...);
extern "C" u16 sub_main_0016ACF0(...);
extern "C" undefined4 sub_main_0016AE38(...);
extern "C" void sub_main_0014CE1C(undefined1 *param_1,u8 *param_2,undefined4 param_3,u8 *param_4,int param_5, undefined4 param_6,undefined4 param_7)
{
  u16 sVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint a1;
  int iVar6;
  u16 sVar7;
  
  *(undefined4 *)(param_1 + 8) = param_3;
  uVar2 = (**(code **)(**(int **)(param_4 + 0x14) + 8))
                    (*(int **)(param_4 + 0x14),0x616e696d,*(int *)(param_4 + 0xc) + param_5 * 0x40,0
                    );
  sub_main_00166440(param_1 + 0xc,uVar2);
  uVar3 = sub_main_0016ACCC((Unk_sub_0016ACCC_Arg0 *)(param_1 + 0xc));
  uVar4 = uVar3;
  if (uVar3 == 0) {
    uVar4 = *(uint *)(param_1 + 0x10);
  }
  sVar7 = 0;
  if (uVar3 == 0) {
    sVar7 = *(u16 *)(uVar4 + 0xe);
  }
  else {
    uVar4 = sub_main_0016ACDC(param_1 + 0xc,a1);
    iVar6 = 0;
    if (0 < (int)uVar3) {
      do {
        iVar5 = sub_main_00166608(*(undefined4 *)(param_2 + 0x14),uVar4 + iVar6 * 0x14);
        if (iVar5 != 0) {
          uVar2 = sub_main_0016AE38(param_1 + 0xc);
          sVar1 = sub_main_0016ACF0(param_1 + 0xc,iVar5,uVar2,param_6,param_7);
          sVar7 = sVar1 + sVar7;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar3);
    }
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x14))
            (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_4 + 0x14),
             sVar7);
  param_1[0x20] = 0;
  *param_1 = 1;
  param_1[2] = 0;
  param_1[1] = 0;
  *(f32 *)(param_1 + 0x1c) = 1.0f;
  param_1[3] = 0;
  return;
}


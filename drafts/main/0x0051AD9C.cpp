//! 0x0051AD9C sub_main_0051AD9C
#include "types.h"
#include "main/Unk_sub_001CBF00_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CAD04(...);
extern "C" int sub_main_001CBF00(Unk_sub_001CBF00_Arg0 *, int);
extern "C" int sub_main_001CF648(int *, int, int, int);
extern "C" int sub_main_001CF688(...);
extern "C" int sub_main_0051AD9C(s32 unused, u8 *param_1, int param_2, int param_3, undefined4 *param_4)
{
  int param_2_c = param_2;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  {
    int iStack_24;
    if (param_2_c == 1) {
      if (param_3 == 4) {
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined4 **)(iVar2 + 0x17c) = param_4;
      }
    }
    else if ((param_2_c == 0x21) && ((param_3 == 0x10 || (param_3 == 0x11 || param_3 == 0x12)))) {
      iVar3 = param_3 + -0x10;
      *(undefined4 *)(iVar2 + 8) = 0;
      if (iVar3 < *(int *)(iVar2 + 0x14)) {
        if (*(int *)(iVar2 + 0x18) <= iVar3) {
          *(int *)(iVar2 + 0x18) = param_3 + -0xf;
        }
      }
      else {
        iVar1 = (param_3 + -0xd) * 0x18;
        if (*(int *)(iVar2 + 0x14) == 0) {
          iVar1 = sub_main_001CF648(&iStack_24,iVar1,*(undefined4 *)(param_1 + 8),0x100);
        }
        else {
          iStack_24 = *(int *)(iVar2 + 0x1c);
          iVar1 = sub_main_001CF688(&iStack_24,iVar1,*(undefined4 *)(param_1 + 8),
                                    *(int *)(iVar2 + 0x18) * 0x18,0x100);
        }
        if (iVar1 != 0) {
          return iVar1;
        }
        for (iVar1 = *(int *)(iVar2 + 0x14); iVar1 < param_3 + -0xd; iVar1 = iVar1 + 1) {
          sub_main_001CBF00((Unk_sub_001CBF00_Arg0 *)(iStack_24 + iVar1 * 0x18),*(uint *)(param_1 + 8)
                           );
        }
        *(int *)(iVar2 + 0x14) = param_3 + -0xd;
        *(int *)(iVar2 + 0x18) = param_3 + -0xf;
        *(int *)(iVar2 + 0x1c) = iStack_24;
      }
      iVar2 = sub_main_001CAD04(*(int *)(iVar2 + 0x1c) + iVar3 * 0x18,*param_4,param_4[1],iVar2 + 0x28
                               );
      return iVar2;
    }
  }
  return 0;
}


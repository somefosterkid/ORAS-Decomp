//@flags: O1
//! 0x001013A0 sub_main_001013A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FEF78(...);
extern "C" int sub_main_002FEFA4(...);
extern "C" int sub_main_002FFE9E(...);
extern "C" void sub_main_001013A0(int *param_1,int param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  int iStack_28;
  uint uStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar4 = 0;
  iVar3 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  piStack_20 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_3;
  do {
    if (((*param_1 << 0x1a < 0) && (param_1[7] <= iVar4)) ||
       ((param_3 <= iVar3 && (*(short *)(iStack_1c + iVar3 * 2) == 0)))) goto LAB_001013f6;
    iVar1 = sub_main_002FFE9E(auStack_30,*(undefined2 *)(iStack_1c + iVar3 * 2),&uStack_38);
    if (iVar1 != -1) {
      if ((*param_1 << 0x1a < 0) && ((uint)param_1[7] < (uint)(iVar4 + iVar1))) {
LAB_001013f6:
        param_1[6] = param_1[6] - iVar4;
        sub_main_002FEF78(param_1);
        uStack_38 = 0;
        uStack_34 = 0;
        { iStack_28 = 0; for (;;) { if (iStack_28 >= iVar3) break; 
          uStack_24 = sub_main_002FFE9E(auStack_30,*(undefined2 *)(iStack_1c + iStack_28 * 2),
                                      &uStack_38);
          if (uStack_24 != 0xffffffff) {
            { uVar2 = 0; for (;;) { if (uVar2 >= uStack_24) break; 
              (*(code *)param_1[1])(auStack_30[uVar2],param_1[2]);
              uVar2 = uVar2 + 1; } }
          }
          iStack_28 = iStack_28 + 1; } }
        param_1[8] = param_1[8] + iVar4;
        sub_main_002FEFA4(param_1);
        return;
      }
      iVar4 = iVar4 + iVar1;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


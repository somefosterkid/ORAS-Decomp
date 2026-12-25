//@flags: O2
//! DllGameSync:0x000036E4 sub_DllGameSync_000036E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000238(void);
extern "C" int sub_DllGameSync_000004F8(...);
extern "C" int sub_DllGameSync_00000500(float *, u8 *, int, int);
extern "C" undefined4 sub_DllGameSync_00000508(void);
extern "C" int sub_DllGameSync_00000510(...);
extern "C" undefined4 sub_DllGameSync_00000518(int, int);
extern "C" undefined4 sub_DllGameSync_00000520(u8 *);
extern "C" undefined4 sub_DllGameSync_00000528(u8 *);
extern "C" int sub_DllGameSync_00000530(...);
extern "C" void sub_DllGameSync_000036E4(s32 unused, u8 *param_1)
{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fStack_48[7];
  float fStack_44;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if ((*(char *)(param_1 + 0x89) != '\0') && (*(char *)(param_1 + 0x88) == '\0')) {
    *(undefined1 *)(param_1 + 0x89) = 0;
    sub_DllGameSync_000004F8(&fStack_48[0],param_1,1,0x83);
    sub_DllGameSync_00000500(&fStack_38,param_1,1,0x83);
    fStack_30 = fStack_30 - fStack_38;
    if ((s32)fStack_30 < (s32)(0.0f)) {
      fStack_30 = -fStack_30;
    }
    fVar1 = fStack_30 * 0.5f;
    fStack_2c = fStack_2c - fStack_34;
    if (fStack_2c < 0.0f) {
      fStack_2c = -fStack_2c;
    }
    fVar2 = fStack_2c * 0.5f;
    sub_DllGameSync_00000238();
    uVar3 = sub_DllGameSync_00000508();
    iVar4 = sub_DllGameSync_00000510(0xc,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),1);
    uVar5 = 0;
    if (iVar4 != 0) {
      uVar5 = sub_DllGameSync_00000518(*(undefined4 *)(param_1 + 0x5c),1);
      uVar6 = sub_DllGameSync_00000520(param_1);
      uVar7 = sub_DllGameSync_00000528(param_1);
      uVar5 = sub_DllGameSync_00000530
                        (iVar4,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),
                         *(undefined4 *)(*(int *)(param_1 + 0x74) + 8),uVar3,uVar7,uVar6,uVar5,0,1,
                         (int)(short)(int)(fStack_48[0] + fVar1),(int)(short)(int)(fStack_44 - fVar2),0
                         ,0,0);
    }
    *(undefined4 *)(param_1 + 0x84) = uVar5;
  }
  return;
}


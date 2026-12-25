//! DllSequence:0x0000EEF8 sub_DllSequence_0000EEF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" int sub_DllSequence_00000430(...);
extern "C" undefined4 sub_DllSequence_00000788(int);
extern "C" int sub_DllSequence_000007F0(...);
extern "C" undefined4 sub_DllSequence_00000800(int);
extern "C" undefined4 sub_DllSequence_0000EEF8(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    iVar1 = sub_DllSequence_00000430
                      (*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x27c),param_1 + 0x48);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  }
  else if (iVar1 != 1) {
    if (iVar1 != 2) {
      sub_DllSequence_00000220(0, 0, 0);
      return 0;
    }
    goto LAB_0000f02c;
  }
  {
    undefined4 uStack_44[15];
    (*(undefined1 *)&uStack_44[3]) = 0;
    ((undefined1 *)&uStack_44[3])[1] = 0;
    uStack_44[0] = 0;
    (*(undefined1 *)&uStack_44[1]) = 1;
    ((undefined1 *)&uStack_44[3])[2] = 0;
    uStack_44[2] = 0xffffffff;
    ((undefined1 *)&uStack_44[3])[3] = 1;
    ((undefined1 *)&uStack_44[4])[1] = 1;
    uStack_44[5] = 0;
    uStack_44[6] = 0;
    uStack_44[7] = 0;
    uStack_44[8] = 0xffffffff;
    (*(undefined1 *)&uStack_44[9]) = 0;
    uStack_44[10] = 0;
    (*(undefined1 *)&uStack_44[11]) = 0;
    uStack_44[12] = 0;
    uStack_44[13] = 1;
    (*(undefined1 *)&uStack_44[14]) = 0;
    (*(undefined1 *)&uStack_44[4]) = 1;
    uStack_44[6] = sub_DllSequence_00000788(0xc);
    uStack_44[7] = sub_DllSequence_00000788(0xc);
    uStack_44[5] = *(undefined4 *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x38) != 0) {
      uStack_44[2] = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x84);
    }
    iVar1 = *(int *)(param_1 + 0xc);
    uVar2 = sub_DllSequence_000007F0
                      (*(undefined4 *)(iVar1 + 0x40),param_1 + 0x4c,*(undefined4 *)(iVar1 + 4),
                       *(undefined4 *)(iVar1 + 8),&uStack_44[0]);
  }
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
LAB_0000f02c:
  uVar2 = sub_DllSequence_00000800(*(undefined4 *)(param_1 + 0x44));
  return uVar2;
}


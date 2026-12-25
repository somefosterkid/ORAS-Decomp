//! 0x00145F54 sub_main_00145F54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0015EB7C(...);
extern "C" int sub_main_001604B4(...);
extern "C" void sub_main_0016516C(...);
extern u32 * data_00145FBC;
extern "C" void sub_main_00145F54(s32 unused, u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iStack_44[6];
  int iStack_40;
  int iStack_3c;
  u8 *iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [36];
  
  if (*data_00145FBC == '\0') {
    return;
  }
  sub_main_0016516C(auStack_30,param_1,0x80);
  iVar1 = sub_main_001604B4(&iStack_44[0],auStack_30);
  uStack_34 = 0;
  if (((-1 < iVar1) && (*(int *)(iStack_44[0] + 0x14) != 0)) &&
     (piVar3 = (int *)(*(int *)(iStack_44[0] + 0x10) + iStack_44[0]), iVar1 < piVar3[1])) {
    piVar3 = (int *)(*(int *)(*piVar3 + iStack_44[0] + iVar1 * 8) + iStack_44[0]);
    if ((iStack_40 = iStack_44[0] + *piVar3) != 0) {
      iStack_3c = piVar3[1] + 1;
      iVar1 = 0;
      if (0 < *(int *)(param_1 + 0xcc)) {
        do {
          puVar2 = (undefined4 *)(*(int *)(param_1 + 200) + iVar1 * 0xc);
          if (*(char *)(puVar2 + 2) == '\x02') {
            uStack_34 = *puVar2;
            break;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(param_1 + 0xcc));
      }
      iStack_38 = param_1;
      sub_main_0015EB7C(&iStack_40,0x10, 0, 0);
    }
  }
  return;
}


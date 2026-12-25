//@flags: fpreg
//! 0x001FCBB8 sub_main_001FCBB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0062AC1C[];
extern "C" int sub_main_001604B4(...);
extern "C" void sub_main_0016516C(...);
extern "C" int sub_main_0020145C(...);
extern "C" void sub_main_001FCBB8(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  u8 *iStack_38;
  undefined4 uStack_34;
  
  if (*data_0062AC1C == '\0') {
    return;
  }
  {
    undefined1 auStack_30 [36];
    int iStack_44;
    int aiStack_40[2];
    sub_main_0016516C(auStack_30,param_1_c,0x80);
    iVar1 = sub_main_001604B4(&iStack_44,auStack_30);
    uStack_34 = 0;
    if (((-1 < iVar1) && (*(int *)(iStack_44 + 0x14) != 0)) &&
       (piVar3 = (int *)(*(int *)(iStack_44 + 0x10) + iStack_44), iVar1 < piVar3[1])) {
      piVar3 = (int *)(*(int *)(*piVar3 + iStack_44 + iVar1 * 8) + iStack_44);
      aiStack_40[0] = iStack_44 + *piVar3;
      if (aiStack_40[0] != 0) {
        aiStack_40[1] = piVar3[1] + 1;
        iVar1 = 0;
        if (0 < *(int *)(param_1_c + 0xcc)) {
          do {
            puVar2 = (undefined4 *)(*(int *)(param_1_c + 200) + iVar1 * 0xc);
            if (*(char *)(puVar2 + 2) == '\x02') {
              uStack_34 = *puVar2;
              break;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < *(int *)(param_1_c + 0xcc));
        }
        iStack_38 = param_1_c;
        sub_main_0020145C(aiStack_40,0x10);
      }
    }
  }
  return;
}


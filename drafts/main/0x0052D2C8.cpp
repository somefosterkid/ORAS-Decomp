//@flags: O1
//! 0x0052D2C8 sub_main_0052D2C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0052B818(int param_1,uint *param_2);
extern "C" void sub_main_00573D84(int *param_1,undefined1 *param_2,undefined1 *param_3);
extern "C" void sub_main_0052D2C8(int param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  if (*param_2 != param_2[1]) {
    param_2[1] = *param_2;
  }
  {
    uint uStack_1c;
    undefined1 auStack_20 [4];
    iVar1 = sub_main_0052B818(param_1,&uStack_1c);
    if (iVar1 != 0) {
      for (uVar4 = 0; uVar4 < uStack_1c; uVar4 = uVar4 + 1) {
        if (*(char *)(param_1 + 4) != '\0') {
          return;
        }
        iVar1 = *(int *)(param_1 + 8);
        iVar2 = *(int *)(param_1 + 0xc);
        if (!(*(int *)(iVar1 + 0x10) == iVar2)) {
          auStack_20[0] = *(undefined1 *)(*(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0xc) + iVar2);
          *(int *)(param_1 + 0xc) = iVar2 + 1;
        } else {
          *(undefined1 *)(param_1 + 4) = 1;
          auStack_20[0] = 0;
        }
        if (*(char *)(param_1 + 4) != '\0') {
          if (*param_2 == param_2[1]) {
            return;
          }
          param_2[1] = *param_2;
          return;
        }
        puVar3 = (undefined1 *)param_2[1];
        if (!(puVar3 == (undefined1 *)param_2[2])) {
          param_2[1] = (int)(puVar3 + 1);
          if (puVar3 != (undefined1 *)0x0) {
            *puVar3 = auStack_20[0];
          }
        } else {
          sub_main_00573D84(param_2,puVar3,auStack_20);
        }
      }
    }
  }
  return;
}


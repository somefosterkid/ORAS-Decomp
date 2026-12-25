//! 0x001867E0 sub_main_001867E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" byte * sub_main_00186E38(...);
extern "C" uint sub_main_0018C1B8(...);
extern s8 data_0068BBEC[];
extern "C" uint sub_main_001867E0(int *param_1,uint param_2)
{
  s8 cVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined2 uStack_28 [12];
  
  if (*(byte *)((int)param_1 + 0xd) <= 1) {
    iVar2 = 0;
    if (*param_1 != 0) {
      iVar2 = param_1[2];
    }
    if (*param_1 != 0 && iVar2 != 0) {
      uStack_28[1] = (undefined2)param_2;
      uStack_28[0] = 1;
      cVar1 = *(char *)((int)param_1 + 0xd);
      pbVar3 = sub_main_00186E38();
      uVar4 = sub_main_0018C1B8(pbVar3,(int)cVar1,uStack_28);
      if ((param_2 & ~uVar4) == 0) {
        *(char *)((int)param_1 + 0xe) = (char)param_2;
      }
      if (*(char *)((int)param_1 + 0xe) == '\0') {
        *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)(data_0068BBEC + 0x19);
      }
      return uVar4;
    }
  }
  return 0;
}


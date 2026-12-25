//! 0x00100500 sub_main_00100500
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_002FED78(void);
extern "C" int sub_main_002FEDD0(short, int);
extern "C" uint sub_main_00100500(short *param_1,undefined4 *param_2,int param_3)
{
  bool bVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  short *psVar7;
  u8 uVar8;
  uint uStack_28;
  
  bVar1 = false;
  sVar3 = *param_1;
  psVar7 = param_1 + 1;
  bVar2 = false;
  if (sVar3 == 0x30) {
    sVar3 = *psVar7;
    bVar1 = true;
    psVar7 = param_1 + 1;
    if ((sVar3 == 0x78) || (sVar3 == 0x58)) {
      if ((param_3 == 0) || (param_3 == 0x10)) {
        sVar3 = *psVar7;
        bVar1 = false;
        param_3 = 0x10;
        psVar7 = param_1 + 3;
    }
    }
    else if (param_3 == 0) {
      param_3 = 8;
  }
  }
  else if (param_3 == 0) {
    param_3 = 10;
}
  uVar8 = 0;
  uStack_28 = 0;
  while (iVar5 = sub_main_002FEDD0(sVar3,param_3), -1 < iVar5) {
    bVar1 = true;
    uVar4 = param_3 * uStack_28 + iVar5;
    uStack_28 = uVar4;
    uVar8 = uVar8 * param_3 + (uVar4 >> 0x10);
    if (0xffff < uVar8) {
      bVar2 = true;
  }
    sVar3 = *psVar7;
    psVar7 = psVar7 + 1;
}
  if (param_2 != (undefined4 *)0x0) {
    if (bVar1) {
      param_1 = psVar7 + -1;
  }
    *(short * *)param_2 = param_1;
}
  if (bVar2) {
    puVar6 = (undefined4 *)sub_main_002FED78();
    *puVar6 = 2;
    uStack_28 = 0xffffffff;
}
  else {
    uStack_28 = uVar8 << 0x10 | uStack_28;
}
  return uStack_28;
}


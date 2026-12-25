//! 0x001031A8 sub_main_001031A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_002FE1AC(void);
extern "C" int sub_main_002FEF44(char, int);
extern "C" longlong sub_main_002FFE86(int, int, int, int);
extern "C" undefined8 sub_main_001031A8(char *param_1,undefined4 *param_2,int param_3)
{
  undefined4 *param_2_c = param_2;
  bool bVar1;
  bool bVar2;
  ulonglong uVar3;
  char cVar4;
  u8 iVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  longlong lVar9;
  uint uStack_30;
  
  cVar4 = *param_1;
  pcVar8 = param_1 + 1;
  bVar1 = false;
  bVar2 = false;
  if (cVar4 == '0') {
    bVar1 = true;
    cVar4 = *pcVar8;
    pcVar8 = param_1 + 2;
    if ((cVar4 == 'x') || (cVar4 == 'X')) {
      if ((param_3 == 0) || (param_3 == 0x10)) {
        bVar1 = false;
        cVar4 = *pcVar8;
        param_3 = 0x10;
        pcVar8 = param_1 + 3;
    }
    }
    else if (param_3 == 0) {
      param_3 = 8;
  }
  }
  else if (param_3 == 0) {
    param_3 = 10;
}
  uVar3 = 0;
  uStack_30 = 0;
  while( true ) {
    iVar5 = sub_main_002FEF44(cVar4,param_3);
    if (iVar5 < 0) break;
    bVar1 = true;
    uStack_30 = param_3 * uStack_30 + iVar5;
    lVar9 = sub_main_002FFE86(param_3,param_3 >> 0x1f,(int)uVar3,(int)(uVar3 >> 0x20));
    uVar3 = lVar9 + (ulonglong)(uStack_30 >> 0x10);
    uStack_30 = uStack_30 & 0xffff;
    if ((u32)0xffffffffffff < (u32)uVar3) {
      bVar2 = true;
  }
    cVar4 = *pcVar8;
    pcVar8 = pcVar8 + 1;
}
  if (param_2_c != (undefined4 *)0x0) {
    if (bVar1) {
      param_1 = pcVar8 + -1;
  }
    *(char * *)param_2_c = param_1;
}
  if (bVar2) {
    puVar6 = (undefined4 *)sub_main_002FE1AC();
    *puVar6 = 2;
    uStack_30 = 0xffffffff;
    uVar7 = uStack_30;
  
  return ((ulonglong)(uVar7) << 32 | (ulonglong)(u32)(uStack_30));
} else {
    uVar7 = (uint)(uVar3 >> 0x10);
    uStack_30 = (uint)(uVar3 << 0x10) | uStack_30;
  
  return ((ulonglong)(uVar7) << 32 | (ulonglong)(u32)(uStack_30));
}}


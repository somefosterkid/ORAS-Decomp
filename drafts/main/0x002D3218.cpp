//! 0x002D3218 sub_main_002D3218
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003016E0(int, int);
//! 0x002D3218 sub_main_002D3218
extern "C" int sub_main_002D3218(int param_1,int param_2,byte *param_3,int param_4,uint param_5,uint param_6)
{
  uint param_5_c = param_5;
  undefined2 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  s8 iVar7;
  uint uVar8;
  
  iVar4 = 0;
  iVar5 = 0;
  iVar7 = 0;
  uVar8 = (uint)*param_3;
  iVar6 = 0;
  sub_main_003016E0(param_2,param_4 << 4);
  puVar3 = (uint *)(param_1 + param_5_c * 0xc);
  while( true ) {
    if (param_5_c == uVar8) {
      if (iVar5 != 0) {
        iVar4 = iVar4 + 6;
      }
      puVar1 = (undefined2 *)(param_2 + iVar6 * 0x10);
      *puVar1 = (short)iVar5;
      *(int *)(puVar1 + 2) = iVar7;
      iVar6 = iVar6 + 1;
      *(int *)(puVar1 + 4) = iVar4 - iVar7;
      uVar8 = (uint)param_3[iVar6];
      iVar7 = iVar4;
      if (iVar5 != 0) {
        iVar5 = 0;
      }
    }
    if (param_5_c == param_6) break;
    uVar2 = *puVar3;
    if (uVar2 != 0) {
      iVar4 = iVar4 + 0xc;
      if ((*(char *)((int)puVar3 + 0xb) == '\0') && (4 < uVar2)) {
        if ((uVar2 & 1) != 0) {
          uVar2 = uVar2 + 1;
        }
        iVar4 = iVar4 + uVar2;
      }
      iVar5 = iVar5 + 1;
    }
    param_5_c = param_5_c + 1;
    puVar3 = puVar3 + 3;
  }
  return iVar4;
}


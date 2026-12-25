//! DllKawaigari:0x0000D4BC sub_DllKawaigari_0000D4BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_DllKawaigari_000F1BE8[];
extern "C" uint sub_DllKawaigari_0000D4BC(undefined4 param_1,int param_2,undefined4 param_3,int param_4)
{
  int param_2_c2 = param_2;
  int param_2_c = param_2_c2;
  short sVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *data_DllKawaigari_000F1BE8;
  if (iVar2 != 0) {
    param_2_c = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && param_2_c != 0) {
    uVar3 = *(ushort *)(iVar2 + 2) & 0x20;
    if (uVar3 != 0) {
      short *tbl = (short *)(param_2_c + 0xee7e0);
      iVar2 = (int)*(short *)(0xA37BC + param_2_c);
      if ((0 <= iVar2 && iVar2 < (int)*tbl) &&
         (sVar1 = *(short *)(param_2_c + iVar2 * 2 + 0x8bf8c), sVar1 == 2 || sVar1 == 1)) {
        return (int)tbl[iVar2 * 0x32 + 0x33];
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

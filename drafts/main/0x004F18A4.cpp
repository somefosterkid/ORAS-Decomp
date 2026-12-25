//! 0x004F18A4 sub_main_004F18A4
// fuzzy twin of 0x004E6354 sub_main_004E6354 (tools/g6/fuzzytwin.py, similarity 0.732)
// fuzzy twin of 0x004F18A4 sub_main_004F18A4 (tools/g6/fuzzytwin.py, similarity 0.732)
// fuzzy twin of 0x004E6354 sub_main_004F18A4 (tools/g6/fuzzytwin.py, similarity 0.732)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(...);
extern "C" int sub_main_001F4AD8(...);
extern "C" undefined8 sub_main_004F18A4(int *param_1)
{
  u32 iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_38;
  int iStack_34;
  uint auStack_30 [2];
  undefined1 auStack_28 [12];
  
  uVar2 = 0;
  iVar3 = 0;
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
    if (iVar1 != 0) {
      iVar1 = sub_main_001F4AD8(auStack_28,&uStack_38,auStack_30,0xf0000001);
      if (iVar1 < 0) {
        if (iVar1 < 0) {
          sub_main_00125140(iVar1,0x4e61e0, 0);
        }
      }
      else {
        uint uStack_38_t7 = uStack_38;
        uVar2 = (undefined4)((ulonglong)auStack_30[0] * (ulonglong)uStack_38_t7);
        iVar3 = uStack_38 * ((int)auStack_30[0] >> 0x1f) +
                iStack_34 * auStack_30[0] +
                (int)((ulonglong)auStack_30[0] * (ulonglong)uStack_38 >> 0x20);
      }
    }
  }
  return ((ulonglong)(iVar3) << 32 | (ulonglong)(u32)(uVar2));
}
//! 0x001F6E40 sub_main_001F6E40
// fuzzy twin of 0x001F6D8C sub_main_001F6D8C (tools/g6/fuzzytwin.py, similarity 0.635)
//@flags: O2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00143E94(int param_1);
extern "C" int sub_main_001F7060(...);
extern "C" uint sub_main_001F70C0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern u8 data_0066E3E4[];
extern int data_00617130;
extern "C" int sub_main_001F6E40(undefined4 *param_1,undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 auStack_30[2];
  undefined4 auStack_28[2];
  undefined4 auStack_20 [2];
  
  iVar1 = data_00617130;
  auStack_20[0] = *(undefined4 *)(data_00617130 + 0x10);
  auStack_30[1] = 0xc;
  auStack_30[0] = param_2;
  iVar5 = sub_main_001F7060(auStack_20,auStack_28,7,2);
  uVar4 = auStack_28[1];
  uVar3 = auStack_28[0];
  if (-1 < iVar5) {
    uVar8 = *(undefined4 *)(iVar1 + 0x10);
    uVar10 = sub_main_00143E94(((int)data_0066E3E4));
    uVar2 = ((undefined4)&data_00617130);
    uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
    puVar6 = (undefined4 *)uVar10;
    iVar9 = ((int)0xD8604659);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = ((undefined4)&data_00617130);
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      puVar6[1] = uVar8;
      iVar9 = 0;
      uVar7 = uVar2;
    }
    *(undefined4 * *)param_1 = puVar6;
    iVar5 = 0;
    if (iVar9 < 0) {
      auStack_30[0] = *(undefined4 *)(iVar1 + 0x10);
      sub_main_001F70C0(auStack_30,uVar7,auStack_28[0],auStack_28[1]);
      iVar5 = iVar9;
    }
  }
  return iVar5;
}
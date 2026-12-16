//! DllField:0x00053B84 sub_DllField_00053B84
#include "types.h"
#include "DllField/sub_DllField_00001048.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00002940(...);
extern "C" int sub_DllField_00002A58(...);
extern "C" int sub_DllField_00002A60(...);
extern "C" int sub_DllField_00087210(...);
extern "C" undefined4 sub_DllField_00089DA8(int param_1,uint param_2,undefined4 param_3,int param_4);
extern "C" undefined4 sub_DllField_00053B84(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = sub_DllField_00001048();
  iVar2 = sub_DllField_00001048();
  iVar2 = *(int *)(iVar2 + 0xc);
  uVar3 = sub_DllField_00087210(*(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x164));
  uVar3 = sub_DllField_00089DA8(iVar2,uVar3,0,1);
  sub_DllField_00002A58(uVar1,uVar3);
  sub_DllField_00002A60(uVar1);
  sub_DllField_00002940(uVar1);
  return 0;
}


//! DllField:0x0004F7D0 sub_DllField_0004F7D0
#include "types.h"
#include "DllField/sub_DllField_00001048.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN25Unk_DllField_AA50Member08D1Ev(...);
extern "C" int sub_DllField_00000860(...);
extern "C" int sub_DllField_00002688(...);
extern "C" int sub_DllField_00002710(...);
extern "C" int sub_DllField_00002718(...);
extern "C" undefined4 sub_DllField_0004F7D0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [8];
  
  iVar1 = sub_DllField_00001048();
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x1c);
  sub_DllField_00000860(auStack_10);
  sub_DllField_00002688(uVar2,auStack_10);
  uVar2 = sub_DllField_00002710(auStack_10);
  uVar2 = sub_DllField_00002718(uVar2,1);
  _ZN25Unk_DllField_AA50Member08D1Ev(auStack_10);
  return uVar2;
}


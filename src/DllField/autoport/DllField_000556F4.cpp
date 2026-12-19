//@flags: fpreg
//! DllField:0x0005579C sub_DllField_0005579C
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0005579C_Arg1.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00002AC0(...);
extern "C" undefined1 * sub_DllField_00002BF0(...);
extern "C" undefined4 sub_DllField_0007E840(undefined4 param_1);
extern "C" undefined4 sub_DllField_0005579C(undefined4 param_1, Unk_sub_DllField_0005579C_Arg1 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = param_2->m_4;
  uVar5 = param_2->m_8;
  iVar1 = sub_DllField_00001048();
  uVar2 = sub_DllField_0007E840(*(undefined4 *)(*(u8 **)(iVar1 + 0xc) + 0x18));
  sub_DllField_00002AC0(uVar2,4);
  puVar3 = (undefined1 *)sub_DllField_00002BF0(uVar2,0x19,0x3c,0,0);
  *puVar3 = (char)uVar4;
  puVar3[1] = (char)uVar5;
  return 0;
}


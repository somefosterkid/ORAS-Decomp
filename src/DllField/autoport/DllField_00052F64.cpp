//@flags: O2
//! DllField:0x00052F64 sub_DllField_00052F64
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_00052F64_Arg1.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000B30(...);
extern "C" int sub_DllField_000011A0(...);
extern "C" void sub_DllField_0007E790(...);
extern "C" undefined4 sub_DllField_0007E7C0(...);
//! DllField:0x00052F64 sub_DllField_00052F64
extern "C" undefined4 sub_DllField_00052F64(undefined4 param_1, Unk_sub_DllField_00052F64_Arg1 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_1c [12];
  
  iVar1 = sub_DllField_00001048();
  iVar1 = *(int *)(iVar1 + 0xc);
  uVar4 = param_2->m_4;
  uVar2 = sub_DllField_00000B30
                    (*(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x14),param_2->m_8);
  uVar3 = sub_DllField_0007E7C0(*(undefined4 *)(iVar1 + 0x18));
  undefined4 uVar2_t38 = uVar2;
  sub_DllField_000011A0(auStack_1c,uVar2_t38);
  undefined4 uVar4_t43 = uVar4;
  undefined4 uVar4_t1 = uVar4_t43;
  sub_DllField_0007E790(uVar3,auStack_1c,uVar4_t1,0xffffffff,0xffffffff);
  return 0;
}


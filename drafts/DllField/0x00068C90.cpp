//! DllField:0x00068C90 sub_DllField_00068C90
#include "types.h"
#include "DllField/Unk_DllField_this_0006895C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001300(...);
extern "C" uint sub_DllField_00003970(...);
extern "C" void sub_DllField_00068C90(Unk_DllField_this_0006895C *param_1)
{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  if ((uVar1 = sub_DllField_00003970(param_1->m_18)) == param_1->m_44) {
    iVar2 = sub_DllField_00001300(param_1->m_28,0x185);
    { byte *at_0 = (byte *)(iVar2 + 0xb7); *at_0 = *(byte *)(iVar2 + 0xb7) & 0xfe; }
    iVar2 = sub_DllField_00001300(param_1->m_28,0x18b);
    bVar3 = *(byte *)(iVar2 + 0xb7) & 0xfe;
  }
  else {
    iVar2 = sub_DllField_00001300(param_1->m_28,0x185);
    *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
    iVar2 = sub_DllField_00001300(param_1->m_28,0x18b);
    bVar3 = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
  }
  *(byte *)(iVar2 + 0xb7) = bVar3;
  return;
}


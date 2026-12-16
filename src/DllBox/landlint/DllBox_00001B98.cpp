//! DllBox:0x00001B98 sub_DllBox_00001B98
#include "types.h"
#include "DllBox/Unk_sub_DllBox_00001B98_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_000001F8(...);
extern "C" undefined4 sub_DllBox_00001B98(Unk_sub_DllBox_00001B98_Arg0 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1->m_4->m_24;
  if (iVar1 == 0) {
    uVar2 = 10;
  }
  else if (iVar1 == 1) {
    uVar2 = 0x1a;
  }
  else if (iVar1 == 2) {
    uVar2 = 0x22;
  }
  else if (iVar1 == 3) {
    uVar2 = 0x2c;
  }
  else if (iVar1 == 4 || iVar1 == 5) {
    uVar2 = 0x3a;
  }
  else {
    sub_DllBox_000001F8(0, 0, 0);
    uVar2 = 10;
  }
  return uVar2;
}


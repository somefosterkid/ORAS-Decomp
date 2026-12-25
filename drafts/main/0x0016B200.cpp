//! 0x0016B200 sub_main_0016B200
#include "types.h"
#include "Unk_TagOffsetPair.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017CE74(...);
extern "C" undefined4 sub_main_0016B200(undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  Unk_TagOffsetPair *p;
  
  if ((*(char *)(param_1 + 3) == '\0') ||
     (p = (Unk_TagOffsetPair *)*param_1, iVar1 = sub_main_0017CE74(p),
     *(int *)(p->m_pad + iVar1) != 0x54415743)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


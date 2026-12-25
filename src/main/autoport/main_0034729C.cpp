//! 0x003474D4 sub_main_003474D4
#include "types.h"
#include "proto/sub_main_0036B4C4.h"
#include "proto/sub_main_0036B7D8.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
// the owner of one pending file request
struct Unk_main_003474D4 {
    u32 m_0;
    Unk_main_0049A658_File *m_4;
};

extern "C" undefined4 sub_main_003474D4(Unk_main_003474D4 *param_1)
{
  int iVar1;
  
  if (param_1->m_4 != 0) {
    iVar1 = sub_main_0036B4C4(param_1->m_4);
    if (iVar1 != 0) {
      return 1;
    }
    if (param_1->m_4 != 0) {
      sub_main_0036B7D8();
      _ZdlPv();
    }
    param_1->m_4 = 0;
  }
  return 0;
}


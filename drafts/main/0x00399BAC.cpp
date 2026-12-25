//! 0x00399BAC sub_main_00399BAC
#include "types.h"
#include "Unk_main_vtable_005E1318.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined1 sub_main_00399BAC(Unk_main_vtable_005E1318 *param_1,int param_2,int param_3,uint param_4)
{
  const u8 (*groups)[0x174] = reinterpret_cast<const u8 (*)[0x174]>(param_1->m_6c);
  const u8 *p = reinterpret_cast<const u8 *>(groups + param_2);
  const u8 (*rows)[0x24] = reinterpret_cast<const u8 (*)[0x24]>(p);
  const u8 (*entries)[8] = reinterpret_cast<const u8 (*)[8]>(rows + param_3);
  return (entries + param_4)[0][0xd];
}

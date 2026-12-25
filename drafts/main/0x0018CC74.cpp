//! 0x0018CC74 sub_main_0018CC74
#include "types.h"
#include "Unk_DList.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017A828(Unk_DList *, Unk_DNode *);
extern "C" void sub_main_0018CC74(u8 *param_1,u8 *param_2)
{
  { Unk_DList * ld0 = (Unk_DList *)(param_1 + 0x1dc); sub_main_0017A828(ld0,(Unk_DNode *)(param_2 + 4));
   }return;
}


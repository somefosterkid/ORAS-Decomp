//! 0x003473EC sub_main_003473EC
#include "types.h"
#include "main/sub_main_0011DB6C.h"
#include "main/sub_main_003471BC.h"
#include "main/sub_main_00371E90.h"
#include "main/UnkSmallHelpers3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;



extern int data_0057B464;
extern "C" void sub_main_003473EC(Unk_Owner10b *param_1,undefined4 param_2,undefined4 param_3,byte param_4)
{
  void *self;
  
  self = (void *)sub_main_0011DB6C(*(undefined4 *)(param_1->unk_0 + 0xc),param_2,1,&data_0057B464,1,1
                                   ,param_3,1,0,0);
  param_1->m_10 = self;
  sub_main_00371E90(self,param_4);
  sub_main_003471BC(param_1,0);
  return;
}


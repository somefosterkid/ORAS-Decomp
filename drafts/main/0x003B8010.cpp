//! 0x003B8010 sub_main_003B8010
#include "types.h"
#include "Unk_main_vtable_005DAEA0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0016F3D8(...);
extern "C" void sub_main_0016F46C(...);
extern "C" undefined4 sub_main_003B8010(Unk_main_vtable_005DAEA0 *param_1,int param_2,int param_3,int param_4)
{
  undefined4 uVar1;
  bool bVar2;
  
  if (param_2 != 0) {
    param_4 = param_1->m_74;
  }
  if (param_2 != 0 && param_4 != 3) {
    bVar2 = param_4 != 4;
    if (bVar2) {
      param_4 = param_1->m_6c;
    }
    if (bVar2 && param_4 != param_2) {
      if (param_3 == 0) {
        sub_main_0016F46C(param_1->unk_4 + 0x18);
        return 1;
      }
      uVar1 = sub_main_0016F3D8();
      return uVar1;
    }
  }
  return 0;
}


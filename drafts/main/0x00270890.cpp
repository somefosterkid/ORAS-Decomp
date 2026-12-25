//! 0x00270890 sub_main_00270890
// twin of 0x00270810 sub_main_00270810 (tools/g6/twinxfer.py, distance 0)
//@flags: O1
#include "types.h"
#include "Unk_main_vtable_005D5238.h"
#include "Unk_main_vtable_005D7B18.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(void *, int, int);
extern "C" void sub_main_0017EA10(void *, int);
extern "C" void sub_main_0020AAAC(Unk_main_vtable_005D5238 *, int, int);
extern "C" void sub_main_00270890(Unk_main_vtable_005D7B18 *param_1, int param_2, int param_3)
{
  
  void *pvVar1;
  
  void* v_2057 = param_1->m_20;
  pvVar1 = v_2057;
  
  int param_3_c = param_3;
  sub_main_0017E9BC(pvVar1, 0, 0);
  sub_main_0020AAAC((Unk_main_vtable_005D5238 *)param_1,param_2,param_3_c);
  sub_main_0017EA10(pvVar1, 0);
  return;
}
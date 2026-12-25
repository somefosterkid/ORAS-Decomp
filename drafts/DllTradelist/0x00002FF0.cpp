//! DllTradelist:0x00002FF0 sub_DllTradelist_00002FF0
#include "types.h"
#include "Unk_DllTradelistVtable_0000DB94.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00006500(int param_1,int param_2);
extern "C" void sub_DllTradelist_000074E8(int param_1,int param_2);
extern "C" void sub_DllTradelist_00007608(int param_1, Unk_main_vtable_005DE89C *);
extern "C" int sub_DllTradelist_00007680(void *, int, int);
extern "C" undefined4 sub_DllTradelist_00002FF0(Unk_DllTradelistVtable_0000DB94 *param_1)
{
  int iVar1;
  void **ppvVar2;
  
  ppvVar2 = &param_1->field_2730;
  iVar1 = sub_DllTradelist_00006500((int)(*ppvVar2),1);
  if (iVar1 >= 0) {
    if (iVar1 == 1) {
      sub_DllTradelist_00007680(*ppvVar2,6,1);
      return 0x21;
    }
    if (iVar1 == 3) {
      param_1->vf3(8);
      sub_DllTradelist_00007608((int)*ppvVar2,(Unk_main_vtable_005DE89C *)0x1);
      sub_DllTradelist_000074E8((int)(*ppvVar2),(int)&param_1->m_2738);
      return 0x1f;
    }
    if (iVar1 == 4) {
      param_1->vf3(7);
      sub_DllTradelist_00007608((int)*ppvVar2,(Unk_main_vtable_005DE89C *)0x1);
      sub_DllTradelist_000074E8((int)(*ppvVar2),(int)&param_1->m_2738);
      return 0x1f;
    }
  }
  return 0x1e;
}


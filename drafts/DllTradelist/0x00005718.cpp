//! DllTradelist:0x00005718 sub_DllTradelist_00005718
// fuzzy twin of DllPssRuleSelect:0x000008E8 sub_DllPssRuleSelect_000008E8 (tools/g6/fuzzytwin.py, similarity 0.372)
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000002F8(...);
extern "C" int sub_DllTradelist_00000570(Unk_main_vtable_005DE89C *, int, int);
extern "C" int sub_DllTradelist_000002B8(...);
static undefined4 sub_DllTradelist_00005718_body(Unk_DllPssRuleSelectVtable_000032E8 *param_1, Unk_main_vtable_005DE89C *param_2, s32 k0) {
  int iVar1;
  Unk_DllPssRuleSelectVtable_000032E8_Poly *self;
  
  iVar1 = sub_DllTradelist_000002F8(param_1->m_5c,1,param_1->m_288);
  if (!(iVar1 == 0)) {
    iVar1 = sub_DllTradelist_00000570(param_2,0x20,k0);
    if (iVar1 == 0) {
      iVar1 = sub_DllTradelist_00000570(param_2,0x40,k0);
      if (iVar1 == 0) {
        return 1;
      }
      self = param_1->m_27c;
      if ((self != (Unk_DllPssRuleSelectVtable_000032E8_Poly *)0x0) && (param_1->m_28d == 0)) {
        self->vf1();
      }
    }
    else if (param_1->m_28d == 0) {
      sub_DllTradelist_000002B8(param_1->m_10);
    }
    return 0;
  }
  else {
    return 1;
  }
}

extern "C" undefined4 sub_DllTradelist_00005718(Unk_DllPssRuleSelectVtable_000032E8 *param_1,Unk_main_vtable_005DE89C *param_2) {
    return sub_DllTradelist_00005718_body(param_1, param_2, 0);
}
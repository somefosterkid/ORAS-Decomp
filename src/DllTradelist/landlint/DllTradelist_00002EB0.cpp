//! DllTradelist:0x00002EB0 sub_DllTradelist_00002EB0
#include "types.h"
#include "DllTradelist/sub_DllTradelist_000002B8.h"
#include "Unk_DllTradelistVtable_0000DB94.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! DllTradelist:0x00002EB0 sub_DllTradelist_00002EB0
extern "C" void sub_DllTradelist_00002EB0(Unk_DllTradelistVtable_0000DB94 *param_1)
{
  Unk_DllTradelistVtable_0000DB94 *param_1_c2 = param_1;
  Unk_DllTradelistVtable_0000DB94* param_1_c63 = param_1_c2;
  Unk_DllTradelistVtable_0000DB94 * param_1_c63_t73 = param_1_c63;
  Unk_DllTradelistVtable_0000DB94*param_1_c = param_1_c63_t73;
  int k42 = 1;
  Unk_DllTradelistVtable_0000DB94* param_1_c78 = param_1_c;
  int k42_t20 = k42;
  u16 k45 = k42_t20;
  if (param_1_c78->field_4 != (u16 *)0x0) {
    *(u16 *)param_1_c78->field_4 = k45;
  }
  sub_DllTradelist_000002B8(0x60008,0,0xffffffff, 0);
  param_1_c2->field_2754 = 1;
  return;
}


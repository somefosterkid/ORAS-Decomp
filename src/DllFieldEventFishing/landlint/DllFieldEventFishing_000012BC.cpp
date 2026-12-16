//! DllFieldEventFishing:0x000012BC sub_DllFieldEventFishing_000012BC
#include "types.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000320.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_000012D8.h"
#include "DllFieldEventFishing/Unk_sub_DllFieldEventFishing_000012BC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllFieldEventFishing_000012BC (initial). */


// the function after this one (a tail call the linker made a NOP)

extern "C" u8 *sub_DllFieldEventFishing_000012BC(Unk_sub_DllFieldEventFishing_000012BC_Arg0 *arg0) {
    sub_DllFieldEventFishing_00000320(arg0->m_34);
    return sub_DllFieldEventFishing_000012D8(arg0);
}

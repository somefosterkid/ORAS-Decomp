//! DllField:0x0008A40C sub_DllField_0008A40C
#include "types.h"
#include "DllField/sub_DllField_000935C8.h"
#include "DllField/sub_DllField_0008A42C.h"
#include "DllField/Unk_sub_DllField_0008A40C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllField_0008A40C (initial). */


// the function after this one (a tail call the linker made a NOP)

extern "C" u8 *sub_DllField_0008A40C(Unk_sub_DllField_0008A40C_Arg0 *arg0) {
    sub_DllField_000935C8(arg0->m_1c, 0);
    return sub_DllField_0008A42C(&arg0->m_20);
}

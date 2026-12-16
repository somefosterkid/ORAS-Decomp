//! DllField:0x0007E228 sub_DllField_0007E228
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/sub_DllField_0007E244.h"
#include "DllField/Unk_sub_DllField_0007E228_Ret1_C_48.h"
#include "DllField/Unk_sub_DllField_0007E228_Ret1_C.h"
#include "DllField/Unk_sub_DllField_0007E228_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllField_0007E228 (initial). */


// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_DllField_0007E228(void) {
    return sub_DllField_0007E244(((Unk_sub_DllField_0007E228_Ret1 *)sub_DllField_00001048())->m_c->m_48->m_10c);
}

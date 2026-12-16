//! DllBag:0x00009D78 sub_DllBag_00009D78
#include "types.h"
#include "DllBag/sub_DllBag_000001E0.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_0000BEFC.h"
#include "DllBag/sub_DllBag_0000BF74.h"
#include "DllBag/Unk_sub_DllBag_00009D78_temp_r4_0.h"
#include "DllBag/Unk_sub_DllBag_00009D78_temp_r4.h"
#include "DllBag/Unk_sub_DllBag_00009D78_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






/* Warning: missing "bx $lr" in last block of sub_DllBag_00009D78 (initial). */





// the function after this one (a tail call the linker made a NOP)
extern "C" u8 * sub_DllBag_00009DD0(void *a0);
extern "C" u8 *sub_DllBag_00009D78(Unk_sub_DllBag_00009D78_Arg0 *arg0) {
    Unk_sub_DllBag_00009D78_temp_r4 *temp_r4;

    temp_r4 = arg0->m_58;
    sub_DllBag_0000BF74(temp_r4->m_0, 0);
    sub_DllBag_0000BEFC(temp_r4->m_0, 1);
    sub_DllBag_000001E0(temp_r4->m_0->m_58, 1);
    sub_DllBag_000001E8(temp_r4->m_0->m_8, 2, 3, 0);
    return sub_DllBag_00009DD0(arg0);
}

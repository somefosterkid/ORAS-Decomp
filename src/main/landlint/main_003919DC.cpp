//! 0x003919DC sub_main_003919DC
#include "types.h"
#include "main/sub_main_0038958C.h"
#include "main/sub_main_00391A0C.h"
#include "main/Unk_sub_main_003919DC_Arg0_38_0.h"
#include "main/Unk_sub_main_003919DC_Arg0_38.h"
#include "main/Unk_sub_main_003919DC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_003919DC (initial). */


// the function after this one (a tail call the linker made a NOP)

extern "C" u8 **sub_main_003919DC(Unk_sub_main_003919DC_Arg0 *arg0) {
    sub_main_0038958C(arg0->m_38, 0xF1);
    arg0->m_38->m_0->m_8(arg0->m_38);
    return sub_main_00391A0C(arg0->m_38);
}

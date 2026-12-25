//! 0x00311A28 sub_main_00311A28
#include "types.h"
#include "main/Unk_main_struct_0030F1CC.h"
#include "main/Unk_main_struct_0030F1CC_0.h"
#include "main/Unk_main_struct_0030F1CC_0_4.h"

/* Warning: missing "bx $lr" in last block of sub_main_00311A28 (initial). */

// the function after this one (a tail call the linker made a NOP)
extern "C" u8 *sub_main_00311A38(Unk_main_struct_0030F1CC_0 *, Unk_main_struct_0030F1CC_0_4 *, Unk_main_struct_0030F1CC_0 *);
extern "C" u8 *sub_main_00311A28(Unk_main_struct_0030F1CC *arg0) {
    Unk_main_struct_0030F1CC *arg0_s = arg0;
    return sub_main_00311A38(arg0_s->m_0, arg0->m_0->m_4, arg0->m_0);
}

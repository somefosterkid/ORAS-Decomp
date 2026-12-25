//! 0x0012C2D8 sub_main_0012C2D8
#include "types.h"
#include "main/sub_main_00168A8C.h"
#include "main/sub_main_0012C2F8.h"
#include "main/Unk_sub_main_0012C2D8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_0012C2D8 (initial). */


// the function after this one (a tail call the linker made a NOP)

extern "C" void sub_main_0012C2D8(Unk_sub_main_0012C2D8_Arg0 *arg0, s32 af_p1) {
    sub_main_00168A8C(arg0->m_c, af_p1);
    sub_main_0012C2F8((struct Unk_main_CueReader *)arg0, 1);
}

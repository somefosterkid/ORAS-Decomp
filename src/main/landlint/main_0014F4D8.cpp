//! 0x0014F4D8 sub_main_0014F4D8
#include "types.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_0014F3DC.h"
#include "main/sub_main_0014FB88.h"
#include "main/Unk_sub_main_003B4CC8_Arg0.h"
#include "main/Unk_sub_main_0014F4D8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





/* Warning: missing "bx $lr" in last block of sub_main_0014F4D8 (.L14F4C8). */




// the function after this one (a tail call the linker made a NOP)

extern "C" void sub_main_0014F4D8(Unk_sub_main_0014F4D8_Arg0 *arg0, u32 arg1) {
    if (arg1 >= 4U) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    sub_main_0014FB88(arg0->m_c, arg1, 0);
    sub_main_0014F3DC(arg0->m_c, arg1, 0);
    sub_main_0014F530(arg0->m_c, arg1, 0);
}

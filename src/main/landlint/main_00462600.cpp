//! 0x00462600 sub_main_00462600
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_00462600_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_00462600(Unk_sub_main_00462600_Arg0 *arg0) {
    if (((u8) arg0->m_441 >> 7) == 0) {
        sub_00126174(0, 0, 0);
    }
    arg0->m_441 = (s8) (arg0->m_441 & ~0x80);
    if (arg0->m_442 == 0x1F) {
        arg0->m_442 = 0x1EU;
    }
}

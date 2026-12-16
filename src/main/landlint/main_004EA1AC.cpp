//! 0x004EA1AC sub_main_004EA1AC
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_004EA1AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" u32 sub_main_004EA1AC(Unk_sub_main_004EA1AC_Arg0 *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
    default:
        sub_00126174(0, 0, 0);
        return 0U;
    case 0:
        return (u32) (arg0->m_34 & 0x80) >> 7;
    case 1:
        return (u32) (arg0->m_34 & 0x40) >> 6;
    case 2:
        return (u32) (arg0->m_34 & 0x20) >> 5;
    }
}

//! 0x0036EEFC sub_main_0036EEFC
#include "types.h"
#include "main/Unk_main_struct_003A17E0.h"
#include "main/sub_main_0036EEFC.h"

extern "C" s32 sub_main_0036EEFC(Unk_main_0039DAACArc *arc) {
    if (arc->m_4c.IsArmed()) {
        if (arc->m_40 == 0) {
            return 1;
        }
        if (sub_main_0013F8DC(arc->m_40) != 0) {
            return 0;
        }
    }
    if (arc->m_40 != 0) {
        delete arc->m_40;
        arc->m_40 = 0;
    }
    return 1;
}

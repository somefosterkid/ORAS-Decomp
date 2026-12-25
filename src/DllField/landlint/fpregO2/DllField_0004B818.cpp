//@flags: fpregO2
//! DllField:0x0004B818 sub_DllField_0004B818
#include "types.h"
#include "DllField/Unk_DllField_0004B818.h"
#include "DllField/sub_DllField_00002260.h"
extern "C" s32 sub_DllField_0004B818(Unk_DllField_0004B818 *p, s32 id) {
    s32 cur = p->m_20;
    Unk_main_004D8E90 *set = p->m_0->m_1c;
    if (cur != -1) {
        return 0;
    }
    Unk_main_004D8E90 *records = set;  // needed for the match
    if (sub_DllField_00002260(records, p->m_24, id, 1)) {
        p->m_20 = id;
        p->m_1e = p->m_4->m_f0;
        return 1;
    }
    return 0;
}

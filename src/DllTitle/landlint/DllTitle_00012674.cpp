//! DllTitle:0x00012674 sub_DllTitle_00012674
#include "DllTitle/Unk_DllTitle_00012674.h"
extern "C" s32 sub_DllTitle_00012674(Unk_DllTitle_00012674_Holder *h, u32 *out) {
    if (h == 0) {
        return 1;
    }
    Unk_DllTitle_00012674_Rec *r = &h->m_4->m_141c;
    *out = r->m_18;
    return 0;
}

//@flags: O2
//! 0x003C6348 sub_main_003C6348
#include "types.h"
#include "main/Unk_Image_003C5B10.h"
#include "main/sub_main_003C5804.h"
#include "Unk_GroupLists_004416FC.h"
#include "DllContest/Unk_DllContestUi.h"

extern "C" void sub_main_003C6348(Unk_Image_003C5B10 *dst, Unk_ImageArea_003C5B10 *src, Unk_PixelDesc_003C5804 *dstDesc, Unk_PixelDesc_003C5804 *srcDesc) {
    sub_main_003C5804(dstDesc, dst->m_0.m_4);
    sub_main_003C5804(srcDesc, src->m_0.m_0.m_4);
    if (src->m_24 <= 0) {
        src->m_24 = src->m_0.m_c - src->m_1c;
    }
    if (src->m_28 <= 0) {
        src->m_28 = src->m_0.m_10 - src->m_20;
    }
    if (src->m_1c < 0) {
        src->m_1c = 0;
    }
    if (src->m_20 < 0) {
        src->m_20 = 0;
    }
    if (src->m_1c > src->m_0.m_c) {
        sub_00126174(0, 0, 0);
    }
    if (src->m_20 > src->m_0.m_10) {
        sub_0014EA9C(0, 0, 0);
    }
}

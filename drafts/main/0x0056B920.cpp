//@flags: fpreg
//! 0x0056B920 sub_main_0056B920
#include "types.h"
#include "main/Unk_main_finder_0056B920.h"

static __forceinline u32 Bit8(u32 n) { u8 b = 1 << n; return b; }
static __forceinline u32 Bit16(u32 n) { u16 b = 1 << n; return b; }

extern "C" void sub_main_0056B920(Unk_Finder_0056B920 *self, Unk_Filter_0056B920 filter) {
    Unk_Filter_0056B920 filter_s = filter;
    u64 none;
    sub_main_0056B2CC(&self->m_8, 0, *sub_main_00410C78(&none));
    Unk_PairArray_004E56B0 &arr = self->m_8;
    u32 count = filter_s.m_4->Size();
    arr.m_c = count;
    if (arr.m_8 < count) {
        sub_main_0056B474(&arr, count);
    }
    sub_main_0056B3D8(&arr);
    for (const Unk_Pair_004E56B0 *it = filter_s.m_4->m_10; it != filter_s.m_4->m_14; it++) {
        Unk_Entry_0056B920 *entry = sub_004E5624(self->m_0, it);
        Unk_Entry_0056B920 * h0 = entry;
        if (h0 == 0) {
            continue;
        }
        const Unk_Record_0056B920 *record = h0->GetRecord();
        const s64 &time = record->m_14;
        if (time < *filter.m_8 || *filter.m_c < time) {
            continue;
        }
        if (!(Bit8(sub_004E60C0(it)) & filter.m_10)) {
            continue;
        }
        if (!(Bit8(sub_main_004E69E4(record)) & filter.m_11)) {
            continue;
        }
        if (!(Bit16(sub_004E6AE4(record)) & filter.m_12)) {
            continue;
        }
        if (filter.m_14 != 0 && !(filter.m_14 & sub_004E6BC8(record))) {
            continue;
        }
        if (filter.m_20 != 0) {
            s32 n = sub_main_004E62A0(sub_main_004E600C(h0));
            if (filter.m_18 > n || n > filter.m_1c) {
                continue;
            }
        }
        self->m_8.InsertAt(self->m_8.m_14, *it);
    }
    self->m_0 = filter.m_0;
}

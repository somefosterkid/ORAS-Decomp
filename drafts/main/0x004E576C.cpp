//@flags: fpreg
//! 0x004E576C sub_main_004E576C
#include "types.h"
#include "main/Unk_main_finder_0056B920.h"
#include "main/PointerEval.h"

extern "C" {
s32 sub_004E60D8(const Unk_Pair_004E56B0 *id);
u32 sub_004E60B0(const Unk_Pair_004E56B0 *id);
u32 sub_004E6AF0(const Unk_Record_0056B920 *record);
}

static __forceinline bool Ne_004E576C(const Unk_Time_0056B920 &a, const Unk_Time_0056B920 &b) {
    return a != b;
}
static __forceinline bool Lt_004E576C(const Unk_Time_0056B920 &a, const Unk_Time_0056B920 &b) {
    return a < b;
}
static __forceinline bool Less_004E576C(Unk_Source_0056B920 *source, const Unk_Pair_004E56B0 &ra, const Unk_Pair_004E56B0 &rb) {
    const Unk_Pair_004E56B0 *a = &ra;
    const Unk_Pair_004E56B0 *b = &rb;
    if (sub_004E60D8(a) == sub_004E60D8(b)) {
    Unk_Entry_0056B920 *ea = sub_004E5624(source, a);
    Unk_Entry_0056B920 *eb = sub_004E5624(source, b);
    Unk_Time_0056B920 ta = (ea && sub_004E6AF0(ea->GetRecord())) ? ea->GetRecord()->m_14 : sub_main_0040F174().m_0;
    const Unk_Time_0056B920 &tb = (eb && sub_004E6AF0(eb->GetRecord())) ? eb->GetRecord()->m_14 : sub_main_0040F174().m_0;
    if (!Ne_004E576C(ta, tb)) {
        if (!Ne_004E576C(ea->GetRecord()->m_1c, eb->GetRecord()->m_1c)) {
            if (sub_004E60B0(a) == sub_004E60B0(b)) {
                if (sub_004E60C0(a) == sub_004E60C0(b)) {
                    return ea < eb;
                }
                return sub_004E60C0(a) < sub_004E60C0(b);
            }
            return sub_004E60B0(a) < sub_004E60B0(b);
        }
        const Unk_Time_0056B920 &y = eb->GetRecord()->m_1c;
        const Unk_Time_0056B920 &x = ea->GetRecord()->m_1c;
        return x < y;
    }
    return Lt_004E576C(ta, tb);
    }
    return sub_004E60D8(a) < sub_004E60D8(b);
}

static __forceinline u32 Find_004E576C(Unk_Source_0056B920 *source, const Unk_PairArray_004E56B0 *array, const Unk_Pair_004E56B0 *const &key) {
    if (array->Size() == 0) {
        return 0;
    }
    s32 last = array->Size() - 1;
    u32 hi = last + 1;
    u32 lo = 0;
    while (lo < hi) {
        u32 mid = (lo + hi) >> 1;
        if (Less_004E576C(source, *(array->m_10 + mid), *key)) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    return lo;
}

extern "C" u32 sub_main_004E576C(Unk_Source_0056B920 *source, const Unk_PairArray_004E56B0 *array, const Unk_Pair_004E56B0 *key) {
    return Find_004E576C(source, array, key);
}

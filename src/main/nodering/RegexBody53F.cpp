//! 0x0053FD18 sub_main_0053FD18
#include "types.h"
#include "main/RegexNfa.h"

static __forceinline void SetEmpty(Unk_RingBody& body, RegexIter<RegexState> target, const s32& kind) {
    body.m_kind = kind;
    body.m_target = target;
}

static __forceinline void SetChar(Unk_RingBody& body, RegexIter<RegexState> target, u16 c) {
    body.m_kind = 2;
    body.m_char = c;
    body.m_target = target;
}

static __forceinline void SetRanges(Unk_RingBody& body, RegexIter<RegexState> target, RegexPool* pool) {
    body.m_kind = 3;
    body.m_target = target;
    body.m_ranges.SetPool(pool);
}

static __forceinline void SetClass(Unk_RingBody& body, RegexIter<RegexState> target, u8 c) {
    body.m_kind = 4;
    body.m_class = c;
    body.m_target = target;
}

static __forceinline bool CopyRanges(RegexList<RegexRange>& to, const RegexList<RegexRange>& from) {
    to.Clear();
    to.SetPool(from.m_pool);
    for (RegexIter<RegexRange> it = from.Begin(); it.m_link != &from.m_head; ++it) {
        RegexIter<RegexRange> added = to.PushBack();
        if (added.IsNull()) return false;
        *added = *it;
    }
    return true;
}

// Copies a transition: same kind and operand, the new target; a range list is copied node by node from the pool.
// False when the pool is full.
extern "C" bool sub_main_0053FD18(Unk_RingBody& to, const Unk_RingBody& from, RegexIter<RegexState> target,
                                  RegexPool* pool) {
    const s32& empty = 1;
    switch (from.m_kind) {
    case 1:
        SetEmpty(to, target, empty);
        break;
    case 2:
        SetChar(to, target, from.m_char);
        break;
    case 3:
        SetRanges(to, target, pool);
        if (!CopyRanges(to.m_ranges, from.m_ranges)) return false;
        break;
    case 4:
        SetClass(to, target, from.m_class);
        break;
    }
    return true;
}

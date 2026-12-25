//@flags: fpreg
//! 0x002B7F00 sub_main_002B7F00
#include "main/RegexNfa.h"
#include "types.h"

// Copies the states from one state up to another; false when the pool is full.
extern "C" bool sub_main_002B7F00(RegexCloneMap& map, RegexIter<RegexState>& out, RegexIter<RegexState> from,                                   RegexIter<RegexState> to) {
    RegexIter<RegexState> copy = map.m_states->PushBack();
    if (copy.IsNull()) {
        return false;
    }
    copy->m_trans.SetPool(map.m_pool);
    RegexIter<RegexClonePair> pair = map.m_pairs.PushBack();
    if (pair.IsNull()) {
        return false;
    }
    pair->m_from = from;
    pair->m_to = copy;
    if (from != to) {
        for (RegexIter<Unk_RingBody> it = from->m_trans.Begin(), end = from->m_trans.End(); it != end; ++it) {
            RegexIter<RegexClonePair> known = map.m_pairs.Begin();
            for (; known != map.m_pairs.End(); ++known) {
                if (known->m_from == it->m_target) {
                    break;
                }
            }
            if (known != map.m_pairs.End()) {
                RegexIter<Unk_RingBody> step = copy->m_trans.PushBack();
                if (step.IsNull()) {
                    return false;
                }
                if (!sub_main_0053FD18(*step, *it, known->m_to, map.m_pool)) {
                    return false;
                }
            } else {
                RegexIter<RegexState> target;
                if (!sub_main_002B7F00(map, target, it->m_target, to)) {
                    return false;
                }
                RegexIter<Unk_RingBody> step = copy->m_trans.PushBack();
                if (step.IsNull()) {
                    return false;
                }
                if (!sub_main_0053FD18(*step, *it, target, map.m_pool)) {
                    return false;
                }
            }
        }
    }
    out = copy;
    return true;
}

//! 0x00330364 sub_main_00330364
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_vtable_005DC398.h"
#include "main/Unk_SoundInstanceManager.h"
#include "stddef.h"

static __forceinline s32 ClampS32(s32 v, s32 hi, const s32 &lo) {
    if (v > hi) {
        return hi;
    }
    if (v < lo) {
        return lo;
    }
    return v;
}
extern "C" void sub_main_00330364(Unk_main_vtable_005DC4B4 *arg) {
    Unk_main_vtable_005DC4B4 *sound = arg;  // needed for the match
    Unk_SoundInstanceManager *manager = sound->m_manager;
    s32 priority = __usat(sound->m_99 + sound->m_50, 7);
    Unk_main_vtable_005DC4B4 *first = sound;  // needed for the match
    f_main_0017A828(&manager->m_priorityList, &first->m_linkF4);
    Unk_main_vtable_005DC4B4 *last = sound;  // needed for the match
    Unk_DNode *node;
    Unk_DNode *end;
    if ((node = manager->m_priorityHead.m_prev) != &manager->m_priorityHead) {
        do {
            const Unk_main_vtable_005DC398 *other = reinterpret_cast<const Unk_main_vtable_005DC398 *>(
                reinterpret_cast<const u8 *>(node) - offsetof(Unk_main_vtable_005DC398, m_linkF4));
            if (!(ClampS32(other->m_99 + other->m_50, 0x7F, 0) <= priority)) {
                break;
            }
            node = node->m_prev;
        end = &manager->m_priorityHead;
        } while (node != end);
    }
    sub_0017A868(&manager->m_priorityList, node, &last->m_linkF4);
}

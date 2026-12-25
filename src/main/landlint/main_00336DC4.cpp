//! 0x00336DC4 sub_main_00336DC4
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_vtable_005DC398.h"
#include "main/Unk_SoundInstanceManager.h"
static __forceinline s32 ClampS32(s32 v, s32 hi, const s32 &lo) {
    if (v > hi) {
        return hi;
    }
    if (v < lo) {
        return lo;
    }
    return v;
}
extern "C" void sub_main_00336DC4(Unk_main_vtable_005DC4B4 *sound) {
    Unk_main_vtable_005DC4B4 *object = sound;  // needed for the match
    s32 priority;
    s32 other;
    Unk_SoundInstanceManager *manager;
    Unk_DNode *node;
    manager = object->m_manager;
    priority = __usat(object->m_99 + object->m_50, 7);
    Unk_main_vtable_005DC4B4 *object2 = object;  // needed for the match
    f_main_0017A828(&manager->m_priorityList, &object2->m_linkF4);
    Unk_main_vtable_005DC4B4 *object3 = object;  // needed for the match
    if ((node = manager->m_priorityHead.m_prev) != &manager->m_priorityHead) {
        for (;;) {
            Unk_main_vtable_005DC398 *s = Unk_main_vtable_005DC398::FromManagerNode(node);
            other = ClampS32(s->m_99 + s->m_50, 0x7F, 0);
            if (other <= priority) {
                node = node->m_prev;
                Unk_DNode *head = &manager->m_priorityHead;  // needed for the match
                if (node != head) {
                    continue;
                }
            }
            break;
        }
    }
    sub_0017A868(&manager->m_priorityList, node, &object3->m_linkF4);
}

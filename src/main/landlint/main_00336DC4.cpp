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
    Unk_main_vtable_005DC4B4 *arg0_c = sound;
    s32 priority;
    s32 other;
    Unk_SoundInstanceManager *manager;
    Unk_DNode *node;
    manager = arg0_c->m_manager;
    priority = __usat(arg0_c->m_99 + arg0_c->m_50, 7);
    Unk_main_vtable_005DC4B4 *arg0_c_t22 = arg0_c;
    f_main_0017A828(&manager->m_priorityList, &arg0_c_t22->m_linkF4);
    Unk_main_vtable_005DC4B4 *arg0_c_c = arg0_c;
    if ((node = manager->m_priorityHead.m_prev) != &manager->m_priorityHead) {
        for (;;) {
            Unk_main_vtable_005DC398 *s = Unk_main_vtable_005DC398::FromManagerNode(node);
            other = ClampS32(s->m_99 + s->m_50, 0x7F, 0);
            if (other <= priority) {
                node = node->m_prev;
                Unk_DNode *head = &manager->m_priorityHead;
                if (node != head) {
                    continue;
                }
            }
            break;
        }
    }
    sub_0017A868(&manager->m_priorityList, node, &arg0_c_c->m_linkF4);
}

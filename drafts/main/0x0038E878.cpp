//@flags: fpreg
//! 0x0038E878 sub_main_0038E878
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"

extern "C" void sub_main_0038CAF0(Unk_main_vtable_005DDF40 *self, Unk_main_vtable_005DDF40_Item *item, s32 flags);
extern "C" void sub_main_0039D01C(Unk_main_BoundModelNode *self, u32 frames, void *context);

static __forceinline void UpdateEntry(Unk_main_vtable_005DDF40_Entry *entry, const u32 &frames, Unk_main_BoundSceneNode *only, Unk_main_vtable_005DDF40 *self) {
    Unk_main_BoundLists *lists = &entry->m_lists;
    Unk_main_vtable_005DDF40_Item *item = entry->m_item;
    if (item->m_8 != 0xF0) {
        sub_main_0038CAF0(self, item, item->m_8);
    }
    if (only != 0) {
        Unk_main_BoundFlagNodeLink *node = lists->m_kind6->Find(only);
        if (node != 0) {
            sub_main_0039D01C(static_cast<Unk_main_BoundModelNode *>(node->m_object), frames, item->m_14);
        }
    } else {
        Unk_main_BoundFlagPool *pool = lists->m_kind6;
        for (Unk_main_BoundFlagNodeLink *node = pool->m_end.m_next; node != &pool->m_end; node = node->m_next) {
            UpdateModelNode(static_cast<Unk_main_BoundModelNode *>(node->m_object), frames, item->m_14);
        }
    }
}

// moves the animations of the models on, of one node or of all
static __forceinline void Step1(Unk_main_vtable_005DDF40 * &self, u32 frames, Unk_main_BoundSceneNode *only) {
    for (s16 i = 0; i < self->m_count; i++) {
        UpdateEntry(&self->m_entries[i], frames, only, self);
    }
}
extern "C" void sub_main_0038E878(Unk_main_vtable_005DDF40 *self, u32 frames, Unk_main_BoundSceneNode *only) {
    Step1(self, frames, only);
}

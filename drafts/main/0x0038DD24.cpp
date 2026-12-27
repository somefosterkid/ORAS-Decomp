//! 0x0038DD24 sub_main_0038DD24
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"

extern "C" void sub_main_0038FC0C(Unk_main_vtable_005DDF40 *self, Unk_main_BoundNode *node, s32 kind, s32 index);

static inline bool Attach(Unk_main_vtable_005DDF40_Item *item, Unk_main_BoundSceneNode *object) {
    bool ok = sub_main_0031C5B4(item->m_10, object->GetSceneNode());
    item->m_8 = 0xF1;
    item->m_4 = 1;
    return ok;
}

static __forceinline s32 Step1(s32 moved, Unk_main_vtable_005DDF40_Item *item, Unk_main_BoundLists *lists, Unk_main_BoundFlagNode *copy, Unk_main_BoundFlagPool::Node *added) {
    if (!copy->m_object->HasNode() || Attach(item, copy->m_object)) {
        if (copy->m_object->m_24 == 0) {
            copy->m_object->m_24 = item;
        }
        moved = 1;
    } else {
        Remove(lists->m_kind8, added);
    }
    return moved;
}
extern "C" bool sub_main_0038DD24(Unk_main_vtable_005DDF40 *self, Unk_main_BoundNode *node, s32 kind, s32 from, s32 to) {
    Unk_main_BoundNode * node_l = node;
    s32 moved = 0;
    Unk_main_vtable_005DDF40_Entry *entry = &self->m_entries[to];
    Unk_main_vtable_005DDF40_Item *item = entry->m_item;
    Unk_main_BoundLists *lists = &entry->m_lists;
    switch (kind) {
    case 8:
        {
            Unk_main_BoundFlagNode *copy = 0;
            Unk_main_BoundFlagPool::Node *added = Append(lists->m_kind8);
            if (added != 0) {
                copy = added;
                copy->Copy(*static_cast<Unk_main_BoundFlagNode *>(node_l));
            }
            sub_main_0038FC0C(self, node_l, kind, from);
            if (added != 0) {
                moved = Step1(moved, item, lists, copy, added);
            }
        }
        break;
    case 11:
        {
            Unk_main_BoundNode *copy = 0;
            Unk_main_BoundPool::Node *added = Append(lists->m_kind11);
            if (added != 0) {
                copy = added;
                copy->Copy(*static_cast<Unk_main_BoundNode *>(node_l));
            }
            sub_main_0038FC0C(self, node_l, kind, from);
            if (added != 0) {
                if (!copy->m_object->HasNode() || Attach(item, copy->m_object)) {
                    if (copy->m_object->m_24 == 0) {
                        copy->m_object->m_24 = item;
                    }
                    moved = 1;
                } else {
                    Remove(lists->m_kind11, added);
                }
            }
        }
        break;
    case 9:
    case 10:
        {
            Unk_main_BoundNode *copy = 0;
            Unk_main_BoundLists * h1 = lists;
            Unk_main_BoundPool::Node *added = Append(h1->m_kind9);
            if (added != 0) {
                copy = added;
                copy->Copy(*static_cast<Unk_main_BoundNode *>(node_l));
            }
            sub_main_0038FC0C(self, node_l, kind, from);
            if (added != 0) {
                if (!copy->m_object->HasNode() || Attach(item, copy->m_object)) {
                    if (copy->m_object->m_24 == 0) {
                        copy->m_object->m_24 = item;
                    }
                    moved = 1;
                } else {
                    Remove(h1->m_kind9, added);
                }
            }
        }
        break;
    case 12:
        {
            Unk_main_BoundNode *copy = 0;
            Unk_main_BoundPool::Node *added = Append(lists->m_kind12);
            if (added != 0) {
                copy = added;
                copy->Copy(*static_cast<Unk_main_BoundNode *>(node_l));
            }
            sub_main_0038FC0C(self, node_l, kind, from);
            if (added != 0) {
                if (!copy->m_object->HasNode() || Attach(item, copy->m_object)) {
                    if (copy->m_object->m_24 == 0) {
                        copy->m_object->m_24 = item;
                    }
                    moved = 1;
                } else {
                    Remove(lists->m_kind12, added);
                }
            }
        }
        break;
    case 6:
        Unk_main_BoundLists * h0 = lists;
        {
            Unk_main_BoundFlagNode *copy = 0;
            Unk_main_BoundFlagPool::Node *added = Append(h0->m_kind6);
            if (added != 0) {
                copy = added;
                copy->Copy(*static_cast<Unk_main_BoundFlagNode *>(node_l));
            }
            sub_main_0038FC0C(self, node_l, kind, from);
            if (added != 0) {
                if (!copy->m_object->HasNode() || Attach(item, copy->m_object)) {
                    if (copy->m_object->m_24 == 0) {
                        copy->m_object->m_24 = item;
                    }
                    moved = 1;
                } else {
                    Remove(lists->m_kind6, added);
                }
            }
        }
        break;
    }
    return moved;
}

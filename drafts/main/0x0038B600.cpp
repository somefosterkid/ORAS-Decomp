//@flags: fpreg
//! 0x0038B600 sub_main_0038B600
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "proto/sub_main_003917D0.h"

// Binds an object to the list of one entry. An object that is in another entry's list moves over;
// one that belongs to another manager is refused.
//! 0x0038B600 sub_main_0038B600
extern "C" bool sub_main_0038B600(Unk_main_vtable_005DDF40* self, Unk_main_vtable_005DDFFC* object, s32 index) {
    Unk_main_vtable_005DDFFC* object_l = object;
    Unk_main_vtable_005DDFFC * h0 = object_l;
    if (!(h0->m_140 != NULL && h0->m_140 != self)) {
        bool bound = false;
        Unk_main_vtable_005DDFFC* a_11 = h0;
        Unk_main_vtable_005DDF40_Entry* entry = &self->m_entries[index];
        Unk_main_vtable_005DDF40_List* target = entry->m_list;
        Unk_main_vtable_005DDF40_Node* node = NULL;
        Unk_main_vtable_005DDFFC* a_84 = a_11;
        s32 i = self->FindEntry(a_84, node);
        Unk_main_vtable_005DDFFC *h0_in1 = h0;
        if (node) {
            if (i == index) {
                bound = true;
            } else {
                Unk_main_vtable_005DDF40_List * h1 = target;
                Unk_main_vtable_005DDF40_List * h1_t99 = h1;
                Unk_main_vtable_005DDF40_Node* moved = h1_t99->Append();
                if (moved) {
                    moved->m_object = node->m_object;
                    {
                        u32 *g_4 = &node->m_4;
                        moved->m_4 = (*g_4);
                        moved->m_8 = node->m_8;
                        moved->m_flags->Copy(*node->m_flags);
                    }
                }
                sub_main_003917D0(self, h0);
                if (moved) {
                    bound = true;
                } else {
                    bound = false;
                    h0_in1->m_140 = NULL;
                }
            }
        } else {
            Unk_main_vtable_005DDF40_Node* added = target->Append();
            if (added) {
                added->m_object = h0_in1;
                Unk_main_vtable_005DDFFC* object_in = h0_in1;
                object_in->m_140 = self;
                bound = true;
            }
        }
        return bound;
    }
    return false;
}

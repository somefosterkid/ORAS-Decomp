//@flags: fpreg
//! 0x003917D0 sub_main_003917D0
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"
#include "Unk_main_vtable_005DDFFC.h"

// takes an object out of the list that holds it
extern "C" void sub_main_003917D0(Unk_main_vtable_005DDF40* self, Unk_main_vtable_005DDFFC* object) {
  Unk_main_vtable_005DDF40* self_l = self;
    Unk_main_vtable_005DDF40_Node* node = NULL;
    s32 i = self_l->FindEntry(object, node);
    if (node) {
        Unk_main_vtable_005DDF40_Entry* entry = &self_l->m_entries[i];
        entry->m_list->Remove(node);
        object->m_140 = NULL;
    }
}

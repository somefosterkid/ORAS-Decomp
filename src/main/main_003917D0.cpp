//@flags: fpreg
//~ 0x003917D0 sub_main_003917D0
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"
#include "Unk_main_vtable_005DDFFC.h"

// takes an object out of the list that holds it
extern "C" void sub_main_003917D0(Unk_main_vtable_005DDF40* self, Unk_main_vtable_005DDFFC* object) {
  Unk_main_vtable_005DDF40* self2 = self;  // needed for the match
    Unk_main_vtable_005DDF40_Node* node = NULL;
    s32 i = self2->FindEntry(object, node);
    if (node) {
        Unk_main_vtable_005DDF40_Entry* entry = &self2->m_entries[i];  // needed for the match
        entry->m_list->Remove(node);
        object->m_140 = NULL;
    }
}

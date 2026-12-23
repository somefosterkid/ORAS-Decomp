//! 0x003F6460 sub_main_003F6460
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "main/Unk_main_ActorRecords_003F6460.h"
extern "C" void sub_main_003F6460(Unk_main_ActorRecords_003F6460 *self, const Unk_main_ActorRecordSource *source)
{
    u16 id = source->m_884.m_id;
    u32 i;
    for (i = 0; i < self->m_36c8; i++) {
        if (self->m_36cc[i].m_id == id) {
            return;
        }
    }
    self->m_36cc[i] = source->m_884;
    self->m_36c8++;
}

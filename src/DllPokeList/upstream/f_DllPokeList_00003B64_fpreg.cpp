//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/f_DllPokeList_00003B64.cpp
// file: src/main/unsorted/f_DllPokeList_00003B64__DllPokeList_0x00003B64.cpp
#include "DllPokeList/upstream/Operator.h"
#include "DllPokeList/upstream/f_DllPokeList_00003B64.h"

// How the party list's operators start: a pokemon is chosen where none was, and the first step is set.
// All names are guesses: only the offsets, the values and the calls are the game's.

class Unk_DllPokeList_StepOwner;

extern "C" const Unk_DllPokeList_ListConstants data_DllPokeList_00011000;
extern "C" void f_DllPokeList_00000414(Unk_ListButtons* buttons, u32 number);
extern "C" void f_DllPokeList_00008A40(Unk_ListOperator*);

// chooses a place, 9 for none, and marks its button
template <class T>
inline void Start(T* self, Unk_Step step, u8 count) {
    f_DllPokeList_00008A40(self);
    self->m_step = step;
    self->m_count = count;
}

//! DllPokeList:0x00003B64 f_DllPokeList_00003B64
extern "C" void f_DllPokeList_00003B64(Unk_DllPokeList_WazaOperator* self) {
    if (self->m_state->m_slots[2] == 9) {
        u8 place = 0;
        self->m_state->m_slots[2] = place;
        if (place != 9) {
            f_DllPokeList_00000414(self->m_buttons, place);
        }
    }
    self->unk_36 = false;
    if (self->m_next != 0) {
        Start(self, self->m_next, 0);
         self->m_next = data_DllPokeList_00011000.m_wazaNone;
    } else {
        Start(self, data_DllPokeList_00011000.m_wazaFirst, 0);
    }
}

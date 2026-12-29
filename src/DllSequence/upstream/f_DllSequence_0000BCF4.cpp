// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0000BCF4.cpp
// file: src/main/unsorted/f_DllSequence_0000BCF4__DllSequence_0x0000BCF4.cpp
#include "Vec3.h"
#include "types.h"
#include "DllSequence/upstream/f_DllSequence_0000BCF4.h"

// The commands of a sequence; every name here is a guess, only offsets, types and calls are the game's.

struct Unk_Trainer;
struct Unk_Effect;

class Unk_Light;
extern "C" {
void* f_DllSequence_00000248(u32 size, void* heap);
void* f_DllSequence_000002A8(u32 size, void* heap);
}

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSequence_00000248(size, heap); }
inline void* operator new[](__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSequence_000002A8(size, heap); }

//! DllSequence:0x0000BCF4 f_DllSequence_0000BCF4
extern "C" u32 f_DllSequence_00000788(u32 heap);
extern "C" void f_DllSequence_0000BCF4(Unk_DllSequence_CommandCreatePokeModel_f_DllSequence_0000BCF4* self) {
    if (self->unk_40) {
        return;
    }
    if (self->m_kind == 0) {
        self->m_setup.unk_D = 0;
    } else if (self->m_kind == 1) {
        self->m_setup.unk_D = 1;
    } else if (self->m_kind == 2) {
        self->m_setup.unk_D = 2;
    }
    self->m_setup.unk_A = false;
    self->m_setup.unk_C = true;
    self->m_setup.unk_0 = true;
    self->m_setup.unk_1C = self->m_system->unk_88;
    if (self->unk_3C != 0) {
        self->m_setup.unk_4 = self->m_system->unk_84;
    }
    if (self->m_system->unk_8C != 0) {
        self->m_setup.unk_14 = self->m_system->unk_8C;
    } else {
        self->m_setup.unk_14 = f_DllSequence_00000788(0xC);
    }
    if (self->m_system->unk_90 != 0) {
        self->m_setup.unk_18 = self->m_system->unk_90;
    } else {
        self->m_setup.unk_18 = f_DllSequence_00000788(0xC);
    }
    for (s32 i = 0; i < 6; i++) {
        if (self->m_system->m_slots[i].m_index == self->m_index) {
            self->unk_3C = 1;
            self->m_setup.unk_2C = self->m_system->m_slots[i].unk_8;
            self->m_setup.unk_4 = self->m_system->m_slots[i].unk_C;
            break;
        }
    }
    self->vf12();
}

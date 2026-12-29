//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0001036C.cpp
// file: src/main/unsorted/f_DllSequence_0001036C__DllSequence_0x0001036C.cpp
#include "Vec3.h"
#include "types.h"
#include "DllSequence/upstream/f_DllSequence_0001036C.h"

// The commands of a sequence; every name here is a guess, only offsets, types and calls are the game's.

struct Unk_Trainer;
struct Unk_Effect;

class Unk_Light;
extern "C" {
void* f_DllSequence_00000248(u32 size, void* heap);
void* f_DllSequence_000002A8(u32 size, void* heap);
void f_DllSequence_00000458(void* a, u32 b);
void f_DllSequence_00000468(Unk_DllSequence_Items_f_DllSequence_0001036C items);
bool f_DllSequence_00000580(void* resource);
bool f_DllSequence_00000590(void* resource);
bool f_DllSequence_000005A0(void* resource);
}

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSequence_00000248(size, heap); }
inline void* operator new[](__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSequence_000002A8(size, heap); }

//! DllSequence:0x0001036C f_DllSequence_0001036C
static void Start(s32 i, Unk_DllSequence_CommandPlayGMPAnimationPoke* self) {
    if (f_DllSequence_00000580(self->m_resources[i])) {
        self->m_anims[i] = new (self->m_system->m_heap) t_DllSequence_00000588;
        self->m_anims[i]->Create(self->m_system->unk_4, self->m_system->unk_8, self->m_resources[i], 0);
    } else if (f_DllSequence_00000590(self->m_resources[i])) {
        self->m_anims[i] = new (self->m_system->m_heap) t_DllSequence_00000598;
        self->m_anims[i]->Create(self->m_system->unk_4, self->m_system->unk_8, self->m_resources[i], 0);
    } else if (f_DllSequence_000005A0(self->m_resources[i])) {
        self->m_anims[i] = new (self->m_system->m_heap) t_DllSequence_000005A8;
        self->m_anims[i]->Create(self->m_system->unk_4, self->m_system->unk_8, self->m_resources[i], 0);
    } else {
        self->m_anims[i] = 0;
    }
}
static void StartRow(s32 i, Unk_DllSequence_CommandPlayGMPAnimationPoke* self) {
    const Unk_DllSequence_AnimRow& row = self->m_rows[i];  // needed for the match
    f_DllSequence_00000458(row.m_items.unk_0, row.unk_18);
    f_DllSequence_00000468(row.m_items);
    Start(i, self);
}
extern "C" void f_DllSequence_0001036C(Unk_DllSequence_CommandPlayGMPAnimationPoke* self) {
    for (s32 i = 0; i < 3; i++) {
        StartRow(i, self);
    }
}

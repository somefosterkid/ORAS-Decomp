// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0000BBE8.cpp
// file: src/main/unsorted/f_DllSequence_0000BBE8__DllSequence_0x0000BBE8.cpp
#include "Vec3.h"
#include "types.h"
#include "DllSequence/upstream/f_DllSequence_0000BBE8.h"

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

//! DllSequence:0x0000BBE8 f_DllSequence_0000BBE8
extern "C" void f_DllSequence_00000810(Unk_DllSequence_MadeModel* model);
extern "C" void f_DllSequence_00000818(Unk_DllSequence_MadeModel* model, void* scene, void* b, u32 c);
extern "C" void f_DllSequence_000007F8(Unk_DllSequence_MadeModel* model, u32 b, u32 c);
extern "C" void f_DllSequence_00000820(Unk_DllSequence_MadeModel* model, void* scene, u32 c, s32 d, s32 e, u32 f);
static void AddShadow(Unk_DllSequence_CommandCreatePokeModel* self) {
    for (s32 i = 0; i < 6; i++) {
        if (self->m_system->m_slots[i].m_index == self->m_index) {
            f_DllSequence_00000818(self->m_model, self->m_system->m_scene, self->m_system->unk_6C, self->m_system->m_slots[i].unk_4);
            return;
        }
    }
    f_DllSequence_00000818(self->m_model, self->m_system->m_scene, self->m_system->unk_6C, 0x20000);
}

extern "C" void f_DllSequence_0000BBE8(Unk_DllSequence_CommandCreatePokeModel* self) {
    if (!self->unk_40) {
        f_DllSequence_00000810(self->m_model);
        if (self->unk_3C != 0) {
            AddShadow(self);
        }
        Unk_DllSequence_ModelBody* body = self->m_model->m_body;
        if (body != 0) {
            body->m_flags |= 0x10;
        }
        f_DllSequence_000007F8(self->m_model, 0, 1);
        if (self->unk_38 == -1) {
            self->unk_38 = self->m_system->unk_20;
        }
        f_DllSequence_00000820(self->m_model, self->m_system->m_scene, self->m_system->unk_24, self->unk_38, -1, 0);
    }
}

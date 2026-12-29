//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0000C260.cpp
// file: src/main/unsorted/f_DllSequence_0000C260__DllSequence_0x0000C260.cpp
#include "Vec3.h"
#include "DllSequence/upstream/f_DllSequence_0000C260.h"

// The commands of a sequence, xy_system::sequence::Command*. The class names of the commands are the
// game's; every other name is a guess: only the offsets, the types and the calls are the game's.

extern "C" {
void f_DllSequence_00000220(u32 a, u32 b, u32 c);
void f_DllSequence_000003E8(void* model, Vec3* out);
void f_DllSequence_00000490(void* layout, u32 a, u32 b, Vec3* place);
void f_DllSequence_00000838(void* camera, s32* x, s32* y, const Vec3* place, void* viewport);
void f_DllSequence_00000840(void* trainer, const char* node, Vec3* out);
void f_DllSequence_00000848(void* trainer, const char* node, Vec3* out);
}

//! DllSequence:0x0000C260 f_DllSequence_0000C260
extern "C" void f_DllSequence_0000C260(Unk_DllSequence_CommandPaneFollowModel* self) {
    if (self->m_entries[self->unk_34].m_model != 0) {
        Vec3 place;
        f_DllSequence_000003E8(self->m_entries[self->unk_34].m_model, &place);
        s32 y;
        s32 x;
        f_DllSequence_00000838(self->m_system->m_camera, &x, &y, &place, self->m_system->m_viewport);
        place.x = x;
        place.y = y;
        place.z = 0.0f;
        f_DllSequence_00000490(self->m_system->m_layout, self->unk_2C, self->unk_30, &place);
    } else if (self->m_entries[self->unk_34].m_pokeModel != 0) {
        Vec3 place;
        self->m_entries[self->unk_34].m_pokeModel->GetPosition(&place);
        s32 x;
        s32 y;
        f_DllSequence_00000838(self->m_system->m_camera, &x, &y, &place, self->m_system->m_viewport);
        place.x = x;
        place.y = y;
        place.z = 0.0f;
        f_DllSequence_00000490(self->m_system->m_layout, self->unk_2C, self->unk_30, &place);
    } else if (self->m_entries[self->unk_34].m_trainer != 0) {
        void* trainer = self->m_entries[self->unk_34].m_trainer;
        Vec3 place;
        s32 y;
        Vec3 rotation;
        f_DllSequence_00000840(trainer, self->m_node, &place);
        f_DllSequence_00000848(trainer, self->m_node, &rotation);
        s32 x;
        f_DllSequence_00000838(self->m_system->m_camera, &x, &y, &place, self->m_system->m_viewport);
        place.x = x;
        place.y = y;
        place.z = 0.0f;
        f_DllSequence_00000490(self->m_system->m_layout, self->unk_2C, self->unk_30, &place);
    } else {
        f_DllSequence_00000220(0, 0, 0);
    }
}

// from lovinitvernon/oras-decomp (CC0), src/DllPuzzle/unsorted/f_DllPuzzle_00000CF0.cpp
// file: src/main/unsorted/f_DllPuzzle_00000CF0__DllPuzzle_0x00000CF0.cpp
// Structs, fields and names are guesses; offsets, types and calls are from the binary.
#include "types.h"
#include "DllPuzzle/upstream/f_DllPuzzle_00000CF0_classes.h"

//! DllPuzzle:0x00000CF0 f_DllPuzzle_00000CF0
extern "C" {
extern const Unk_Position data_DllPuzzle_000000E4[];
void* f_DllPuzzle_000001C8(Unk_Archive*);
u32 f_DllPuzzle_000001D0(void*, void**);
void f_DllPuzzle_000001D8(Unk_FileData*);
void f_DllPuzzle_000001E0(Unk_FileData*, void* heap, void* data, u32 size, void** out);
u32 f_DllPuzzle_000001E8(Unk_FileData*);
void f_DllPuzzle_000001F0(u32, u32, u32);
void f_DllPuzzle_000001F8(void*);
void f_DllPuzzle_00000200(Unk_FileData*);
Unk_PokeModel_f_DllPuzzle_00000CF0* f_DllPuzzle_00000B74(Unk_PokemonObject*);
u32 f_DllPuzzle_00000208(Unk_PokeModel_f_DllPuzzle_00000CF0*);
void f_DllPuzzle_00000210(Unk_PokeModel_f_DllPuzzle_00000CF0*);
void f_DllPuzzle_00000218(Unk_PokeModel_f_DllPuzzle_00000CF0*, u32, u32);
void f_DllPuzzle_00000220(Unk_PokeModel_f_DllPuzzle_00000CF0*);
void f_DllPuzzle_00000228(Unk_PokeModel_f_DllPuzzle_00000CF0*, u32);
void f_DllPuzzle_00000230(Unk_PokeModel_f_DllPuzzle_00000CF0*);
void f_DllPuzzle_00000238(Unk_PokeModel_f_DllPuzzle_00000CF0*, f32);
void f_DllPuzzle_00000240(Unk_PokeModel_f_DllPuzzle_00000CF0*);
void f_DllPuzzle_00000248(Unk_PokeModel_f_DllPuzzle_00000CF0*, void* scene, u32, u32, s32, u32);
void f_DllPuzzle_00000250(void* scene, void* model, u32);
void f_DllPuzzle_00000258(void* scene, void* model, u32);
void f_DllPuzzle_00000190(void* scene, void* model, u32, s32);
void f_DllPuzzle_00000180(Unk_PokeModel_f_DllPuzzle_00000CF0*);
}
static void SetScale(Unk_PokeModel_f_DllPuzzle_00000CF0* model) {
    model->unk_3F5 = 1;
    f_DllPuzzle_00000238(model, 1.0f);
}

extern "C" void f_DllPuzzle_00000CF0(Unk_PokemonObject* me) {
    if (me->m_file == 0xFFFF) {
        return;
    }
    if (f_DllPuzzle_000001D0(f_DllPuzzle_000001C8(me->m_context->m_archive), &me->m_data) != 0 && me->m_step == 0) {
        void* heap = me->m_context->m_fileHeap;
        Unk_FileData file;
        void* data;
        f_DllPuzzle_000001D8(&file);
        f_DllPuzzle_000001E0(&file, heap, me->m_data, me->m_size, &data);
        if (f_DllPuzzle_000001E8(&file) != 0) {
            f_DllPuzzle_000001F0(0, 0, 0);
        }
        f_DllPuzzle_000001F8(me->m_data);
        me->m_data = data;
        f_DllPuzzle_00000200(&file);
        me->m_step = 1;
        me->m_model = f_DllPuzzle_00000B74(me);
    }
    if (me->m_step == 1 && f_DllPuzzle_00000208(me->m_model) != 0) {
        f_DllPuzzle_00000210(me->m_model);
        {  // needed for the match
            Unk_PokeModel_f_DllPuzzle_00000CF0* model = me->m_model;
            if (model->m_node != 0) {
                model->m_node->m_flags |= 0x10;
            }
            model->SetPosition(data_DllPuzzle_000000E4[me->m_place]);
            model->unk_337 = 1;
            f_DllPuzzle_00000218(model, 1, 0);
            f_DllPuzzle_00000220(model);
            f_DllPuzzle_00000228(model, 0);
            f_DllPuzzle_00000230(model);
            SetScale(model);
            f_DllPuzzle_00000240(model);
        }
        Unk_PokeModel_f_DllPuzzle_00000CF0* model = me->m_model;
        f_DllPuzzle_00000248(model, me->m_scene, 0, 0, -1, 0);
        f_DllPuzzle_00000250(me->m_scene, model->unk_1D0, 0);
        f_DllPuzzle_00000258(me->m_scene, model->unk_1D0, 4);
        f_DllPuzzle_00000250(me->m_scene, model->unk_1DC, 0);
        f_DllPuzzle_00000258(me->m_scene, model->unk_1DC, 5);
        f_DllPuzzle_00000190(me->m_scene, model->unk_1D0, 1, -1);
        f_DllPuzzle_00000180(me->m_model);
        me->m_visible = 1;
    }
}


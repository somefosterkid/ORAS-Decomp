// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000DF2DC.cpp
#include "DllField/upstream/f_DllField_000DF2DC.h"
extern "C" void f_DllField_00068264(void* a0, void* a1, u32 a2);
extern "C" void f_DllField_00068164(void* a0, void* a1);
//! DllField:0x000DF2DC f_DllField_000DF2DC
extern "C" Unk_DllField_ModelOwner_f_DllField_000DF2DC* f_DllField_000DF2DC(void* self, Unk_DllField_ModelOwner_f_DllField_000DF2DC* owner) {
    Unk_DllField_ModelSlot_f_DllField_000DF2DC* slot = &owner->slot;
    void* model = slot->model;
    Unk_DllField_ModelOwner_f_DllField_000DF2DC* result = owner;
    if (model != 0) {
        void* heap = owner->heap;
        f_DllField_00068264(heap, model, 0);
        f_DllField_00068164(heap, model);
        slot->model = 0;
        result = static_cast<Unk_DllField_ModelOwner_f_DllField_000DF2DC*>(slot->model);
    }
    return result;
}

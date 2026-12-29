//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0003A2E0.cpp
#include "DllField/upstream/f_DllField_0003A2E0.h"
//! DllField:0x0003A2E0 f_DllField_0003A2E0
extern "C" void f_DllField_0003A2E0(void* source, void* scene, Unk_DllField_ModelSlot* slot, u8 kind, u32* state,
    const Vec3_f_DllField_0003A2E0* scale, u32 at, void* anim, Unk_DllField_Heaps* heaps, void* resource, f32 speed) {
    if (slot->model == 0) {
        Unk_DllField_ResourceSet set;
        f_DllField_00001F20(&set);
        f_DllField_00082FE4(source, &set);
        set.unk_0 = 0;
        t_DllField_000152A4 setups[9];
        for (u32 i = 0; i < 4; i++) {
            setups[i].Set(1, 12);
        }
        for (u32 i = 4; i < 9; i++) {
            setups[i].Set(2, 12);
        }
        slot->model = new (heaps->heap) t_DllField_00001DF8();
        slot->anim = new (heaps->heap) t_DllField_0002F4B0();
        slot->model->vf10(heaps, resource, at, 0, &set);
        f_DllField_00001F28(slot->model, heaps, 9, setups);
        f_DllField_000018F8(slot->model, slot->anim);
        f_DllField_00001900(slot->model, slot->anim);
        if (anim != 0) {
            slot->model->vfC0(8, anim);
            slot->model->vfD4(8, 0.0f);
            slot->model->vfCC(8, speed);
        }
    }
    sub_0038B600(scene, slot->model, 0);
    sub_0038B928(scene, slot->model, 0);
    f_DllField_000017A0(slot->model, scale);
    slot->kind = kind;
    memset(slot->colors, 4, sizeof(slot->colors));
    if (f_DllField_00082F68(scale, *state)) {
        slot->model->vf40(0);
    } else {
        slot->model->vf40(1);
        f_DllField_00082E74(state, scale);
    }
    slot->hidden = false;
}

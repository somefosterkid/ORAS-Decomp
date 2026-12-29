// from lovinitvernon/oras-decomp (CC0), src/DllHeading/unsorted/f_DllHeading_00006E8C.cpp
// file: src/main/unsorted/f_DllHeading_00006E8C__DllHeading_0x00006E8C.cpp
// Names of fields and structures in this file are guesses.
#include "types.h"
#include "DllHeading/upstream/f_DllHeading_00006E8C_classes.h"

//! DllHeading:0x00006E8C f_DllHeading_00006E8C
extern "C" {
u32 f_DllHeading_00000660(u32 sound);
void f_DllHeading_00000658(u32 time, u32 a1, f32 volume);
void f_DllHeading_000050DC(void* a0);
void f_DllHeading_00004AE8(void* a0);
void f_DllHeading_00004E1C(void* a0);
}
extern "C" u32 f_DllHeading_00006E8C(Unk_HeadingScene* self) {
    if (f_DllHeading_00000660(0x20002)) {
        f_DllHeading_00000658(0x400, 0, 0.0f);
    }
    f_DllHeading_000005C0(self->unk_C8->unk_C);
    f_DllHeading_000050DC(self->unk_B8);
    self->unk_C0->Update(self->unk_B8, self->unk_C4, self->unk_A8);
    f_DllHeading_00004AE8(self->unk_C4);
    f_DllHeading_00004E1C(self->unk_A8);
    self->unk_AC->Update();
    self->unk_B0->Update();
    if (self->unk_C0->unk_18 != 1) {
        return 1;
    }
    self->unk_B0->Close();
    return 2;
}


// from lovinitvernon/oras-decomp (CC0), src/DllUSGymElec/unsorted/f_DllUSGymElec_00003554.cpp
// file: src/main/unsorted/f_DllUSGymElec_00003554__DllUSGymElec_0x00003554.cpp
#include "types.h"
#include "DllUSGymElec/upstream/f_DllUSGymElec_00003554.h"
extern "C" {
bool f_DllUSGymElec_0000019C(void* flags, u32 flag);
void f_DllUSGymElec_00002294(Unk_DllUSGymElec_Gym_f_DllUSGymElec_00003554* self, u32 which, u32 a);
u32 f_DllUSGymElec_00002130(Unk_DllUSGymElec_Gym_f_DllUSGymElec_00003554* self, u32 which);
void f_DllUSGymElec_000001EC(void* flags, u32 flag);
void f_DllUSGymElec_000001E4(void* flags, u32 flag);
}

//! DllUSGymElec:0x00003554 f_DllUSGymElec_00003554
static void Show(Unk_DllUSGymElec_Gym_f_DllUSGymElec_00003554* self, u32 index, u32 on) {
    if (&self->parts != 0) {
        Unk_DllUSGymElec_GymModel_f_DllUSGymElec_00003554* model = self->parts.models[index];
        if (model != 0) {
            model->SetShown(on);
        }
    }
}

extern "C" bool f_DllUSGymElec_00003554(Unk_DllUSGymElec_Gym_f_DllUSGymElec_00003554* self, u32 which) {
    void* flags = (*self->field->game->save)->flags;
    switch (which) {
        case 1:
            if (f_DllUSGymElec_0000019C(flags, 0x8A)) {
                if (f_DllUSGymElec_00002130(self, 3)) {
                    Show(self, 3, 0);
                    Show(self, 4, 1);
                    f_DllUSGymElec_00002294(self, 4, 1);
                    f_DllUSGymElec_000001EC(flags, 0x8A);
                    return true;
                }
            } else {
                if (f_DllUSGymElec_00002130(self, 0)) {
                    Show(self, 0, 0);
                    Show(self, 1, 1);
                    f_DllUSGymElec_00002294(self, 1, 1);
                    f_DllUSGymElec_000001E4(flags, 0x8A);
                    return true;
                }
            }
            break;
        case 2:
            if (f_DllUSGymElec_0000019C(flags, 0x8B)) {
                if (f_DllUSGymElec_00002130(self, 9)) {
                    Show(self, 9, 0);
                    Show(self, 10, 1);
                    f_DllUSGymElec_00002294(self, 10, 1);
                    f_DllUSGymElec_000001EC(flags, 0x8B);
                    return true;
                }
            } else {
                if (f_DllUSGymElec_00002130(self, 6)) {
                    Show(self, 6, 0);
                    Show(self, 7, 1);
                    f_DllUSGymElec_00002294(self, 7, 1);
                    f_DllUSGymElec_000001E4(flags, 0x8B);
                    return true;
                }
            }
            break;
    }
    return false;
}

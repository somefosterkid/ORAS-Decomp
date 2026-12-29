// from lovinitvernon/oras-decomp (CC0), src/DllUSAreaBridge/unsorted/f_DllUSAreaBridge_00000C78.cpp
#include "DllUSAreaBridge/upstream/f_DllUSAreaBridge_00000C78.h"

//! DllUSAreaBridge:0x00000C78 f_DllUSAreaBridge_00000C78
extern "C" void f_DllUSAreaBridge_00000C78(Unk_Bridge* self) {
    Unk_Vec3 position;
    f_DllUSAreaBridge_000001F8(f_DllUSAreaBridge_000001F0(self->unk_4)->unk_C, &position);
    Unk_DllUSAreaBridge_Cell_f_DllUSAreaBridge_00000C78 cells[2] = {Unk_DllUSAreaBridge_Cell_f_DllUSAreaBridge_00000C78(self->unk_C), Unk_DllUSAreaBridge_Cell_f_DllUSAreaBridge_00000C78(position)};
    if (cells[1].x != cells[0].x || cells[1].z != cells[0].z) {
        self->Vf8(0);
    }
    self->unk_C = position;
}

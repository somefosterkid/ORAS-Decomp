//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventEntranceIn/unsorted/f_DllFieldEventEntranceIn_00000750.cpp
#include "DllFieldEventEntranceIn/upstream/f_DllFieldEventEntranceIn_00000750.h"

//! DllFieldEventEntranceIn:0x00000750 f_DllFieldEventEntranceIn_00000750
typedef void (Unk_EntranceEvent::*Unk_EntranceStep)(void*);
extern "C" const Unk_EntranceRow data_DllFieldEventEntranceIn_00002034[];
extern "C" const Unk_EntranceStep data_DllFieldEventEntranceIn_00003D54[];
static inline u32 PickStep(Unk_EntranceEvent* self, u32 kind) {
    if (kind == 8) {
        return 2;
    }
    if (kind == 9) {
        return 5;
    }
    if (kind >= 0xC && kind <= 0xE) {
        return 1;
    }
    if (kind >= 0xF && kind <= 0x40) {
        u8 row = kind - 0xF;
        self->unk_23 = 1;
        self->unk_24 = data_DllFieldEventEntranceIn_00002034[row];
        if (self->unk_24.unk_1A == -1) {
            self->unk_23 = 0;
        }
        return kind < 0x36 ? 3 : 5;
    }
    if (kind > 0x40) {
        return 1;
    }
    return kind;
}

extern "C" u32 f_DllFieldEventEntranceIn_00000750(Unk_EntranceEvent* self, void* context) {
    switch (self->unk_18) {
    case 0: {
        u32 index = PickStep(self, self->unk_20);
        const Unk_EntranceStep& step = data_DllFieldEventEntranceIn_00003D54[index];
        (self->*step)(context);
        self->unk_18++;
        return 0x21;
    }
    case 1:
        return 1;
    }
    return 0;
}

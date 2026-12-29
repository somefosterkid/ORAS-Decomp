//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllUSR113/unsorted/f_DllUSR113_00000EAC.cpp
#include "DllUSR113/upstream/f_DllUSR113_00000EAC.h"

//! DllUSR113:0x00000EAC f_DllUSR113_00000EAC
extern "C" void f_DllUSR113_000001D8(u32, u32, u32);
extern "C" void f_DllUSR113_000001F0(void*, const void*, u32);
extern "C" void f_DllUSR113_00000DDC(Unk_Ochiba*, s32);
extern "C" void f_DllUSR113_00000238(void*);
static void Read(Unk_Ochiba* self, Unk_LeafFlags* to, u32 size) {
    f_DllUSR113_000001F0(to, self->unk_14, size);
}

static inline Unk_LeafFlags ReadFlags(Unk_Ochiba* self) {
    Unk_LeafFlags flags;
    Read(self, &flags, sizeof(flags));
    return flags;
}
extern "C" void f_DllUSR113_00000EAC(Unk_Ochiba* self) {
    Unk_LeafFlags flags;
    s32 i = 0;
    void* none = 0;
    if (self->unk_2C > 0) {
        const u8* bytes = reinterpret_cast<const u8*>(&flags);
        for (; i < self->unk_2C; i++) {
            if (i < 0) {
                f_DllUSR113_000001D8(0, 0, 0);
                continue;
            }
            flags = ReadFlags(self);
            if (bytes[i] != 1) {
                f_DllUSR113_00000DDC(self, i);
            }
        }
    }
    if (self->unk_28 != 0) {
        f_DllUSR113_00000238(self->unk_28);
        self->unk_28 = none;
    }
}

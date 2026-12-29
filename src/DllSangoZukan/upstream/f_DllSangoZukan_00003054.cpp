// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_00003054.cpp
#include "DllSangoZukan/upstream/f_DllSangoZukan_00003054.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_00003054_classes.h"

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllSangoZukan:0x00003054 f_DllSangoZukan_00003054
extern "C" {
void f_DllSangoZukan_000003E8(void*, u32);
void f_DllSangoZukan_000001E8(void*);
void f_DllSangoZukan_000003F0(void*, void*);
void f_DllSangoZukan_000003F8(void*, void*);
void f_DllSangoZukan_00000180(void*);
}
static void Forget(Unk_Global* global, void* none) {
    global->unk_2C->unk_E0 = none;
}

extern "C" u32 f_DllSangoZukan_00003054(Unk_ZukanLaunch* self) {
    f_DllSangoZukan_000003E8(self->m_global->unk_30->unk_20, 0);
    Forget(self->m_global, 0);
    SafeDelete(self->unk_4C);
    if (self->unk_50 != 0) {
        f_DllSangoZukan_000001E8(self->unk_50);
        self->unk_50 = 0;
    }
    f_DllSangoZukan_000003F0(self->m_global->m_system->unk_50, self->unk_2C);
    self->unk_2C = 0;
    f_DllSangoZukan_000003F8(self->m_global->m_system->unk_50, self->unk_28);
    self->unk_28 = 0;
    if (self->unk_24 != 0) {
        f_DllSangoZukan_00000180(self->unk_24);
        self->unk_24 = 0;
    }
    self->NextStep();
    return 0;
}


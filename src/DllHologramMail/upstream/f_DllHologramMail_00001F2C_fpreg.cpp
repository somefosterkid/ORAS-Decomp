//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/unsorted/f_DllHologramMail_00001F2C.cpp
#include "DllHologramMail/upstream/f_DllHologramMail_00001F2C.h"

extern "C" {
void* f_DllHologramMail_000001A8(u32 size, void* heap);
void* f_DllHologramMail_00000348(void* memory);
Unk_DllHologramMail_MailSize* f_DllHologramMail_00000350(void* p, u32 a);
void f_DllHologramMail_00000358(void* p, f32 a, f32 b, f32 c);
void* f_DllHologramMail_00000360(void* memory);
void f_DllHologramMail_00000368(void* p, void* heap, u32 b, void* c, u32 d, u32 e);
void f_DllHologramMail_00000370(void* p, u32 a, u32 b, u32 c);
void f_DllHologramMail_00000378(void* p, u32 a);
void* f_DllHologramMail_00000380(void* memory, u32 size, void* heap);
void f_DllHologramMail_00001F2C(Unk_DllHologramMail_HologramView* view, Unk_DllHologramMail_MailHeaps* heaps, u32 b, u32 c);
}
//! DllHologramMail:0x00001F2C f_DllHologramMail_00001F2C
extern "C" void f_DllHologramMail_00001F2C(Unk_DllHologramMail_HologramView* self, Unk_DllHologramMail_MailHeaps* source, u32 first, u32 c) {
    u32 b = first;  // needed for the match
    Unk_DllHologramMail_MailHeaps* heaps = source;  // needed for the match
    void* memory = f_DllHologramMail_000001A8(0x1D4, self->m_heaps->m_heap);
    self->unk_C0 = memory != 0 ? f_DllHologramMail_00000348(memory) : 0;
    Unk_DllHologramMail_MailSize* size = f_DllHologramMail_00000350(self->unk_84, 1);
    f_DllHologramMail_00000358(self->unk_C0, size->unk_A8, size->unk_A4, -1.0f);
    void* camera = f_DllHologramMail_000001A8(0x74, heaps->m_heap);
    self->m_camera = static_cast<Unk_DllHologramMail_MailCamera*>(camera != 0 ? f_DllHologramMail_00000360(camera) : 0);
    f_DllHologramMail_00000368(self->m_camera, heaps->m_heap, heaps->unk_10, self->unk_58, b, c);
    f_DllHologramMail_00000370(self->m_camera, heaps->unk_8, 1, 0);
    f_DllHologramMail_00000378(self->m_camera, 0);
    self->m_camera->Show(false);
    for (s32 i = 0; i < 2; i++) {
        void* buffer = f_DllHologramMail_000001A8(0x10, heaps->m_heap);
        self->unk_AC[i] = buffer != 0 ? f_DllHologramMail_00000380(buffer, 0x400, heaps->m_heap) : 0;
    }
}

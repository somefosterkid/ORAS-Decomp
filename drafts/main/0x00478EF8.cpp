//@flags: fpreg
//! 0x00478EF8 sub_main_00478EF8
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_CameraView_00478EF8.h"
#include "main/Unk_DemoCameraDesc.h"
#include "Unk_Rec28_0036DC68.h"
#include "proto/sub_0011F074.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_main_0011C844.h"

extern "C" {
Unk_main_vtable_005DE60C *sub_main_00112090(void *mem, Unk_main_Heap *heap);
s32 sub_main_0036DC68(s32 handle, Unk_Rec28_0036DC68 *req);
Unk_Rec28_Source *sub_main_0012BCA4(u32 id);
void sub_main_00393FFC(Unk_DemoCameraDesc *desc, const Vec3 &pos, const Vec3 &target, const Vec3 &up, f32 a,
                       f32 aspect, f32 height, f32 b, f32 far_, const Vec2f &offset, s32 n);
void sub_main_00391AA8(void *renderer, Unk_main_0037858C *camera, s32 n);
}

static inline void Clear(Unk_Rec28_Tail *t) {
    t->m_0 = 0;
    t->m_4 = 0;
    t->m_8 = 0;
}

static inline Unk_main_vtable_005DE60C *NewHolder(Unk_main_Heap *from, Unk_main_Heap *heap) {
    void *mem = sub_001235A8(0xc, from);
    Unk_main_vtable_005DE60C *p = (Unk_main_vtable_005DE60C *)mem;
    if (mem != 0)
        p = sub_main_00112090(mem, heap);
    return p;
}

static inline void SetW(Unk_Vec3W_00478EF8 &d, const Vec3 &p, s32 n) {
    d.v = p;
    d.w = n;
}

static inline void SetupCamera(Unk_CameraView_00478EF8 *self) {
    Unk_DemoCameraDesc desc;
        sub_main_00393FFC(&desc, Vec3Init(0.0f, 0.0f, 300.0f), Vec3Init(0.0f, 0.0f, 0.0f), Vec3Init(0.0f, 1.0f, 0.0f),
                          0.0f, 1.6666666f, 240.0f, 32.0f, 1000.0f, Unk_DemoCameraDesc::Offset(), 1);
    self->m_14 = new (self->m_0->m_childHeap) Unk_main_0037858C;
    self->m_14->SetupDesc(self->m_0, &desc);
    self->m_14->m_a4 = 0.0f;
    self->m_14->SetRate(0.0f);
    self->m_14->vf15(&Vec3Init(0.0f, 0.0f, 300.0f), &Vec3Init(0.0f, 0.0f, 0.0f));
}

static inline void LookAt(Unk_main_0037858C *camera, const Vec3 &pos, const Vec3 &target) {
    camera->vf15(&pos, &target);
}

extern "C" void sub_main_00478EF8(Unk_CameraView_00478EF8 *self, Unk_main_Heap *heap, Unk_main_Heap *heap2,
                                  Unk_main_Heap *heap3, void *renderer, s32 loader, u32 value) {
    self->m_0 = NewHolder(heap, heap);
    self->m_4 = NewHolder(heap, heap2);
    self->m_8 = heap3;
    self->m_c = renderer;
    self->m_10 = loader;
    self->m_20 = value;
    self->m_140 = 0;
    self->m_144 = 0.5f;
    self->m_148 = 0;
    self->m_14c = 0.5f;
    self->m_150 = 0.5f;
    self->m_154 = 0;
    self->m_158 = 0;
    self->m_15c.v = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_15c.w = 0;
    self->m_16c = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_178.v = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_178.w = 0;
    sub_main_0011C844(self->m_10, (s32)self->m_0->m_4, 0x12a, 0);
    {
        Unk_Rec28_0036DC68 req;
        Unk_Rec28_Source *src = sub_main_0012BCA4(0xc);
        req.m_0 = 0x10;
        req.m_8 = 0;
        req.m_10 = 0;
        req.m_18 = 0;
        req.m_14 = 0;
        Clear(&req.m_1c);
        req.m_4 = 0x12a;
        req.m_c = 1;
        req.m_10 = src->vf13();
        req.m_14 = src;
        { Unk_main_vtable_005DE60C * *g_4 = &self->m_4; req.m_18 = (*g_4)->m_source;
        req.m_1c.m_0 = 0x80;
        req.m_1c.m_4 = &self->m_104;
        if (sub_main_0036DC68(self->m_10, &req) == 0)
            sub_0011F074(0, 0, 0); }
}
    SetupCamera(self);
    sub_main_00391AA8(self->m_c, self->m_14, 0);
    self->m_14->vf2();
}

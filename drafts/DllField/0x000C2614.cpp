//@flags: fpreg
//! DllField:0x000C2614 sub_DllField_000C2614
#include "types.h"
#include "DllField/Unk_000C2614.h"

static inline void Unk_SetId(Unk_000C2614_Mem *mem, const Unk_000C2614_Id *id)
{
    if (id == 0) {
        bool kHeld1 = true;
        mem->f.m_c = kHeld1;
    } else {
        mem->f.m_c = 0;
        sub_DllField_0007AFC4(mem->f.m_1e, id);
    }
}

static inline void Part_sub_DllField_000C2614(Unk_000C2614 *self, Unk_000C2614_Id *dst, Unk_000C2614_Mem *m) {
    m->f.m_10 = sub_DllField_00000878(self->m_68);
    m->f.m_14 = self->m_18->m_1c->m_0->m_3994;
    m->f.m_18 = self->m_18->m_1c->m_14;
    Unk_SetId(m, dst);
}
extern "C" __softfp Unk_000C2614 *sub_DllField_000C2614(Unk_000C2614 *self, Unk_000C3168_Src *src, s32 a2, s32 a3, f32 a,
                                                        f32 b, const Vec4 *v, f32 c, f32 d, Unk_000C2614_Mem *mem)
{
  Unk_000C2614_Mem * mem_l = mem;
    Unk_000C3168_Src * src_l = src;
    s32 a3_l = a3;
    sub_DllField_00070CA8(self, src_l, a2, a3_l, mem_l);
    self->m_3c = self->m_18->m_1c->m_194;
    if (!sub_DllField_00003A70(1)) {
        sub_DllField_00003A78(1);
    }
    self->m_78 = *v;
    self->m_5c = a;
    self->m_d4 = b;
    self->m_6c.x = c;
    self->m_6c.y = d;
    self->m_58 = 0;
    self->m_68 = self->m_18->m_38;
    Unk_000C2614_Id *dst;
    {
        Unk_000C2614_Id id;
        sub_DllField_00005660(&id, self->m_18->m_1c->m_194);
        dst = &self->m_60;
        dst->m_0 = id.m_0;
        dst->m_4 = id.m_4;
    }
    Unk_000C2614_Mem *m = self->m_28;
    m->Clear();
    m->f.m_0 = self->m_2c;
    m->f.m_4.x = self->m_6c.x;
    m->f.m_4.y = self->m_6c.y;
    Part_sub_DllField_000C2614(self, dst, m);
    self->m_20 = sub_DllField_00003CD8(self->m_1c, m);
    self->m_20->Unk2(self->m_1c);
    return self;
}

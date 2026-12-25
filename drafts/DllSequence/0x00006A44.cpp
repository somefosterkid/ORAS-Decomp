//! DllSequence:0x00006A44 sub_DllSequence_00006A44
#include "types.h"
#include "Unk_Rec8_DllSequence_00000460.h"
#include "DllSequence/Unk_SeqStart.h"

extern "C" void sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" void *sub_DllSequence_00000248(u32 size, void *heap);
extern "C" void sub_DllSequence_00000448(void *a0, Unk_SeqStartModel *a1, s32 a2, s32 a3);
extern "C" void sub_DllSequence_00000458(void *a0, s32 a1);
extern "C" void sub_DllSequence_00000460(void *a0, s32 a1, s32 a2, Unk_Rec8_DllSequence_00000460 *a3, s32 a4);
extern "C" void sub_DllSequence_00000468(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" Unk_SeqStartModel *sub_DllSequence_00000470(void *mem);
extern "C" void sub_DllSequence_00000478(void *a0, Unk_SeqStartModel *a1, void *a2);

static __forceinline void StartScaled(Unk_SeqStartObj *self, Unk_Rec8_DllSequence_00000460 *rec) {
    sub_DllSequence_00000458(self->m_44, self->m_5c);
    sub_DllSequence_00000460(self->m_44, self->m_48, self->m_4c, rec, self->m_48);
    sub_DllSequence_00000468(self->m_44, self->m_48, self->m_4c, self->m_50, self->m_54);
}

static __forceinline void StartMotion(Unk_SeqStartObj *self) {
    for (s32 i = 0; i < 6; i++) {
        if (self->m_18 == self->m_c->m_f8[i].m_0) {
            Unk_Rec8_DllSequence_00000460 rec;
            rec.m_0 = 0x10000;
            rec.m_4 = 0x10000;
            rec.m_4 = self->m_c->m_f8[i].m_4;
            StartScaled(self, &rec);
            return;
        }
    }
    if (self->m_64 != 0 || self->m_68 != 0) {
        Unk_Rec8_DllSequence_00000460 rec;
        rec.m_0 = 0x10000;
        rec.m_4 = 0x10000;
        switch (self->m_68) {
        case 1:
            rec.m_4 = 0x20000;
            break;
        case 2:
            rec.m_4 = 0x30000;
            break;
        }
        StartScaled(self, &rec);
    } else {
        sub_DllSequence_00000458(self->m_44, self->m_5c);
        sub_DllSequence_00000468(self->m_44, self->m_48, self->m_4c, self->m_50, self->m_54);
    }
}
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllSequence_00000480(...);
static inline void TwinHeld(Unk_SeqStartDesc desc, int kHeld)
{
    desc.m_4 = kHeld;
}

extern "C" void sub_DllSequence_00006A44(Unk_SeqStartObj *self) {
    StartMotion(self);
    void *mem = sub_DllSequence_00000248(0x17C, self->m_c->m_0);
    if (mem) {
        mem = sub_DllSequence_00000470(mem);
    }
    self->m_40 = (Unk_SeqStartModel *)mem;
    Unk_SeqStartDesc desc;
    {
        Unk_SeqStartDesc desc = desc;
    desc.m_4 = 1;
    }
    desc.m_c = 0;
    desc.m_0 = desc.m_8 = 4;
    self->m_40->vf65(self->m_c->m_4, self->m_c->m_8, self->m_3c, 0, &desc);
    self->m_40->vf18(0);
    Unk_SeqStartObj *self_s = self;
    sub_DllSequence_00000478(self->m_c->m_c, self_s->m_40, self_s->m_c->m_1c);
    if (self_s->m_34 == -1) {
        self_s->m_34 = self_s->m_c->m_18;
    }
    sub_DllSequence_00000480(M2C_FIELD((M2C_FIELD(((u8 *)self_s), u8 **, 0xC)), s32 *, 0xC), M2C_FIELD(((u8 *)self_s), u8 ***, 0x40), M2C_FIELD(((u8 *)self_s), s32 *, 0x34));
    if (M2C_FIELD(((u8 *)self_s), s32 *, 0x38) != 0) {
        sub_DllSequence_00000448(self_s->m_c->m_c, self_s->m_40, 1, -1);
    }
    if (self_s->m_60 == 0 && self_s->m_1c == self_s->m_20) {
        sub_DllSequence_00000220(0, 0, 0);
    }
}

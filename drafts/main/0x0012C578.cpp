//@flags: fpreg
//! 0x0012C578 sub_main_0012C578
#include "types.h"
#include "Vec3.h"
#include "Unk_Vec3Frame.h"
#include "main/Unk_MoveModelInit12C578.h"

extern "C" void sub_main_0012C4B8(Unk_Vec3Frame* p, const Vec3* key);
extern "C" f32 data_005A573C;

static __forceinline void Release(Unk_MoveModelInit12C578* self)
{
    Unk_MoveModelInit12C578*self_s = self;
    u8*& flag = self->m_8a4;
    if (self_s->m_8a4 != 0) {
        u8* owner = self_s->m_89c;
        *self_s->m_8a4 = 0;
        if (owner != 0) {
            self_s->m_8a4 = 0;
        } else {
            flag = 0;
        }
    }
}

static __forceinline void InitFrame(Unk_Vec3Frame* p, const Vec3& key)
{
    sub_main_0012C4B8(p, &key);
}

static inline void Part_sub_main_0012C578(Unk_MoveModelInit12C578*self) {
    self->m_8a8 = self->m_8ac = self->m_8b0 = data_005A573C;
    self->m_89c = 0;
    self->m_8a0 = 0;
}
extern "C" void sub_main_0012C578(Unk_MoveModelInit12C578* self)
{
    s32 i;
    Release(self);
    Part_sub_main_0012C578(self);
    self->m_4 = 0;
    self->m_8 = 0;
    self->m_c[0] = 0;
    self->m_c[1] = 0;
    self->m_c[2] = 0;
    self->m_c[3] = 0;
    self->m_c[4] = 0;
    self->m_c[5] = 0;
    self->m_c[6] = 0;
    self->m_c[7] = 0;
    self->m_1c = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_28 = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_34 = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_40 = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_4c[0] = 0;
    self->m_4c[1] = 0;
    self->m_4c[2] = 0;
    self->m_4c[3] = 0;
    self->m_4c[4] = 0;
    self->m_4c[5] = 0;
    self->m_58 = 0;
    self->m_59 = 0;
    self->m_5a[0] = 0;
    self->m_5a[1] = 0;
    self->m_5a[2] = 0;
    self->m_5a[3] = 0;
    InitFrame(&self->m_64, Vec3Init(0.0f, 0.0f, 0.0f));
    InitFrame(&self->m_90, Vec3Init(0.0f, 0.0f, 0.0f));
    InitFrame(&self->m_bc, Vec3Init(0.0f, 0.0f, 0.0f));
    InitFrame(&self->m_e8, Vec3Init(0.0f, 0.0f, 0.0f));
    self->m_114 = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_120 = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_12c = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_144 = 0.0f;
    self->m_138 = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_148 = 0;
    self->m_14c = 0;
    self->m_150 = 1;
    self->m_151 = 1;
    self->m_152 = 0;
    self->m_824 = 0;
    for (i = 0; i < 4; i++) {
        self->m_154[i].m_1b0 = 0;
    }
    for (i = 0; i < 7; i++) {
        self->m_830[i] = 0;
    }
    for (i = 0; i < 6; i++) {
        self->m_884[i] = 0;
    }
    self->m_828 = 0;
    self->m_82c = 0;
    self->m_858 = Vec3Init(data_005A573C, data_005A573C, data_005A573C);
}

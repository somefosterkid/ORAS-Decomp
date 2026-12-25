//! DllField:0x0008055C sub_DllField_0008055C
#include "types.h"
#include <string.h>
#include "DllField/FieldPoolState.h"

extern "C" s32 sub_DllField_00002070(FieldPoolRec *rec);

static inline void FieldPoolRecSet(FieldPoolRec &t, s32 r, s32 g, s32 b, s32 a, s32 x, s32 y, s32 z) {
    t.m_r = r;
    t.m_g = g;
    t.m_b = b;
    t.m_a = a;
    t.m_x = x;
    t.m_y = y;
    t.m_z = z;
}

extern "C" void sub_DllField_0008055C(FieldPoolState *self) {
    u32 k;
    self->m_04 = 0;
    self->m_08 = 0;
    self->m_0c = 0;
    self->m_24 = 0;
    memset(&self->m_28, 0, sizeof(self->m_28));
    self->m_2e90 = 0;
    self->m_2e94 = 0;
    self->m_38 = 0;
    self->m_3c = 0;
    for (s32 i = 0; i < 33; i++) {
        self->m_a[i].m_00 = 0;
        self->m_a[i].m_05 = 0;
        self->m_a[i].m_04 = 0;
    }
    for (u32 i = 0; i < 34; i++) {
        self->m_b[i].m_00 = 0;
        self->m_b[i].m_04 = 0;
        self->m_b[i].m_a0 = 0;
        self->m_b[i].m_a4 = 0;
        self->m_b[i].m_a8 = 0;
        self->m_b[i].m_ac = 0;
        self->m_b[i].m_b0 = 0;
    }
    for (k = 0; k < 20; k++) {
        self->m_slot[k].m_id0 = 0;
        self->m_slot[k].m_id1 = 0;
        if (self->m_slot[k].m_rec.m_z != 0) {
            sub_DllField_00002070(&self->m_slot[k].m_rec);
        }
        FieldPoolRec t;
        FieldPoolRecSet(t, -1, -1, -1, 0, -1, -1, 0);
        self->m_slot[k].m_rec = t;
    }
    self->m_2ea0 = 0;
    self->m_2ea4[0] = 0;
    self->m_2ea4[1] = 0;
    self->m_2ea4[2] = 0;
    self->m_2eac = Vec3Init(0.0f, -1.0f, 0.0f);
    self->m_2eb8 = 1.0f;
    self->m_2ec6 = 0;
      self->m_2ec4 = 0;
    self->m_2ec0 = 0;
}

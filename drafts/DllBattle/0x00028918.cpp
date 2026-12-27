//@flags: fpreg
//! DllBattle:0x00028918 sub_DllBattle_00028918
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E51A0.h"
#include "DllBattle/Unk_DllBattle_pane_00028918.h"

extern "C" const BtlPair data_DllBattle_001093E4;
extern "C" const BtlPair data_DllBattle_0010940C;

static __forceinline f32 ClampUpper(f32 limit, const f32 &v) {
    f32 r = limit;
    if (limit >= v) r = v;
    return r;
}

static __forceinline f32 ClampLower(f32 limit, f32 v) {
    f32 r = limit;
    if (limit <= v) r = v;
    return r;
}

static __forceinline void SetPos(void *pane, const Unk_DllBattle_translate_00028918 &v) {
    static_cast<Unk_DllBattle_pane_00028918 *>(pane)->SetTranslate(v);
}

static __forceinline Unk_DllBattle_translate_00028918 MakePos(f32 x, f32 y) {
    Unk_DllBattle_translate_00028918 v;
    v.x = x;
    v.y = y;
    v.z = 0.0f;
    return v;
}

extern "C" void sub_DllBattle_00028918(Unk_DllBattle_vtable_000E51A0 *self) {
    BtlPair * h1 = self->m_110;
    if (self->m_fc == 1 && self->m_120[0].m_4 < self->m_100[0].m_4) {
        f32 h2 = 4.0f;
        self->m_120[0].m_4 = ClampUpper(self->m_100[0].m_4, self->m_120[0].m_4 + h2);
        if (self->m_100[0].m_4 == self->m_120[0].m_4) {
            self->m_fc = 0;
        }
    }
    if (self->m_fd == 1 && self->m_120[1].m_4 > self->m_100[1].m_4) {
        self->m_120[1].m_4 = ClampLower(self->m_100[1].m_4, self->m_120[1].m_4 - 4.0f);
        f32 h0 = self->m_120[1].m_4;
        if (h0 == self->m_100[1].m_4) {
            self->m_fd = 0;
        }
    }
    if (self->m_fe == 1 && self->m_130[0].m_4 < self->m_110[0].m_4) {
        self->m_130[0].m_4 = ClampUpper(self->m_110[0].m_4, self->m_130[0].m_4 + 4.0f);
        if (self->m_130[0].m_4 == self->m_110[0].m_4) {
            self->m_fe = 0;
        }
    }
    if (self->m_ff == 1 && self->m_130[1].m_4 > self->m_110[1].m_4) {
        self->m_130[1].m_4 = ClampLower(h1[1].m_4, self->m_130[1].m_4 - 4.0f);
        if (self->m_130[1].m_4 == h1[1].m_4) {
            self->m_ff = 0;
        }
    }
    self->m_140[0].m_4 = 0.0f;
    const BtlPair &pos0 = *reinterpret_cast<const BtlPair *>(&self->m_120);
    if (pos0.m_4 > data_DllBattle_001093E4.m_4) {
        SetPos(self->m_bc, MakePos(pos0.m_0 + self->m_140[0].m_0, pos0.m_4 + 0.0f));
    } else {
        SetPos(self->m_bc, MakePos(*reinterpret_cast<const f32 *>(&self->m_120), self->m_120[0].m_4));
    }
    SetPos(self->m_c0, MakePos(self->m_120[1].m_0 + self->m_140[1].m_0, self->m_120[1].m_4 + self->m_140[1].m_4));
    const BtlPair &pos2 = *reinterpret_cast<const BtlPair *>(&self->m_130);
    if (self->m_130[0].m_4 > data_DllBattle_0010940C.m_4) {
        SetPos(self->m_c4, MakePos(pos2.m_0 + self->m_140[0].m_0, pos2.m_4 + self->m_140[0].m_4));
    } else {
        void * h3 = self->m_c4;
        SetPos(h3, MakePos(*reinterpret_cast<const f32 *>(&self->m_130), self->m_130[0].m_4));
    }
    SetPos(self->m_c8, MakePos(self->m_130[1].m_0 + self->m_140[1].m_0, self->m_130[1].m_4 + self->m_140[1].m_4));
}

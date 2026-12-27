//@flags: fpreg
//! DllSangoZukan:0x00009D74 sub_DllSangoZukan_00009D74
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_PaneGrid.h"

extern "C" void sub_DllSangoZukan_0001771C(Unk_DllSangoZukan_PaneGrid *self);
extern "C" void sub_DllSangoZukan_00017670(Unk_DllSangoZukan_PaneGrid *self);
extern "C" const s32 data_DllSangoZukan_0002FC20[];

static inline s32 GridLeft() {
    return -189;
}

// has a tile flying in direction dir reached the place it flies to
static inline bool IsArrived(s32 dir, s32 to, const f32 &x) {
    return (dir >= 0 && x >= to) || (dir < 0 && x <= to);
}

// puts tile n outside the screen, on the side its row comes from
static inline void PlaceTile(Unk_DllSangoZukan_PaneGrid *self, const s32 &n, s32 row, s32 x, s32 y) {
    self->m_homeX[n] = x;
    s8 dir = !(row & 1) ? -1 : 1;
    self->m_dir[n] = dir;
    s32 start = dir * -401;
    self->m_panes[n]->SetTranslate(x + start, y, 0.0f);
    self->m_panes[n]->SetScale(1.0f, 1.0f);
}

extern "C" void sub_DllSangoZukan_00009D74(Unk_DllSangoZukan_PaneGrid *self) {
    Unk_DllSangoZukan_PaneGrid * self_self = self;
    static s32 sLeft = GridLeft();
    switch (self->m_state) {
    case 0:
        {
            s32 n = 1;
            for (s32 row = 0; row < 24; row++) {
                if (row == 0) {
                    u16 off = 0;
                    for (s32 col = 0; col < 31; col++) {
                        s32 x = (s8)sLeft + off;
                        s32 h0 = x;
                        PlaceTile(self_self, n, row, h0, 115 - row * 10);
                        s32 width = data_DllSangoZukan_0002FC20[col];
                        off += width;
                        n++;
                    }
                } else {
                    for (s32 col = 0; col < 30; col++) {
                        PlaceTile(self_self, n, row, -189 + col * 13, 115 - row * 10);
                        n++;
                    }
                }
            }
            self->m_frame = 0;
            self->m_state++;
            break;
        }
    case 1:
        {
            f32 h1 = 0.1f;
            f32 scale = 1.0f;
            scale -= ++self->m_frame * h1;
            if (scale < 0.5f) {
                scale = 0.5f;
            }
            bool done = true;
            for (s32 i = 1; i < 722; i++) {
                s32 dir = self->m_dir[i];
                Unk_ZukanPos pos(self->m_panes[i]->GetTranslate2());
                pos.x += dir * 100;
                if (dir >= 0 ? pos.x >= self->m_homeX[i] : pos.x <= self->m_homeX[i]) {
                    pos.x = self->m_homeX[i];
                } else {
                    done = false;
                }
                self->m_panes[i]->MoveTo(pos);
                self->m_panes[i]->SetScale(scale, scale);
            }
            if (done) {
                if (scale > 0.5f) {
                    for (s32 i = 1; i < 722; i++) {
                        self->m_panes[i]->SetScale(0.5f, 0.5f);
                    }
                }
                self->m_frame = 0;
                self->m_state++;
            }
            break;
        }
    case 2:
        self->m_frame++;
        if (self->m_frame > 60) {
            self->m_frame = 0;
            self->m_state = 3;
        }
        break;
    case 3:
        {
            bool done = true;
            for (s32 i = 1; i < 722; i++) {
                Unk_ZukanPos pos(self->m_panes[i]->GetTranslate2());
                s32 dir = self->m_dir[i];
                pos.x += self->m_dir[i] * 120;
                s32 end = self->m_homeX[i] + self->m_dir[i] * 401;
                if ((self->m_dir[i] >= 0 && end <= pos.x) || (self->m_dir[i] < 0 && end >= pos.x)) {
                    pos.x = end;
                } else {
                    done = false;
                }
                self->m_panes[i]->MoveTo(pos);
            }
            if (done) {
                self->m_state++;
            }
            break;
        }
    default:
        sub_DllSangoZukan_0001771C(self);
        self->m_19a0 = self->m_19a2;
        self->m_19a2 = 7;
        self->m_19a4 = 1;
        sub_DllSangoZukan_00017670(self);
        self->m_state = 0;
        break;
    }
}

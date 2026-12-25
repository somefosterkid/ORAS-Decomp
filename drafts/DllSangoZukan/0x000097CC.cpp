//@flags: fpreg
//! DllSangoZukan:0x000097CC sub_DllSangoZukan_000097CC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_PaneGrid.h"

extern "C" s32 sub_DllSangoZukan_00000498(u8 *zukan, u16 no);
extern "C" void sub_DllSangoZukan_00009D74(Unk_DllSangoZukan_PaneGrid *self);
extern "C" void sub_DllSangoZukan_00017670(Unk_DllSangoZukan_PaneGrid *self);
extern "C" void sub_DllSangoZukan_0001771C(Unk_DllSangoZukan_PaneGrid *self);
extern "C" void sub_DllSangoZukan_00017864(Unk_DllSangoZukan_PaneGrid *self);
extern "C" const s16 data_DllSangoZukan_0002C04C[6][2];

// has a tile flying in direction dir reached the place it flies to
static inline bool IsArrived(s32 dir, s32 to, f32 x) {
    return (dir >= 0 && x >= to) || (dir < 0 && x <= to);
}

// the way of one frame
static inline f32 Speed(s32 dir, f32 by) {
    return dir * by;
}

extern "C" void sub_DllSangoZukan_000097CC(Unk_DllSangoZukan_PaneGrid *self) {
    if (self->m_ready == 0) {
        sub_DllSangoZukan_00017864(self);
        sub_DllSangoZukan_0001771C(self);
        if (self->m_19a2 == 7) {
            self->m_19a0 = 0;
        } else {
            self->m_19a0 = self->m_19a2;
        }
        self->m_19a2 = 7;
        if (self->m_work->m_56) {
            self->m_19a4 = 0;
            self->m_work->m_56 = 0;
            for (s32 i = 1; i <= 721; i++) {
                if (sub_DllSangoZukan_00000498(self->m_work->m_10->m_0->m_13648, i)) {
                    self->m_panes[i]->SetVisible(true);
                }
            }
        } else {
            self->m_19a4 = 1;
            sub_DllSangoZukan_00017670(self);
        }
        self->m_state = 0;
        self->m_ready = 1;
        return;
    }
    switch (self->m_19a4) {
    case 0:
        sub_DllSangoZukan_00009D74(self);
        break;
    case 1:
        switch (self->m_state) {
        case 0:
            {
                s32 page = self->m_19a0;
                s32 i = data_DllSangoZukan_0002C04C[page][0];
                s32 last = data_DllSangoZukan_0002C04C[page][1];
                bool done = true;
                for (; i < last + 1; i++) {
                    s8 dir = self->m_dir[i];
                    Unk_ZukanPos pos(self->m_panes[i]->GetTranslate2());
                    pos.x += self->m_dir[i] * 60.0f;
                    s32 home = self->m_homeX[i];
                    if (IsArrived(self->m_dir[i], self->m_homeX[i], pos.x)) {
                        pos.x = self->m_homeX[i];
                    } else {
                        done = false;
                    }
                    self->m_panes[i]->SetTranslate(pos.x, pos.y, 0.0f);
                }
                if (done) {
                    self->m_state++;
                }
                break;
            }
        case 1:
            self->m_19a4 = 3;
            self->m_state = 0;
            break;
        }
        break;
    case 2:
        switch (self->m_state) {
        case 0:
            {
                s32 page = self->m_19a0;
                s32 i = data_DllSangoZukan_0002C04C[page][0];
                s32 last = data_DllSangoZukan_0002C04C[page][1];
                s32 last_in = last;
                bool done = true;
                for (; i < last_in + 1; i++) {
                    Unk_ZukanPos pos(self->m_panes[i]->GetTranslate2());
                    s8 dir = self->m_dir[i];
                    pos.x += Speed(-self->m_dir[i], 120.0f);
                    s32 out = -self->m_dir[i];
                    s32 end;
                    if ((out <= 0 && pos.x <= (end = self->m_homeX[i] - 420)) || (out > 0 && pos.x >= (end = self->m_homeX[i] + 420))) {
                        pos.x = end;
                    } else {
                        done = false;
                    }
                    self->m_panes[i]->SetTranslate(pos.x, pos.y, 0.0f);
                }
                if (done) {
                    self->m_state++;
                }
                break;
            }
        case 1:
            self->m_19a0 = self->m_19a2;
            self->m_19a2 = 7;
            self->m_19a4 = 1;
            sub_DllSangoZukan_00017670(self);
            self->m_state = 0;
            break;
        }
        break;
    default:
        if (self->m_19a2 == 7) {
            return;
        }
        self->m_19a4 = 2;
        self->m_state = 0;
        break;
    }
}

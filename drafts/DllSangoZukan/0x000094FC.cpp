//! DllSangoZukan:0x000094FC sub_DllSangoZukan_000094FC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_PaneGrid.h"

extern "C" s32 sub_DllSangoZukan_00017864(Unk_DllSangoZukan_PaneGrid *self);
extern "C" s32 sub_DllSangoZukan_00000498(u8 *zukan, u16 no);
extern "C" const u16 data_DllSangoZukan_0002F9D0[];

extern "C" void sub_DllSangoZukan_000094FC(Unk_DllSangoZukan_PaneGrid *self) {
            u16 id;
    if (self->m_ready == 0) {
        sub_DllSangoZukan_00017864(self);
        {
            s32 i = 1;
            do {
                u16 id = data_DllSangoZukan_0002F9D0[(s16)i];
                if (sub_DllSangoZukan_00000498(self->m_work->m_10->m_0->m_13648, id)) {
                    self->m_panes[id]->SetVisible(true);
                }
                s32 row;
                s32 first;
                s32 shift;
                if (i <= 0x50) {
                    row = (i - 1) / 20;
                    first = row * 20 + 1;
                    shift = 0;
                } else if (i <= 0x56) {
                    first = 0x51;
                    row = 4;
                    shift = 0;
                } else if (i <= 0x5B) {
                    first = 0x57;
                    row = 4;
                    shift = 0xF;
                } else if (i <= 0x60) {
                    first = 0x5C;
                    row = 5;
                    shift = 0;
                } else if (i <= 0x65) {
                    first = 0x61;
                    row = 5;
                    shift = 0xF;
                } else if (i <= 0x6A) {
                    first = 0x66;
                    row = 6;
                    shift = 0;
                } else if (i <= 0x6F) {
                    first = 0x6B;
                    row = 6;
                    shift = 0xF;
                } else {
                    row = (i - 0x70) / 20;
                    first = row * 20 + 0x70;
                    row += 7;
                    shift = 0;
                }
                u16 at = id;
                self->m_homeX[id] = (i - first + shift) * 20 - 190;
                s32 dir = (row & 1) == 0 ? 1 : -1;
                self->m_dir[at] = (s8)dir;
                s32 home = self->m_homeX[at];
                s32 start = dir > 0 ? -2400 : 2400;
                {
                    s32 row_in = row;
                    self->m_panes[at]->MoveTo(Unk_ZukanPos(home + (start + home * 10), -row_in * 20 + 110));
                }
                i++;
            } while (i <= 0xD3);
        }
        self->m_frame = 0;
        self->m_ready = 1;
    } else {
        for (s32 i = 1; !(i > 0xD3); i++) {
            id = data_DllSangoZukan_0002F9D0[(s16)i];
            u16 id_l = id;
            Unk_ZukanPos pos(self->m_panes[id_l]->GetTranslate2());
            if (self->m_dir[id_l] > 0) {
                pos.x += 60.0f;
                if (!(pos.x <= self->m_homeX[id_l])) {
                    pos.x = self->m_homeX[id_l];
                }
            } else {
                pos.x -= 60.0f;
                if (pos.x <= self->m_homeX[id_l]) {
                    pos.x = self->m_homeX[id_l];
                }
            }
            self->m_panes[id_l]->MoveTo(pos);
        }
        self->m_frame++;
    }
}

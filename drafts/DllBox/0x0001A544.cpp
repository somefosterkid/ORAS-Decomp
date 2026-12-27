//@flags: fpreg
//! DllBox:0x0001A544 sub_DllBox_0001A544
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBoxDispatch.h"
#include "DllBox/Unk_DllBox_0001A544.h"

extern "C" s32 sub_DllBox_00000180(Unk_DllBoxSink *sink);
extern "C" u32 sub_DllBox_000001B0(void *names);
extern "C" void sub_DllBox_00000390(Vec3 *out, s32 layout, s32 kind, u32 pane);
extern "C" void sub_DllBox_00000398(s32 layout, s32 kind, u32 pane, const void *pos);
extern "C" u32 sub_DllBox_000003D8(void *names, Unk_DllBoxSink *sink);
extern "C" void sub_DllBox_00000410(s32 layout, s32 kind, s32 anim, u32 pane, s32 x, s32 y);
extern "C" void sub_DllBox_0000CE78(Unk_DllBox_0001A544_Owner *self, Unk_DllBox_0001A544_Record *record, Unk_DllBox_0001A544_Pane *panes, s32 type, Unk_DllBox_0001A544_Triple item);
extern "C" Unk_DllBox_0001A544_Pane *sub_DllBox_00012938(Unk_DllBox_0001A544_Grid *grid, s32 kind);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *dispatch, Unk_DllBoxSink *sink, s32 kind, u32 index);
static __forceinline void Show(Unk_DllBox_0001A544_Owner *self, Unk_DllBox_0001A544_Record *record, Unk_DllBox_0001A544_Pane *const &panes, s32 type, s32 slot, s32 index, s32 flag)
{
    Vec3 pos;
    Unk_DllBox_0001A544_Arg arg;
    Unk_DllBox_0001A544_Triple item;
    arg.m_00 = record;
    arg.m_04 = type;
    item.m_00 = slot;
    item.m_04 = index;
    Unk_DllBox_0001A544_Pane * panes_in = panes;
    item.m_08 = flag;
    sub_DllBox_00000390(&pos, self->m_04, 2, panes_in[slot].m_00);
    sub_DllBox_0000CE78(self, arg.m_00, panes_in, arg.m_04, item);
    sub_DllBox_00000410(self->m_04, 2, -1, panes_in[slot].m_00, 0, 0);
    sub_DllBox_00000398(self->m_04, 2, panes_in[slot].m_00, &pos);
}
extern "C" void sub_DllBox_0001A544(Unk_DllBox_0001A544_Owner *self, Unk_DllBoxDispatch *dispatch, Unk_DllBoxSink *sink, Unk_DllBox_0001A544_Grid *grid, Unk_DllBox_0001A544_Record *record, s32 extra) {
    Unk_DllBox_0001A544_Pane *panes;
    u16 mask;
    u32 count;
    s32 i;
    u32 row;
    u32 col;
    u32 index;
    s32 j;
    s32 extra_l = extra;
    {
        u8 *g_4f5 = &grid->m_4F5;
        s32 h1 = *g_4f5;
        s32 kind = (h1);
        u32 base = grid->m_4F4;
        if ((s16)kind == 0xFE) {
            base += 0x2e;
        } else if (kind == 0xFD) {
            kind = 0xFF;
        }
        {
            u8 *g_4f6 = &grid->m_4F6;
            u32 cols = (*g_4f6);
            Unk_DllBox_0001A544_Grid * grid_in = grid;
            u32 rows = grid->m_4F7;
            u32 base_in = base;
            if (base_in >= 0x1E) {
                panes = sub_DllBox_00012938(grid_in, 3);
                mask = 0;
                count = (u16)sub_DllBox_000001B0(dispatch->m_00);
                for (i = 0; i < count; i++) {
                    mask |= 1 << i;
                }
                for (row = 0; row < rows; row++) {
                    for (col = 0; col < cols; col++) {
                        index = base_in + row * 2 + col;
                        sub_DllBox_000132B4(dispatch, sink, kind, index);
                        if (sub_DllBox_00000180(sink) == 0) {
                            mask &= 0xFFFF ^ (1 << (index - 0x1E));
                        }
                    }
                }
                for (i = 0; (s32)(i) < (s32)(count); i++) {
                    if (mask & (1 << i)) {
                        for (j = 0; j < i; j++) {
                            if (mask & (1 << j)) {
                                continue;
                            }
                            s32 h0 = 1 << i;
                            Show(self, record, panes, 2, i, j + 0x1E, 0);
                            mask = (mask ^ (h0)) | (1 << j);
                            break;
                        }
                    }
                }
            } else if (kind == 0xFF && extra_l == 0xFF) {
                Unk_DllBox_0001A544_Pane * h3 = sub_DllBox_00012938(grid_in, 0);
                mask = 0;
                count = (u16)sub_DllBox_000003D8(dispatch->m_08, sink);
                for (i = 0; i < count; i++) {
                    mask |= (s16)(1 << i);
                }
                for (row = 0; row < rows; row++) {
                    for (col = 0; col < cols; col++) {
                        index = base_in + row * 2 + col;
                        sub_DllBox_000132B4(dispatch, sink, kind, index);
                        if (sub_DllBox_00000180(sink) == 0) {
                            mask &= 0xFFFF ^ (1 << index);
                        }
                    }
                }
                for (i = 0; (s32)(i) < (s32)(count); i++) {
                    if (mask & (1 << i)) {
                        for (j = 0; j < i; j++) {
                            if (mask & (1 << j)) {
                                continue;
                            } else {
                                mask = (u8)((mask ^ (1 << i)) | (1 << j));
                                Show(self, record, h3, 1, i, j, 1);
                            }
                            record++;
                            break;
                        }
                    }
                }
            }
        }
    }
}

//@flags: fpreg
//! DllStatus:0x000023D4 sub_DllStatus_000023D4
#include "types.h"
#include "DllStatus/Unk_DllStatus_Sub23D4.h"

class Unk_main_vtable_005DE8D4;

extern "C" Unk_DllStatus_Rodata10000 data_DllStatus_00010000;
extern "C" Unk_DllStatus_Rodata10800 data_DllStatus_00010800;
extern "C" Unk_DllStatus_Work15530 data_DllStatus_00015530;

extern "C" void sub_DllStatus_00000190(u32 a, u32 b, u32 c);
extern "C" void sub_DllStatus_000001C0(void *lyt, s32 a, s32 pane, s32 msg);
extern "C" u32 sub_DllStatus_00000200(Unk_DllStatus_Child8 *c, u32 flag);
extern "C" void sub_DllStatus_000002B8(u32 value);
extern "C" s32 sub_DllStatus_00000330(Unk_main_vtable_005DE8D4 *r, u32 mode);
extern "C" u32 sub_DllStatus_00000338(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_DllStatus_00000340(void);
extern "C" void *sub_DllStatus_00000348(Unk_DllStatus_Child8 *c);
extern "C" void sub_DllStatus_00000350(void *lyt, u32 a, u32 pane, u32 flag);
extern "C" void sub_DllStatus_00000358(void *lyt, u32 a, u32 pane, u32 flag, u32 value);
extern "C" s32 sub_DllStatus_00000360(Unk_main_vtable_005DE8D4 *r, s32 a, s32 b);
extern "C" void sub_DllStatus_00000368(void *lyt, s32 a, s32 pane, s32 b, s32 value, s32 c, s32 d, s32 e, s32 f);
extern "C" void sub_DllStatus_00000370(void *obj, u32 a, Unk_main_vtable_005DE8D4 *r);
extern "C" void sub_DllStatus_00000378(void *lyt, u32 a, u32 b, u32 c);
extern "C" u32 sub_DllStatus_00000380(Unk_main_vtable_005DE8D4 *r);
extern "C" void sub_DllStatus_00000388(void *lyt, u32 a, u32 pane, f32 value);
extern "C" u32 sub_DllStatus_00000390(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_DllStatus_00000398(Unk_main_vtable_005DE8D4 *r, u32 stat);
extern "C" void sub_DllStatus_000003A0(Unk_DllStatus_Child24 *items, s32 index, u32 value);
extern "C" void sub_DllStatus_000003A8(void *lyt, u32 a, u32 pane, u32 flag);

extern "C" void sub_DllStatus_000023D4(Unk_DllStatus_Screen23D4 *self, Unk_main_vtable_005DE8D4 *reader)
{
    u32 caught;
    sub_DllStatus_00000200(&self->m_8, 0);
    if (sub_DllStatus_00000330(reader, 2) != 0) {
        return;
    }
    if (sub_DllStatus_00000338(reader) == sub_DllStatus_00000340()) {
        sub_DllStatus_00000350(sub_DllStatus_00000348(&self->m_8), 0, 0x35, 0);
    } else {
        sub_DllStatus_00000350(sub_DllStatus_00000348(&self->m_8), 0, 0x35, 1);
        switch (sub_DllStatus_00000338(reader)) {
        case 1:
            sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, 4, 1, 1);
            break;
        case 2:
            sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, 5, 1, 1);
            break;
        case 3:
            sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, 6, 1, 1);
            break;
        case 4:
            sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, 7, 1, 1);
            break;
        case 5:
            sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, 8, 1, 1);
            break;
        case 7:
            sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, 9, 1, 1);
            break;
        case 8:
            sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, 10, 1, 1);
            break;
        default:
            sub_DllStatus_00000190(0, 0, 0);
            sub_DllStatus_00000350(sub_DllStatus_00000348(&self->m_8), 0, 0x35, 0);
            break;
        }
        sub_DllStatus_000002B8(sub_DllStatus_00000200(&self->m_8, 0));
    }
    s32 rank = sub_DllStatus_00000360(reader, data_DllStatus_00015530.m_30, data_DllStatus_00015530.m_2C);
    if (rank == -1) {
        sub_DllStatus_000001C0(sub_DllStatus_00000348(&self->m_8), 0, 0xC, 0x33);
    } else {
        sub_DllStatus_00000368(sub_DllStatus_00000348(&self->m_8), 0, 0xC, 1, rank, 3, 0, 2, 1);
    }
    sub_DllStatus_00000370(data_DllStatus_00015530.m_20, 0, reader);
    sub_DllStatus_00000378(sub_DllStatus_00000348(&self->m_8), 0, 0, 0x2D);
    u32 seen = sub_DllStatus_00000380(reader);
    sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, 0, 1, 1);
    sub_DllStatus_00000388(sub_DllStatus_00000348(&self->m_8), 0, 0, (f32)seen);
    caught = sub_DllStatus_00000390(reader);
    if (seen == caught) {
        sub_DllStatus_00000350(sub_DllStatus_00000348(&self->m_8), 0, 4, 0);
    } else {
        sub_DllStatus_00000350(sub_DllStatus_00000348(&self->m_8), 0, 4, 1);
        sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, 1, 1, 1);
        sub_DllStatus_00000388(sub_DllStatus_00000348(&self->m_8), 0, 1, (f32)caught);
    }
    Unk_DllStatus_StatIds ids = data_DllStatus_00010000.m_8;
    Unk_DllStatus_StatPanes panes = data_DllStatus_00010800.m_330;
    for (s32 i = 0; i < 5; i++) {
        u32 value = sub_DllStatus_00000398(reader, ids.m_id[i]);
        sub_DllStatus_000003A0(&self->m_24, i, value);
        bool none = value == 0xFF;
        if (value != 0xFF) {
            sub_DllStatus_000003A8(sub_DllStatus_00000348(&self->m_8), 0, i + 0xC, 0);
            sub_DllStatus_000003A8(sub_DllStatus_00000348(&self->m_8), 0, i + 0x11, 0);
            sub_DllStatus_000003A8(sub_DllStatus_00000348(&self->m_8), 0, i + 0x16, 0);
        } else {
            sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, i + 0xC, 1, 1);
            sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, i + 0x11, 1, 1);
            sub_DllStatus_00000358(sub_DllStatus_00000348(&self->m_8), 0, i + 0x16, 1, 1);
        }
        sub_DllStatus_00000350(sub_DllStatus_00000348(&self->m_8), 0, panes.m_pane[i][0], none);
        sub_DllStatus_00000350(sub_DllStatus_00000348(&self->m_8), 0, panes.m_pane[i][1], none);
        sub_DllStatus_00000350(sub_DllStatus_00000348(&self->m_8), 0, panes.m_pane[i][2], none);
    }
}

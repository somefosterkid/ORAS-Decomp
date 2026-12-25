//@flags: fpreg
//! DllField:0x0006A1D8 sub_DllField_0006A1D8
#include "types.h"
#include "DllField/Unk_DllField_PmnStateCalls.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "glob/Unk_data_DllField_000FA7D4.h"
#include "proto/sub_DllField_0007412C.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00002380.h"

extern "C" s32 sub_DllField_00000BC8(u32 a0, s32 a1);
extern "C" void sub_DllField_00071DC8(Unk_DllField_vtable_0010A998 *self, s32 mode);
extern "C" s32 sub_DllField_00071E78(Unk_DllField_vtable_0010A998 *self, s32 a1);
extern "C" void sub_DllField_00072348(Unk_DllField_vtable_0010A998 *self, s32 a1);
extern "C" void sub_DllField_000729F0(Unk_DllField_vtable_0010A998 *self);
extern "C" void sub_DllField_00072B30(Unk_DllField_vtable_0010A998 *self);

static __forceinline const Unk_data_DllField_000FA7D4 *Row(u32 kind) {
    if (kind == 0xff) {
        kind = 0x10;
    }
    return &data_DllField_000FA7D4[kind];
}

// the panel on show: 1 = object 0x14, 2 = object 0x12, 0 = none
static __forceinline s32 ShownPanel(Unk_DllField_vtable_0010A998 *self) {
    if (sub_DllField_00001300((void *)self->m_98[0].m_0, 0x14)->m_b7 & 1) {
        return 1;
    }
    return (sub_DllField_00001300((void *)self->m_98[0].m_0, 0x12)->m_b7 & 1) ? 2 : 0;
}

extern "C" void sub_DllField_0006A1D8(Unk_DllField_vtable_0010A998 *self, const Unk_main_00407A74_Rec *rec, u32 level, u32 kind,
                                      s32 first, s32 a5) {
    u32 oldKind = sub_DllField_00003A40(self->m_110);
    if (sub_DllField_00003A48(self->m_110, rec, level, kind, a5) == 0) {
        return;
    }
    if (self->m_f8 == 0) {
        if (sub_DllField_00003A50(self->m_110) != 0) {
            return;
        }
        if (first) {
            self->m_1b8 = 1;
        } else {
            self->m_1b8 = 2;
        }
        return;
    }
    if (sub_DllField_00003A50(self->m_110) != 0) {
        if (sub_DllField_00003A58(self->m_110)) {
            sub_DllField_00072B30(self);
            sub_DllField_000729F0(self);
            sub_DllField_00003A60(self->m_110);
            return;
        }
        if (sub_DllField_00071E78(self, 1) != 0) {
            if (sub_DllField_00000BC8(0x6006D, -1) == 0) {
                sub_DllField_00000328(0x6006D, 0, -1, 0);
            }
        }
        const Unk_data_DllField_000FA7D4 *oldRow = Row(oldKind);
        const Unk_data_DllField_000FA7D4 *row = Row(kind);
        if (oldRow->m_2 != row->m_2) {
            sub_DllField_00072348(self, 1);
            return;
        }
        if (row->m_2 == 1 || row->m_2 == 2) {
            sub_DllField_0007412C(self, 0, 0x1d, 1);
        }
        return;
    }
    s32 before = ShownPanel(self);
    s32 mode = first ? 1 : 2;
    sub_DllField_00071DC8(self, mode);
    if (ShownPanel(self) == before) {
        return;
    }
    u16 id = sub_DllField_00003A68(self->m_110)->m_id;
    if (id == 0) {
        return;
    }
    if (mode == 2 && sub_DllField_00002380(self->m_104, id) != 0) {
        return;
    }
    self->m_524 = 1;
}

//@flags: fpreg
//! DllField:0x000A9D34 sub_DllField_000A9D34
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/FieldAACA8.h"
#include "DllField/sub_DllField_00073D18.h"
#include "DllField/sub_DllField_00001030.h"
#include "DllField/FieldMonMessage.h"

static __forceinline s32 *Slot(s32 *cur, s32 *end, s32 value) {
    if (cur <= end) {
        *cur = value;
        return cur + 1;
    }
    sub_DllField_00000330(0, 0, 0);
    return cur;
}

extern "C" void sub_DllField_000A9D34(Unk_DllField_vtable_0010A878 *self, Unk_DllField_AACA8_Args *args) {
    Unk_DllField_MsgFont_00054308 *world = self->m_10->m_d0;
    Unk_DllField_AACA8_Trainer *row = &args->m_30trainer;
    s32 *cur;
    s32 *end;

    sub_DllField_00073D18(self, world, 0, args->m_10, args->m_2d);
    sub_DllField_00073D18(self, world, 1, row->m_name, row->m_1c);
    sub_DllField_00001030(world, 2, row->m_1a, 4, 0, 1);
    sub_DllField_00001030(world, 3, row->m_1d, 2, 0, 1);
    sub_DllField_00001030(world, 4, row->m_1e, 2, 0, 1);

    cur = self->m_6c;
    end = &self->m_6c[31];
    cur = Slot(cur, end, 0x75);
    cur = Slot(cur, end, 0x76);
    cur = Slot(cur, end, 0x77);
    cur = Slot(cur, end, 0x78);
    cur = Slot(cur, end, 0x79);
    cur = Slot(cur, end, 0x7A);
    cur = Slot(cur, end, 0x7B);
    if (row->m_1d != 0) {
        cur = Slot(cur, end, 0x7C);
    }
    if (row->m_1e != 0) {
        cur = Slot(cur, end, 0x7D);
    }
    cur = Slot(cur, end, 0x7E);
    Slot(cur, end, 0x7F);
}

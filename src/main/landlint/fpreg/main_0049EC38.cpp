//@flags: fpreg
//! 0x0049EC38 sub_main_0049EC38
#include "types.h"
#include "proto/sub_0014EA9C.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_main_vtable_005E1C5C.h"

extern "C" const u32 data_00580F88[2][2];
extern "C" u8 data_0017CF80[];

extern "C" void sub_main_0049EC38(void *obj, Unk_main_Heap *heap0, Unk_main_Heap *heap1) {
    Unk_main_vtable_005E1C5C *self = static_cast<Unk_main_vtable_005E1C5C *>(obj);
    s32 idx;
    if (data_0062F818->m_2c[0] == 0) {
        idx = 0;
    } else if (data_0062F818->m_2c[1] == 0) {
        idx = 1;
    } else {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    Unk_main_Heap *h0 = heap0;
    Unk_main_Heap *h1 = heap1;
    if (self->m_c == 0) {
        Unk_main_Heap *child = sub_001120AC(h0, data_00580F88[idx][0], 0x4A000, 0, 0);
        self->m_c = new (child) Unk_main_vtable_005DE60C(child);
    } else {
        sub_00126174(0, 0, 0);
    }
    if (self->m_10 == 0) {
        Unk_main_Heap *child = sub_001120AC(h1, data_00580F88[idx][1], 0x17D000, 0, 0);
        self->m_10 = new (child) Unk_main_vtable_005DE60C(child);
    } else {
        sub_00126174(0, 0, 0);
    }
    if (data_0062F818->m_2c[idx] == 0) {
        data_0062F818->m_2c[idx] = self;
    } else {
        sub_00126174(0, 0, 0);
    }
    self->m_14 = idx;
}

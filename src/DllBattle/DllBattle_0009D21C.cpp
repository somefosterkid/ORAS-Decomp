//! DllBattle:0x0009D21C sub_DllBattle_0009D21C
#include "types.h"
#include "HeapNew.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5D38.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"
#include "DllBattle/sub_DllBattle_00001020.h"
#include "DllBattle/sub_DllBattle_00000508.h"
#include "DllBattle/sub_DllBattle_00001668.h"
#include "DllBattle/sub_DllBattle_00064AAC.h"
#include "DllBattle/sub_DllBattle_000015F0.h"
#include "DllBattle/sub_DllBattle_00001600.h"
#include "DllBattle/sub_DllBattle_000016B0.h"
#include "DllBattle/sub_DllBattle_00001728.h"
#include "DllBattle/sub_DllBattle_0005507C.h"
#include "DllBattle/sub_DllBattle_00054B80.h"

extern "C" void sub_DllBattle_0009D21C(Unk_DllBattle_vtable_000E5D38 *self, const Unk_DllBattle_0009D21C_Data *data)
{
    self->m_d4 = data->m_0;
    self->m_d8 = data->m_4;
    self->m_dc = data->m_8;
    self->m_e0 = data->m_c;
    self->m_e2 = data->m_e;
    delete self->m_100;
    Unk_main_Heap *heap = self->m_c;
    s32 kind;
    if (self->m_d4b[1] != 0 && self->m_d4b[3] == 0 && self->m_d4b[2] != 0) {
        kind = (self->m_d8b[1] != 0) ? 1 : 0;
    } else {
        kind = (self->m_d8b[1] != 0) ? 3 : 2;
    }
    self->m_100 = new (heap) Unk_Tiny65_E(data_DllBattle_000D9730[kind].items, 8, heap, 0, 1);
    sub_DllBattle_0005507C(self, 0);
    sub_DllBattle_0005507C(self, 1);
    sub_DllBattle_0005507C(self, 2);
    sub_DllBattle_0005507C(self, 3);
    sub_DllBattle_00054B80(self);
    nw::lyt::Material *pane = sub_DllBattle_00001020(self->m_f4, 0x4D);
    s32 i = data_DllBattle_00104AC8.m_14;
    void *mgr = self->m_1c;
    if (i == 0xffff) {
        i = self->m_34;
    }
    void *v = sub_DllBattle_00000508(mgr, i);
    {  // needed for the match
        u32 buf[5];  // the 0x14-byte record sub_DllBattle_00064AAC reads
        sub_DllBattle_00001668(buf, v, 8);
        sub_DllBattle_00064AAC(pane, 0, buf);
    }
    if (self->m_d8b[3] != 0) {
        sub_DllBattle_000015F0(self->m_fc, 4, 1);
    } else {
        sub_DllBattle_00001600(self->m_fc, 4, 1);
    }
    if (self->m_d8b[1] != 0) {
        sub_DllBattle_000015F0(self->m_fc, 7, 1);
        sub_DllBattle_000016B0(*self->Lyt(), self->m_f4, 0x42, 1);
        sub_DllBattle_00001728(*self->Lyt(), self->m_f4, 0x45, 0xA5);
        return;
    }
    sub_DllBattle_00001600(self->m_fc, 7, 1);
    sub_DllBattle_000016B0(*self->Lyt(), self->m_f4, 0x42, 0);
}

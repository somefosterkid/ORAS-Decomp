//! DllField:0x000A8D18 sub_DllField_000A8D18
#include "types.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_000A8D18.h"
#include "Unk_Rec16_0012B740.h"
#include "Unk_main_vtable_005DE3BC.h"

extern "C" const s32 data_DllField_000FA940[];
extern "C" Unk_DllField_000A8D18 * sub_DllField_0007444C(Unk_DllField_000A8D18 *self, s32 a1);
extern "C" void *sub_DllField_000012A8(void *a0, s32 a1);
extern "C" void sub_DllField_00000290(Unk_Rec16_0012B740 *mem, u32 capacity, Unk_main_Heap *heap);
extern "C" void sub_DllField_000002B8(Unk_main_vtable_005DE400 *msg, s32 number, Unk_Rec16_0012B740 *text);
extern "C" void sub_DllField_000012B0(void *window, Unk_Rec16_0012B740 *text, s32 a2);
extern "C" void sub_DllField_000006B8(Unk_Rec16_0012B740 *text);

static __forceinline void SetAnim(Unk_DllField_000A8D18 *self, int a, int b, int c)
{
    sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self->m_10), a, b, c);
}

extern "C" void sub_DllField_000A8D18(Unk_DllField_000A8D18 *self)
{
    Unk_DllField_000A8D18 * h9 = self;
    u8 h8 = self->m_64->m_2a;
    Unk_DllField_000A8D18 * h5 = self;
    Unk_DllField_000A8D18 * h2 = self;
    const s32 *anims = data_DllField_000FA940;
    s32 h4 = 0x394;
    const s32 *anims_s = anims;
    const s32 * h6 = anims - h4;
    Unk_DllField_000A8D18 * h7 = h5;
    const Unk_DllField_000A8D18_Entry *entry = &reinterpret_cast<const Unk_DllField_000A8D18_Entry *>(h6)[h8];
    if (entry->m_first == 5) {
        SetAnim(self, 1, 0x11, 1);
    } else {
        SetAnim(self, 1, 0x10, 1);
        SetAnim(self, 1, anims[entry->m_first], 1);
    }
    if (entry->m_second == 5) {
        SetAnim(h9, 1, 0x15, 1);
    } else {
        SetAnim(self, 1, 0x14, 1);
        SetAnim(self, 1, anims_s[entry->m_second] + 1, 1);
    }
    Unk_DllField_000A8D18 * r_ = sub_DllField_0007444C(self, 0);
    SetAnim(r_, 1, entry->m_third + 4, 1);
    {
        bool number = entry->m_number;
        Unk_DllField_000A8D18_Owner * h3 = self->m_10;
        Unk_DllField_000A8D18_Mgr *mgr = h3->m_4;
        void *window = sub_DllField_000012A8(h3->m_a0, 0xb);
        Unk_Rec16_0012B740 text;
        Unk_DllField_000A8D18_Mgr * h0 = mgr;
        sub_DllField_00000290(&text, 0x80, h0->m_4->vf13());
        sub_DllField_000002B8(self->m_48, number, &text);
        sub_DllField_000012B0(window, &text, -1);
        sub_DllField_000006B8(&text);
    }
    for (u32 i = 0; i < 32; i++) {
        h2->m_6c[i] = -1;
    }
    self->m_ec = 0;
    (h7->*entry->m_func)(h7->m_64);
}

//! DllWazaOmoidashi:0x00004278 sub_DllWazaOmoidashi_00004278
#include "DllWazaOmoidashi/Unk_WazaOmoidashiList.h"
static __forceinline void SetRec(Unk_WazaOmoidashiListParam *list, Unk_WazaOmoidashiWords3 v, u32 last) {
    list->m_0 = v;
    list->m_c = last;
}
extern const Unk_WazaOmoidashiWindowParam data_DllWazaOmoidashi_000062AC;
extern const Unk_WazaOmoidashiTable2 data_DllWazaOmoidashi_00006000;

static __forceinline void Step1(Unk_WazaOmoidashiListParam &list, Unk_WazaOmoidashiWindowParam &param) {
    const Unk_WazaOmoidashiTable2 *tbl = &data_DllWazaOmoidashi_00006000;
    SetRec(&list, tbl->m_300, tbl->m_30c);
    list.m_10 = param.m_10;
    if (list.m_10 < param.m_14) {
        list.m_10 = 0;
    } else {
        list.m_10 -= param.m_14;
    }
}
extern "C" void sub_DllWazaOmoidashi_00004278(Unk_WazaOmoidashiScreen4278 *self, Unk_WazaOmoidashiWork *work, u32 count) {
    Unk_WazaOmoidashiListParam list;
    Unk_WazaOmoidashiWindowParam param;
    Unk_WazaOmoidashiWork * work2 = work;  // needed for the match
    u32 count2 = count;  // needed for the match
    sub_DllWazaOmoidashi_000002F8(&param, &data_DllWazaOmoidashi_000062AC, sizeof(param));
    param.m_0 = work2->m_4;
    param.m_4 = sub_DllWazaOmoidashi_00000300(self, 0);
    param.m_44 = &self->m_74;
    param.m_10 = count2;
    param.m_4c = self->m_18;
    param.m_50 = self->m_a4;
    void *mem = sub_DllWazaOmoidashi_000001B0(0xe0, work2->m_4);
    if (mem != 0) {
        s32 kept = 0;
        mem = sub_DllWazaOmoidashi_00000308(mem, &param, kept);
    }
    self->m_94 = static_cast<Unk_WazaOmoidashiWindow *>(mem);
    Step1(list, param);
    void *mem2 = sub_DllWazaOmoidashi_000001B0(0x30, work2->m_4);
    if (mem2 != 0) {
        mem2 = sub_DllWazaOmoidashi_00000310(mem2, work2->m_4, self->m_58, &list, 0, 0, 0);
    }
    self->m_98 = static_cast<Unk_WazaOmoidashiList *>(mem2);
    sub_DllWazaOmoidashi_00000318(self->m_98, 0);
    self->m_ac = 1;
    if (list.m_10 == 0) {
        self->m_ac = 0;
        sub_DllWazaOmoidashi_00000320(self->m_98, 0);
    }
}

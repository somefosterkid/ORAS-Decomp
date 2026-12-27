//@flags: fpregO2
//! DllField:0x000A9B98 sub_DllField_000A9B98
#include "types.h"
#include "DllField/FieldSlotPairs.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_000006B0(FieldTmpBuf16 *buf, const u16 *text, void *heap);
extern "C" void sub_DllField_000006B8(FieldTmpBuf16 *buf);
extern "C" void sub_DllField_00001030(void *h, u32 slot, s32 value, s32 digits, u32 attr, u32 mode);
extern "C" s32 sub_DllField_00002C88(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllField_00004E88(void *h, u32 slot, FieldTmpBuf16 *text, u8 attr);
extern "C" void sub_DllField_00073D18(FieldMsgOwner *self, void *h, u32 slot, u8 *data, u8 value);
extern u32 data_DllField_000FB9F4[];

static __forceinline void SetText(void *h, u32 slot, const u16 *text, u8 attr, void *heap)
{
    FieldTmpBuf16 buf;
    sub_DllField_000006B0(&buf, text, heap);
    sub_DllField_00004E88(h, slot, &buf, attr);
    sub_DllField_000006B8(&buf);
}
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
static __forceinline u32 *Push(u32 *p, u32 *last, u32 value)
{
    u32 *next;
    if (p <= last) {
        next = p + 1;
        *p = value;
    } else {
        sub_DllField_00000330(0, 0, 0);
        next = p;
    }
    return next;
}
extern "C" void sub_DllField_000A9B98(FieldMsgOwner *self, FieldMsgEntry *entry) {
    FieldMsgMon *mon = &entry->m_30;
    FieldMsgContext * h2 = self->m_10;
    u8 v_2d = entry->m_2d;
    void *h = h2->m_d0;
    sub_DllField_00073D18(self, h, 0, entry->m_10, v_2d);
    sub_DllField_00002C88(h, 1, mon->m_0);
    SetText(h, 2, mon->m_2, mon->m_1e, self->m_10->m_4->m_4->vf13());
    s32 h5 = 9999;
    u16 value = mon->m_1c;
    s32 h1 = 0;
    if (value > (u32)h5) {
        value = 9999;
    }
    sub_DllField_00001030(h, 3, value, 4, 0, 1);
    u32 *first = self->m_6c;
    u32 *last = &self->m_6c[31];
    u32 * h4 = Push(first, last, 0x34);
    u32 *second = h4;
    u32 *third = Push(second, last, data_DllField_000FB9F4[mon->m_2[h1] % 7]);
    u32 * h6 = last;
    u32 *fourth = Push(h4, h6, 0x3c);
    u32 * h3 = h6;
    Push(fourth, h3, 0x3d);
}

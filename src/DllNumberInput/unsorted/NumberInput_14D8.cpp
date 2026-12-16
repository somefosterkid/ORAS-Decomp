//@flags: fpreg
#include "types.h"
#include "DllNumberInput/Unk_DllNumberInput_this_00001678.h"
#include "DllNumberInput/NumberInputSrc.h"

extern "C" u32 sub_DllNumberInput_000001A0(u32 obj, u32 a, u32 b, u32 c, u32 d);
extern "C" u32 sub_DllNumberInput_000001B0(u32 obj, u32 a, u32 b, u32 c, u32 d);
extern "C" u32 sub_DllNumberInput_00000218(u32 a, u32 b);
extern "C" u32 sub_DllNumberInput_000002D8(u32 obj, NumberInputSrc *src);
extern "C" u32 sub_DllNumberInput_000002E0(u32 obj, NumberInputSrc *src, u32 a, u32 b);
extern "C" u32 sub_DllNumberInput_000002E8(u32 obj, NumberInputSrc *src, u32 a, u32 b, u32 c);
extern "C" u32 sub_DllNumberInput_000002F0(u32 obj, u32 a, NumberInputSrc *src);
extern "C" u32 sub_DllNumberInput_000002F8(u32 obj, u32 a, NumberInputSrc *src);
extern "C" u32 sub_DllNumberInput_00000300(u32 obj, u32 a, s32 *data, u32 b, NumberInputSrc *src, u32 c);
extern "C" u32 sub_DllNumberInput_00000308(u32 obj, u32 a);
extern "C" u32 sub_DllNumberInput_00000310(u32 obj, s32 *data, u32 a);
extern "C" u32 sub_DllNumberInput_00000318(u32 obj, s32 *data, u32 a, u32 b, u32 c, u32 d);
extern "C" u32 sub_DllNumberInput_00000320(u32 obj, u32 a, u32 b, NumberInputSrc *src, u32 c);
extern "C" u32 sub_DllNumberInput_00000328(u32 obj, u32 a, s32 *data, u32 b);
extern s32 data_DllNumberInput_00002008[];
extern s32 data_DllNumberInput_000023A8;
extern s32 data_DllNumberInput_000023D0;
extern s32 data_DllNumberInput_00002400;
extern s32 data_DllNumberInput_00002478[];

//! DllNumberInput:0x000014D8 sub_DllNumberInput_000014D8
extern "C" void sub_DllNumberInput_000014D8(Unk_DllNumberInput_this_00001678 *self, NumberInputSrc *src) {
    u32 obj;
    u32 i;
    obj = sub_DllNumberInput_00000218(0x40, src->m_4);
    if (obj != 0) {
        obj = sub_DllNumberInput_000002D8(obj, src);
    }
    self->m_4 = obj;
    sub_DllNumberInput_000002E0(obj, src, 0x80, 0xA);
    sub_DllNumberInput_000002E8(self->m_4, src, 0, 0, 0);
    sub_DllNumberInput_000002F0(self->m_4, 2, src);
    sub_DllNumberInput_000002F8(self->m_4, 2, src);
    sub_DllNumberInput_00000300(self->m_4, 0, &data_DllNumberInput_000023A8, 2, src, 1);
    sub_DllNumberInput_00000308(self->m_4, 0x10000);
    sub_DllNumberInput_00000310(self->m_4, &data_DllNumberInput_000023A8, 2);
    sub_DllNumberInput_00000318(self->m_4, &data_DllNumberInput_000023D0, 0, 2, 1, 0);
    sub_DllNumberInput_00000320(self->m_4, 0x60, 1, src, 8);
    sub_DllNumberInput_00000328(self->m_4, 0, &data_DllNumberInput_00002400, 6);
    i = 0;
    do {
        sub_DllNumberInput_000001B0(self->m_4, 0, data_DllNumberInput_00002008[i], 0x28, 0);
        i += 1;
    } while (i < 0x10U);
    i = 0;
    do {
        sub_DllNumberInput_000001B0(self->m_4, 0, data_DllNumberInput_00002478[i], i + 2, 0);
        i += 1;
    } while (i < 0x26U);
    sub_DllNumberInput_000001A0(self->m_4, 0, 0, 1, 1);
    sub_DllNumberInput_000001A0(self->m_4, 0, 1, 1, 1);
}

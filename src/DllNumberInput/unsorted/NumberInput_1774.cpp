//@flags: fpreg
#include "types.h"
#include "DllNumberInput/Unk_DllNumberInput_this_00001678.h"
#include "DllNumberInput/NumberInputSrc.h"

extern "C" u32 sub_DllNumberInput_00000218(u32 a, u32 b);
extern "C" u32 sub_DllNumberInput_00000358(u32 a, u32 b);
extern "C" u32 sub_DllNumberInput_00000360(u32 a, u32 b);
extern "C" u32 sub_DllNumberInput_00000368(u32 a, u32 b);
extern "C" u32 sub_DllNumberInput_00000370(u32 a, u32 b);
extern "C" u32 sub_DllNumberInput_00000378(u32 obj, s32 *data, u32 a, u32 b, u32 c);
extern "C" u32 sub_DllNumberInput_00000380(u32 obj, u32 id, u32 a);
extern "C" u32 sub_DllNumberInput_00001678(Unk_DllNumberInput_this_00001678 *self, s32 a, s32 b, NumberInputSrc *src);
extern s32 data_DllNumberInput_00002048;

//! DllNumberInput:0x00001774 sub_DllNumberInput_00001774
extern "C" Unk_DllNumberInput_this_00001678 *sub_DllNumberInput_00001774(Unk_DllNumberInput_this_00001678 *self, u32 arg1, NumberInputSrc *src, s32 flag, s32 arg4) {
    s32 flagCopy = flag;
    u32 obj;
    s32 i;
    self->m_0 = arg1;
    self->m_C = sub_DllNumberInput_00000358(arg1, 0);
    self->m_4 = sub_DllNumberInput_00000360(self->m_0, 1);
    self->m_8 = sub_DllNumberInput_00000368(self->m_0, 0);
    self->m_10 = sub_DllNumberInput_00000370(self->m_0, 0);
    obj = sub_DllNumberInput_00000218(0x38, src->m_4);
    if (obj != 0) {
        obj = sub_DllNumberInput_00000378(obj, &data_DllNumberInput_00002048, 0x2E, 0, 1);
    }
    self->m_18 = obj;
    if (flagCopy == 0) {
        i = 0xA;
        do {
            u8 id = i;
            sub_DllNumberInput_00000380(self->m_18, id, 0);
            i += 1;
        } while (i < 0x24);
    }
    sub_DllNumberInput_00001678(self, arg4, flagCopy, src);
    return self;
}

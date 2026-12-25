#include "types.h"
#include "DllStrInput/StrInputStubs.h"

//! DllStrInput:0x000023EC sub_DllStrInput_000023EC
extern "C" void sub_DllStrInput_000023EC(StrInputScreen *self, s32 mode) {
    StrInputInner *in = &self->m_in;
    sub_DllStrInput_00000340(in->m_chars, 0x22);
    if (mode == 0) {
        s32 type = in->m_0->m_4.x;
        if (type != 2 && type != 3 && type != 4 && type != 8 && type != 0xB && type != 0xC && type != 0xD && type != 0xE && type != 0xF && type != 0x10) {
            return;
        }
    }
    StrInputWork *work = in->m_0;
    const u16 *text = work->m_18;
    if (text != 0) {
        sub_DllStrInput_00000348(in->m_chars, text);
        return;
    }
    if (work->m_14 != 0) {
        sub_DllStrInput_00000348(in->m_chars, sub_DllStrInput_00000350(work->m_14));
    }
}

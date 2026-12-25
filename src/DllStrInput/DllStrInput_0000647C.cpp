#include "types.h"
#include "DllStrInput/Unk_DllStrInputVtable_00009628.h"
#include "Unk_main_vtable_005E1930.h"
#include "DllStrInput/StrInputStubs.h"

//! DllStrInput:0x0000647C sub_DllStrInput_0000647C
extern "C" s32 sub_DllStrInput_0000647C(Unk_DllStrInputVtable_00009628 *self, Unk_main_vtable_005E1930 *dressUp) {
    if (self->m_28->m_4.x == 1) {
        u64 tick = sub_DllStrInput_000005C0();
        self->m_30 = tick;
        self->m_34 = (u32)(tick >> 32);
    }
    StrInputScreen *screen = self->m_24;
    Unk_main_vtable_005DD6F8 *reader = dressUp->m_14[0];
    StrInputInner *in = &screen->m_in;  // needed for the match
    screen->m_in.m_reader = reader;
    in->m_8 = sub_DllStrInput_000005E8(reader);
    in->m_c = sub_DllStrInput_000005F0(in->m_reader);
    in->m_10 = (*in->m_reader->m_1c)->m_129A0;
    return 1;
}

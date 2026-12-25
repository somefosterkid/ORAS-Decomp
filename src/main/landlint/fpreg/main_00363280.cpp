//@flags: fpreg
//! 0x00363280 sub_main_00363280
#include "types.h"
#include "Unk_main_003577FC.h"
#include "nw/lyt/MaterialRes.h"
#include "main/sub_main_004C8A18.h"
#include "main/sub_main_004C8FF0.h"
#include "main/sub_main_004C90C4.h"
#include "main/Unk_sub_main_0036154C.h"
extern "C" void sub_main_00363280(Unk_sub_main_0036154C *self, s32 index, u32 id, s32 slot, u32 value)
{
    u32 key = self->m_c[slot];
    u32 v = value;  // needed for the match
    Unk_main_003577FC *pane = sub_main_004C8A18(self->m_1c[index].m_0, id);
    Unk_In20_DllField_00071C38 rec;
    sub_main_004C8FF0(&rec, sub_main_004C90C4(self->m_8, key), v);
    Unk_Out20_DllField_00071C38 *out = pane->GetRecord();
    out->m_0 = rec.m_0;
    out->m_4 = rec.m_4;
    out->m_8 = rec.m_8;
    out->m_A = rec.m_A;
    out->m_C = rec.m_C;
    out->m_E = rec.m_E;
    out->m_10_8 = rec.m_10;
    sub_main_00325A64(out);
    pane->m_4d &= 0xfb;
}

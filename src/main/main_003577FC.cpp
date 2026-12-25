//@flags: fpreg
//! 0x003577FC sub_main_003577FC
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_003577FC.h"
#include "Unk_Panes_00356ABC.h"
#include "nw/lyt/MaterialRes.h"
#include "main/sub_main_004C8A18.h"
#include "main/sub_main_004C8FF0.h"
#include "main/sub_main_004C90C4.h"
#include "main/sub_main_003577FC.h"

extern "C" void sub_main_003577FC(Unk_View_00356ABC *self, s32 id, s32 a, s32 b)
{
    Unk_main_003577FC *pane = sub_main_004C8A18(self->m_1c, id);
    Unk_In20_DllField_00071C38 s;
    sub_main_004C8FF0(&s, sub_main_004C90C4(self->m_18, a), b);
    Unk_Out20_DllField_00071C38 *o = pane->GetRecord();
    o->m_0 = s.m_0; o->m_4 = s.m_4; o->m_8 = s.m_8; o->m_A = s.m_A; o->m_C = s.m_C; o->m_E = s.m_E; o->m_10_8 = s.m_10;
    sub_main_00325A64(o);
    pane->m_4d &= 0xfb;
}

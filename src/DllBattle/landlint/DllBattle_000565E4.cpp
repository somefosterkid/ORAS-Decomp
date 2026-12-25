//! DllBattle:0x000565E4 sub_DllBattle_000565E4
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00053D38.h"
#include "DllBattle/sub_DllBattle_00001020.h"
#include "DllBattle/sub_DllBattle_00001668.h"
#include "DllBattle/sub_DllBattle_00000508.h"
#include "DllBattle/sub_DllBattle_00064AAC.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"

extern "C" void sub_DllBattle_000565E4(Unk_DllBattle_struct_00053D38 *self, gfl::grp::RenderTargetController *lyt, u32 pane)
{
    s32 buf[5];
    nw::lyt::Material *material = sub_DllBattle_00001020(lyt, pane);
    sub_DllBattle_00001668(buf, sub_DllBattle_00000508(self->m_1c, data_DllBattle_00104AC8.m_14 == 0xFFFF ? self->m_34 : data_DllBattle_00104AC8.m_14), 5);
    sub_DllBattle_00064AAC(material, 0, buf);
}

//! 0x00484084 sub_main_00484084
#include "types.h"
#include "main/Unk_main_batch4930.h"
#include "DllBattleVideoPlayer/Sheet.h"
extern "C" void sub_main_00484084(Unk_main_Obj00484038 *self, const Vec3 *pos, f32 *a2, f32 d)
{
    sub_00145334(&self->m_cur, self, 0x26);
    Unk_main_Rec00484038 *cur = &self->m_cur; // needed for the match: the copy cur changes the code when taken out
    cur->m_pos = *pos;
    cur->m_8 += d;
    sub_main_00483B4C(self, cur, a2, data_005A5734);
}

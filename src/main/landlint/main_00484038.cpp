//! 0x00484038 sub_main_00484038
#include "main/Unk_main_batch4930.h"
#include "DllBattleVideoPlayer/Sheet.h"
extern "C" s32 sub_main_00484038(Unk_main_Obj00484038 *self, const Vec3 *pos, f32 *a2) {
    sub_00145334(&self->m_cur, self, 0x26);
    Unk_main_Rec00484038 *cur = &self->m_cur;  // needed for the match
    cur->m_pos = *pos;
    return sub_main_00483B4C(self, cur, a2, data_005A5734);
}

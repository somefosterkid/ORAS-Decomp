//! 0x00398C88 sub_main_00398C88
#include "types.h"
#include "main/H3dMaterialState.h"
#include "main/H3dModel.h"
#include "main/Unk_main_003996C0.h"

extern "C" void sub_main_00398C88(gfl::grp::g3d::H3dModel *model, u32 matIdx, u32 unit, u32 val) {
    Unk_main_003996C0 *model_t = (Unk_main_003996C0 *)model;
    s32 matIdx_t = (s32)matIdx;
    s32 unit_t = (s32)unit;
    s32 j_l = unit_t;
    Unk_main_003996C0_Entry *mat = &model_t->m_entries[matIdx_t];
    mat->m_slot[j_l].m_raw = ((val << 21) & 0x1E00000) | (((u32) (mat->m_slot[j_l].m_raw)) & ~0x1E00000) | 4;
}

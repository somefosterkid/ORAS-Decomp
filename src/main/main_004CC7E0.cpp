//! 0x004CC7E0 sub_main_004CC7E0
#include "types.h"
#include "nw_gfx_ResDic.h"
#include "main/Unk_CameraTable_004CB768.h"

extern "C" s32 sub_main_004CC7E0(Unk_ResHolder_004CC7E0 *holder, const char *name) {
    nw::gfx::ResDic dic(nw::gfx::ResOffset<nw::gfx::ResDicData>(&holder->m_20->m_DicOffset));
    s32 i = dic.FindIndexOrNone(name);
    return i < 0 ? -1 : i;
}

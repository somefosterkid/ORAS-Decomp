//! 0x004CCA8C sub_main_004CCA8C
#include "types.h"
#include "main/Unk_main_0048AA78.h"
#include "nw_gfx_ResDic.h"
#include "nw_gfx_ResPtr.h"

extern "C" s32 sub_main_004CCA8C(Unk_main_0048AA78_Cell *cell, const char *name) {
    nw::gfx::ResDic dic(nw::gfx::ResOffset<nw::gfx::ResDicData>(&cell->m_20->m_dicOffset));
    return dic.FindIndexOrNone(name);
}

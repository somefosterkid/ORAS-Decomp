//@flags: fpreg
//! 0x004C9140 sub_main_004C9140
#include "types.h"
#include "main/Unk_LytHandle.h"

static __forceinline nw::lyt::Pane *GetCache(Unk_main_struct_00111AF4_4 *work, u32 idx)
{
    if (work->m_c8 != 0) { if (idx < work->m_bc->m_8->m_0) { return work->m_c8[idx]; } } return 0;
}

extern "C" nw::lyt::Pane *sub_main_004C9140(Unk_main_struct_00111AF4_4 *work, u32 idx)
{
    u32 h0 = idx;
    nw::lyt::Pane *pane = GetCache(work, idx);
    if (pane == 0) {
        u32 h1 = h0;
        const char *name = work->m_bc->m_8->Get(h1);
        if (name != 0) {
            pane = work->m_10->m_10->FindPaneByName(name, true);
            nw::lyt::Pane **cache = work->m_c8;
            if (cache != 0) {
                cache[idx] = pane;
            }
        }
    }
    return pane;
}

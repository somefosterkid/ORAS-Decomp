//! 0x004C8A18 sub_main_004C8A18
#include "types.h"
#include "main/Unk_LytHandle.h"

extern "C" nw::lyt::Material *sub_main_004C8A18(Unk_LytHandle *self, u32 idx)
{
    Unk_main_struct_00111AF4_4 *work = self->m_4;
    nw::lyt::Pane *root = work->m_10->m_10;
    const char *name = work->m_bc->m_8->Get(idx);
    if (name != 0) {
        return root->FindMaterialByName(name, true);
    }
    return 0;
}

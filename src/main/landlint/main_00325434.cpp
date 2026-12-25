//! 0x00325434 sub_main_00325434
#include "types.h"
#include "Unk_main_vtable_005DBED8.h"
#include "Unk_lyt_AnimLink_00329C5C.h"

extern "C" nw::lyt::AnimTransform *sub_main_00325434(Unk_main_vtable_005DBED8 *self, const Unk_lyt_AnimResource *res, nw::lyt::ResourceAccessor *accessor) {
    const void *block = res->m_4;
    if (block == 0) {
        return 0;
    }
    nw::lyt::AnimTransform *anim = self->vf4();
    if (anim != 0) {
        anim->SetResource(block, accessor);
    }
    return anim;
}

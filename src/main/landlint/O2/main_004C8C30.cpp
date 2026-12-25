//@flags: O2
//! 0x004C8C30 sub_main_004C8C30
#include "types.h"
#include "nw/lyt/Pane.h"
#include "main/Unk_sub_main_004C89BC_Arg0.h"

extern "C" void *sub_main_004C9140(void *, s32);
extern const nw::ut::RuntimeTypeInfo data_0062B2EC;

static __forceinline nw::lyt::Pane *Cast(nw::lyt::Pane *pane) {
    const nw::ut::RuntimeTypeInfo *type;
    nw::lyt::Pane *result;
    if (pane) { type = &data_0062B2EC; }
    nw::lyt::Pane *none = 0;
    if (pane) { result = pane; } else { return none; }
    if (!result->GetRuntimeTypeInfo()->IsDerivedFrom(type)) result = none;
    return result;
}

extern "C" void *sub_main_004C8C30(Unk_sub_main_004C89BC_Arg0 *self, s32 id) {
    return Cast(static_cast<nw::lyt::Pane *>(sub_main_004C9140(self->m_4, id)));
}

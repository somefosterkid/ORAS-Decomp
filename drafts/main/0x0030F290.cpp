//! 0x0030F290 sub_main_0030F290
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "nw_gfx_ResPtr.h"
#include "nw_gfx_ResGroupSet_g6t906.h"
#include "main/sub_main_0030F290.h"

extern "C" const u8 data_005E215C[];

static __forceinline u8 NeedGroups(const u8 &kind) {
    return data_005E215C[kind & 0xff];
}

extern "C" bool sub_main_0030F290(nw::gfx::ResGroupSetHolder *self, nw::gfx::ResHashedData *owner) {
    using namespace nw::gfx;
    ResGroupUseState *use = &self->m_Data->m_Use;
    bool ok = true;
    ResGroupSetData *set = self->m_Data->m_GroupSet.Handle().m_Data;
    u32 flags = use->m_Flags;
    if (nw::ut::CheckFlag<u32>(flags, 2)) {
        if (!(ResGroup(set->m_Group0C.Handle().m_Data).IsValid() && ResGroup(set->m_Group0C.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
            flags &= ~2U;
            ok = false;
        }
    }
    if (nw::ut::CheckFlag<u32>(flags, 4)) {
        if (!(ResGroup(set->m_Group10.Handle().m_Data).IsValid() && ResGroup(set->m_Group10.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
            flags &= ~4U;
            ok = false;
        }
    }
    if ((use->m_Extra & 0xff) != 0) {
        if (!(ResGroup(set->m_Group14.Handle().m_Data).IsValid() && ResGroup(set->m_Group14.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
            ok = false;
            use->m_Extra = 0;
        }
    }
    if (nw::ut::CheckFlag<u32>(flags, 0x20U)) {
        u8 need = NeedGroups(use->m_Kind);
        bool missing = false;
        if (nw::ut::CheckFlag<u32>(need, 1U)) {
            if (!(ResGroup(set->m_Group00.Handle().m_Data).IsValid() && ResGroup(set->m_Group00.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
                missing = true;
            }
        }
        if (nw::ut::CheckFlag<u32>(need, 2U)) {
            if (!(ResGroup(set->m_Group04.Handle().m_Data).IsValid() && ResGroup(set->m_Group04.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
                missing = true;
            }
        }
        if (nw::ut::CheckFlag<u32>(need, 4U)) {
            if (!(ResGroup(set->m_Group08.Handle().m_Data).IsValid() && ResGroup(set->m_Group08.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
                missing = true;
            }
        }
        if (missing) {
            flags &= ~0x20U;
            ok = false;
        }
    }
    if (use->m_Flags != flags) {
        use->m_Flags = flags;
        owner->m_HolderChecked = 0;
    }
    return ok;
}

//! 0x0030F290 sub_main_0030F290
#include "types.h"
// typed rebuild from the game listing: a group-set holder's use flags are checked against the groups its set
// really has (group present and its object present); a missing one clears the flag and fails. Names are ours.
#include "nw_ut_Flag_g6t897.h"
#include "nw_gfx_ResGroupSet_g6t906.h"
#include "nw_gfx_ResPtr.h"
extern u8 data_005E215C[];
extern "C" bool sub_main_0030F290(nw::gfx::ResGroupSetHolder *self, nw::gfx::ResHashedData *owner) {
    nw::gfx::ResGroupSetHolder * self_l = self;
    nw::gfx::ResHashedData * owner_l = owner;
    using namespace nw::gfx;
    ResGroupUseState *use = &self_l->m_Data->m_Use;
    bool ok = true;
    ResGroupSetData *set = self_l->m_Data->m_GroupSet.Ref().m_Data;
    {
        u32 flags = use->m_Flags;
        if (nw::ut::CheckFlag<u32>(flags, 2)) {
            if (!(ResGroup(set->m_Group0C.Ref().m_Data).IsValid() && ResGroup(set->m_Group0C.Ref().m_Data).ObjectRef().m_Data != 0)) {
                flags &= ~2U;
                ok = false;
            }
        }
        if (nw::ut::CheckFlag<u32>(flags, 4U)) {
            ResGroupSetData * set_in = set;
            if (!(ResGroup(set_in->m_Group10.Ref().m_Data).IsValid() && ResGroup(set_in->m_Group10.Ref().m_Data).ObjectRef().m_Data != 0)) {
                flags &= ~4U;
                ok = false;
            }
        }
        if ((use->m_Extra & 0xff) != 0) {
            if (!(ResGroup(set->m_Group14.Ref().m_Data).IsValid() && ResGroup(set->m_Group14.Ref().m_Data).ObjectRef().m_Data != 0)) {
                ok = false;
                use->m_Extra = 0;
            }
        }
        if (nw::ut::CheckFlag<u32>(flags, 0x20U)) {
            u8 need = data_005E215C[use->m_Kind & 0xff];
            bool missing = false;
            if (nw::ut::CheckFlag<u32>(need, 1U)) {
                if (!(ResGroup(set->m_Group00.Ref().m_Data).IsValid() && ResGroup(set->m_Group00.Ref().m_Data).ObjectRef().m_Data != 0)) {
                    missing = true;
                }
            }
            if (nw::ut::CheckFlag<u32>(need, 2U)) {
                if (!(ResGroup(set->m_Group04.Ref().m_Data).IsValid() && ResGroup(set->m_Group04.Ref().m_Data).Object().m_Data != 0)) {
                    missing = true;
                }
            }
            if (nw::ut::CheckFlag<u32>(need, 4U)) {
                if (!(ResGroup(set->m_Group08.Ref().m_Data).IsValid() && ResGroup(set->m_Group08.Ref().m_Data).ObjectRef().m_Data != 0)) {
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
            owner_l->m_HolderChecked = 0;
        }
    }
    return ok;
}

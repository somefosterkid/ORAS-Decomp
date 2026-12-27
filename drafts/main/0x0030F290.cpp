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

static bool sub_main_0030F290_body(nw::gfx::ResGroupSetHolder *self, nw::gfx::ResHashedData *owner, s32 k0) {
  nw::gfx::ResGroupSetHolder * self_l = self;
    using namespace nw::gfx;
    ResGroupUseState *use = &self_l->m_Data->m_Use;
    bool ok = true;
    ResGroupSetData *set = self_l->m_Data->m_GroupSet.Handle().m_Data;
    s8 flags = use->m_Flags;
    if (nw::ut::CheckFlag<u32>(flags, 2)) {
        if (!(ResGroup(set->m_Group0C.Handle().m_Data).IsValid() && ResGroup(set->m_Group0C.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
            u32 h8 = 2U;
            flags &= ~h8;
            ok = false;
        }
    }
    if (nw::ut::CheckFlag<u32>(flags, 4)) {
        if (!(ResGroup(set->m_Group10.Handle().m_Data).IsValid() && ResGroup(set->m_Group10.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
            s32 h3 = ~4U;
            flags &= (u8)h3;
            ok = false;
        }
    }
    if ((use->m_Extra & 0xff) != 0) {
        ResGroupUseState * h5 = use;
        if (!(ResGroup(set->m_Group14.Handle().m_Data).IsValid() && ResGroup(set->m_Group14.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
            ok = false;
            h5->m_Extra = 0;
        }
    }
    u32 h4 = 0x20U;
    if (nw::ut::CheckFlag<u32>(flags, h4)) {
        u8 need = NeedGroups(use->m_Kind);
        u32 missing = false;
        ResGroupSetData * h1 = set;
        if (nw::ut::CheckFlag<u32>(need, 1U)) {
            ResGroupSetData * h0 = h1;
            if (!(ResGroup(h0->m_Group00.Handle().m_Data).IsValid() && ResGroup(h0->m_Group00.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
                missing = true;
            }
        }
        if (nw::ut::CheckFlag<u32>(need, k0)) {
            if (!(ResGroup(h1->m_Group04.Handle().m_Data).IsValid() && ResGroup(h1->m_Group04.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
                missing = true;
            }
        }
        h1 = h1;
        if (nw::ut::CheckFlag<u32>(need, 4U)) {
            if (!(ResGroup(h1->m_Group08.Handle().m_Data).IsValid() && ResGroup(h1->m_Group08.Handle().m_Data).m_Data->m_Object.Handle().m_Data != 0)) {
                missing = true;
            }
        }
        bool h2 = missing;
        if (h2) {
            flags &= ~h4;
            ok = false;
        }
    }
    s8 h7 = flags;
    if (use->m_Flags != h7) {
        use->m_Flags = h7;
        owner->m_HolderChecked = 0;
    }
    return ok;
}

extern "C" bool sub_main_0030F290(nw::gfx::ResGroupSetHolder *self, nw::gfx::ResHashedData *owner) {
    int kHeld2 = 2;
    return sub_main_0030F290_body(self, owner, kHeld2);
}

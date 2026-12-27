//@flags: fpreg
//~ DllBattle:0x00088F64 sub_DllBattle_00088F64
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))


#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/Btl_Sub75B9C.h"
#include "DllBattle/sub_DllBattle_000593F8.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_0007FE2C.h"

static inline u16 GetMoveId(const Unk_DllBattle_PokeParam *p, u8 i) {
    if (i >= p->m_152) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return p->m_116[i].m_6;
}

static inline u32 HasEffectiveMove(Unk_DllBattle_7FE2C *self, Unk_DllBattle_PokeParam *p, bool flag) {
    u32 best = 0;
    u8 n = p->m_152;
    u8 id = p->m_19;
    u8 target = self->m_20->m_19;
    for (u32 i = 0; i < n; i++) {
        u16 move = GetMoveId(p, i);
        u32 r = sub_DllBattle_000593F8(self->m_4, id, target, move, true, flag);
        if (best < r) {
            best = r;
        }
    }
    return best != 0 ? 1 : 0;
}

static inline u8 GetPartyNo(Unk_DllBattle_Ctx *self, u8 pos) {
    if (pos >= 10) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return self->m_7ec[pos];
}

static inline Unk_DllBattle_Party *GetParty(Unk_DllBattle_PartyTable *parties, u32 no) {
    if (no >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return &parties->m_4[no];
}
static inline Unk_DllBattle_PokeParam *GetMember(Unk_DllBattle_Party *party, u8 i) {
    if (i < party->m_18) {
        return party->m_0[i];
    }
    return 0;
}

extern "C" s32 sub_DllBattle_00088F64(Unk_DllBattle_7FE2C *arg0, s32 *arg1) {
    bool flag = *arg1 != 0;
    u8 no = GetPartyNo(arg0->m_0, arg0->m_c2);
    Unk_DllBattle_Party *party = GetParty(arg0->m_8, no);
    u32 start = Btl_Sub75B9C(arg0->m_0, no);
    u32 count = party->m_18;
    u32 now = HasEffectiveMove(arg0, arg0->m_1c, flag);
    for (u32 i = start; i < count; i++) {
        Unk_DllBattle_PokeParam *p = GetMember(party, i);
        if (sub_DllBattle_0007A934(p, 0xd) != 0) {
            if (HasEffectiveMove(arg0, p, flag) > now) {
                return 1;
            }
        }
    }
    return 0;
}

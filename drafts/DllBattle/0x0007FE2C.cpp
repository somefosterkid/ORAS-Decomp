//! DllBattle:0x0007FE2C sub_DllBattle_0007FE2C
#include "types.h"
#include "DllBattle/Unk_DllBattle_0007FE2C.h"

extern "C" u8 sub_DllBattle_00062210(Unk_DllBattle_7FE2C* self, u32 key);
u32 Btl_Sub75B9C(Unk_DllBattle_Ctx* ctx, u8 i);
extern "C" int sub_DllBattle_0007399C(Unk_DllBattle_PokeParam* p);

static inline bool Find(Unk_DllBattle_Party* party, u32 i)
{
    u8 count = party->m_18;
    for (; i < count; i++) {
        if (sub_DllBattle_0007399C(party->get(i)) != 0) {
            return true;
        }
    }
    return false;
}

extern "C" bool sub_DllBattle_0007FE2C(Unk_DllBattle_7FE2C* self, u32* key)
{
  Unk_DllBattle_7FE2C* self_l = self;
  u32* key_l = key;
    u32 n = sub_DllBattle_00062210(self_l, *key_l);
    u8 slot = self_l->m_0->get(n);
    Unk_DllBattle_Party* party = self_l->m_8->get(slot);
    Unk_DllBattle_Party * arg1_0 = party;
    return !Find(arg1_0, Btl_Sub75B9C(reinterpret_cast<Unk_DllBattle_Ctx*>(self_l->m_0), slot));
}

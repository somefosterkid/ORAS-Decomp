//@flags: noai
//! DllBattle:0x0005CCC4 sub_DllBattle_0005CCC4
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

extern "C" const u8 data_DllBattle_000DB25F[];
static inline bool IsOn(const u8 (&bits)[3], u8 id) {
    u32 n = id >> 3;
    u8 mask = 1 << (id & 7);
    return (mask & bits[n]) != 0;
}
extern "C" u8 sub_DllBattle_0007A85C(const Unk_DllBattle_PokeParam *param) {
    for (u32 i = 0; i < 4; i++) {
        u8 id = data_DllBattle_000DB25F[i];
        if (IsOn(param->m_169, id)) {
            return data_DllBattle_000DB25F[i];
        }
    }
    return 0x12;
}
extern "C" bool sub_DllBattle_0005CCC4(const Unk_DllBattle_PokeParam *p) { return sub_DllBattle_0007A85C(p) != 0x12; }

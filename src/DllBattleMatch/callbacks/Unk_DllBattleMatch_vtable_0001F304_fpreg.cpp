//@flags: fpreg
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F304.h"
#include "DllBattleMatch/Unk_DllBattleMatch_Ctx.h"
#include "proto/sub_DllBattleMatch_000003DC.h"
#include "proto/sub_DllBattleMatch_000005E4.h"
#include "proto/sub_DllBattleMatch_00000754.h"

//! DllBattleMatch:0x00006560 _ZN34Unk_DllBattleMatch_vtable_0001F3049Ranking10EPK25Unk_DllBattleMatch_Resultj
//! DllBattleMatch:0x00019ECC _ZThn84_N34Unk_DllBattleMatch_vtable_0001F3049Ranking10EPK25Unk_DllBattleMatch_Resultj
void Unk_DllBattleMatch_vtable_0001F304::Ranking10(const Unk_DllBattleMatch_Result *result, u32 a2)
{
    Unk_DllBattleMatch_Result none;
    u32 code = 0x80670005;
    Unk_DllBattleMatch_Result *made = sub_DllBattleMatch_00000754(&none, &code);
    if (result->m_code == made->m_code) {
        m_38 = 3;
    } else {
        sub_DllBattleMatch_000005E4(sub_DllBattleMatch_000003DC(), a2);
        m_38 = 12;
    }
}

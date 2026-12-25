//! DllKawaigari:0x0003FCA4 sub_DllKawaigari_0003FCA4
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/sub_DllKawaigari_00000B70.h"
#include "Pawn/amx.h"
extern "C" s32 sub_DllKawaigari_0003FCA4(AMX *amx, const cell *params) {
    s32 param1 = params[1];
    Unk_KawaigariSub *ptr0 = data_DllKawaigari_0010CD64.m_4;
    sub_DllKawaigari_00000B70(ptr0->m_14, data_DllKawaigari_0010CD64.m_10->m_5c.m_s[5].m_0, param1, -1);
    return 1;
}

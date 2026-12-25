//@flags: fpreg
//! DllUSAreaFriendShip:0x00001C8C sub_DllUSAreaFriendShip_00001C8C
#include "types.h"
#include "InlineCopy.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_Params.h"

extern "C" void sub_DllUSAreaFriendShip_00001C8C(Unk_DllUSAreaFriendShip_Params *params, u32 a2, u32 a3, u8 a4,
                                                u16 a5, u32 a6, u32 a7, u32 *a8, u32 a9) {
    u32 *a82 = a8;  // needed for the match
    u16 a52 = a5;
    params->m_0 = a2;
    params->m_4 = a3;
    params->m_8 = a4;
    params->m_a = a52;
    params->m_c = a6;
    params->m_10 = a7;
    CopyBlockTo<u32, 3>(params->m_14, a82);
    params->m_20 = a9;
}

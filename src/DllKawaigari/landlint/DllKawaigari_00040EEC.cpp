//! DllKawaigari:0x00040EEC sub_DllKawaigari_00040EEC
#include "Unk_DllKawaigari_Root.h"
extern "C" s32 sub_DllKawaigari_00040EEC(s32 arg0, const Unk_KawaigariMsg *msg) {
    s32 state = msg->m_4;
    Unk_KawaigariSub *obj = data_DllKawaigari_0010CD64.m_4;
    if (msg->m_8 != 0) {
        obj->m_13e = state;
        return 0;
    }
    u8 cur = obj->m_13e;
    if ((cur != 0 && state == 4 && cur != 1) || (state == 2 && cur != 3))
        obj->m_13e = state;
    return 0;
}

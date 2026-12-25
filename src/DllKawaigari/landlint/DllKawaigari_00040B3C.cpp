//! DllKawaigari:0x00040B3C sub_DllKawaigari_00040B3C
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/KgHost.h"
extern "C" s32 sub_DllKawaigari_00040B3C(s32 unused, Unk_KawaigariMsg *msg) {
    KgHost *host = reinterpret_cast<KgHost *>(data_DllKawaigari_0010CD64.m_48->m_2c);
    host->SetFlag0(1, 0x4C, msg->m_4 != 0);
    return 1;
}

//! DllKawaigari:0x00040D6C sub_DllKawaigari_00040D6C
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/sub_DllKawaigari_000004A8.h"
extern "C" s32 sub_DllKawaigari_00040D6C(s32 unused, Unk_KawaigariMsg *msg) {
    sub_DllKawaigari_000004A8(data_DllKawaigari_0010CD64.m_10, msg->m_4f);
    return 1;
}

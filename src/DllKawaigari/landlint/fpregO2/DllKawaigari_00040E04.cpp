//@flags: fpregO2
//! DllKawaigari:0x00040E04 sub_DllKawaigari_00040E04
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/KgHost.h"
#include "DllKawaigari/sub_DllKawaigari_000437B8.h"
extern "C" u32 sub_DllKawaigari_00040E04(u32 unused, Unk_KawaigariMsg *msg) {
    u32 kind;
    KgHost *host = data_DllKawaigari_0010CD64.m_48->m_2c;
    if (msg->m_4 == 0) {
        kind = 0;
    } else if (msg->m_4 == 2) {
        kind = 1;
    } else {
        kind = 2;
    }
    sub_DllKawaigari_000437B8(host, kind, msg->m_8);
    if (1 < static_cast<s32>(msg->m_8)) {
        host->SetFlag0(1, 0x65, 0);
        host->SetFlag0(1, 0x67, 0);
    }
    return 1;
}

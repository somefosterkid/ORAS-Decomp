//! DllKawaigari:0x00040B90 sub_DllKawaigari_00040B90
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/KgHost.h"
#include "DllKawaigari/sub_DllKawaigari_00000238.h"
#include "DllKawaigari/sub_DllKawaigari_00000278.h"
#include "DllKawaigari/sub_DllKawaigari_00000C18.h"
#include "DllKawaigari/sub_DllKawaigari_00000C20.h"
extern "C" s32 sub_DllKawaigari_00040B90(void) {
    KgHost *host = data_DllKawaigari_0010CD64.m_48->m_2c;
    if (sub_DllKawaigari_00000C18(host->m_0) == 0) {
        if (sub_DllKawaigari_00000C20(host->m_48, 0) != 0) {
            sub_DllKawaigari_00000238(host->m_48, 0, 1);
        } else {
            sub_DllKawaigari_00000278(host->m_obj20, host->m_slots[1].m_handle, 0x9D, 1, 1);
        }
    }
    return 0;
}

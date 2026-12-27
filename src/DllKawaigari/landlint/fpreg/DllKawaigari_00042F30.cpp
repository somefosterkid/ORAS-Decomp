//@flags: fpreg
//! DllKawaigari:0x00042F30 sub_DllKawaigari_00042F30
#include "types.h"
#include "DllKawaigari/KgHost.h"
#include "HeapNew.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "DllKawaigari/Unk_DllKawaigari_Touch_000422D0.h"
#include "DllKawaigari/sub_DllKawaigari_00000238.h"
#include "DllKawaigari/sub_DllKawaigari_00000278.h"
#include "DllKawaigari/sub_DllKawaigari_00000C18.h"
#include "DllKawaigari/sub_DllKawaigari_00000C20.h"
#include "DllKawaigari/sub_DllKawaigari_00000CA0.h"
#include "DllKawaigari/sub_DllKawaigari_00000D30.h"
#include "DllKawaigari/sub_DllKawaigari_00000D38.h"
#include "DllKawaigari/sub_DllKawaigari_00000D40.h"
extern "C" void sub_DllKawaigari_00042F30(KgHost *host) {
    s32 i;
    Unk_main_Sheet0034CE9C *sheet = new (host->m_setup.m_heap) Unk_main_Sheet0034CE9C(host->m_setup.m_heap, host->m_8, 0xD, -1);
    i = 0;
    host->m_48 = sheet;
    do {
        sub_DllKawaigari_00000D30(host->m_48, host->m_setup.m_heap, i, host->m_slots[1].m_handle, data_DllKawaigari_000E0D38[i].m_0[0], data_DllKawaigari_000E0D38[i].m_0[1], data_DllKawaigari_000E0D38[i].m_0[2], data_DllKawaigari_000E0D38[i].m_0[3], data_DllKawaigari_000E0D38[i].m_0[4], data_DllKawaigari_000E0D38[i].m_0[5], data_DllKawaigari_000E0D38[i].m_0[6], 0);
        sub_DllKawaigari_00000CA0(host->m_48, i, data_DllKawaigari_000E0D38[i].m_20[1]);
        i += 1;
    } while (i < 0xD);
    sub_DllKawaigari_00000D38(host->m_48, 0, 0);
    sub_DllKawaigari_00000D40(host->m_48, 0, 0);
    if (sub_DllKawaigari_00000C18(host->m_0) == 0) {
        if (sub_DllKawaigari_00000C20(host->m_48, 0) != 0) {
            sub_DllKawaigari_00000238(host->m_48, 0, 1);
            return;
        }
        sub_DllKawaigari_00000278(host->m_obj20, host->m_slots[1].m_handle, 0x9D, 1, 1);
    }
}

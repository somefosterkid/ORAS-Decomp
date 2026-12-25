//! 0x0044F3D4 sub_main_0044F3D4
#include "types.h"
#include "Unk_MainState.h"
#include "Unk_MainSlotMgr.h"
#include "proto/sub_main_0011F074.h"
#include "main/sub_main_0044DA28.h"
#include "main/sub_main_0011523C.h"
extern "C" void sub_main_0044F3D4(void) {
    if (data_005F4F88.m_10->m_14->m_10 != 3) {
        sub_main_0011F074(0, 0, 0);
        return;
    }
    sub_main_0044DA28(data_005F4F88.m_10, 0xF0000);
    sub_main_0011523C(data_005F4F88.m_10, 0x80001);
}

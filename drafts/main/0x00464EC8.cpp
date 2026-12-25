//! 0x00464EC8 sub_main_00464EC8
#include "types.h"
#include "proto/sub_main_004A5A70.h"
#include "main/Unk_sub_main_0041DD0C.h"
#include "main/Unk_00464EC8.h"
extern "C" void sub_main_00464EC8(Unk_00464EC8 *o) {
    Unk_00464EC8_State &st = o->m_100;
    Unk_sub_main_0041DD0C_Info info;
    if (o->m_d != 0) {
        sub_main_004A5A70(0, &info, o->m_38);
        if ((u16)info.m_18 != 0xcb) {
            return;
        }
    } else {
        sub_main_004A5A70(1, &info, o->m_38);
        if ((u16)info.m_16 != 0x6d) {
            return;
        }
    }
    st.m_52 |= 1;
}

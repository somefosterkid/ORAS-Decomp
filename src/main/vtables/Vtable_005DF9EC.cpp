#include "Unk_main_vtable_005DF9EC.h"
#include "proto/sub_002FF2F8.h"
#include "Unk_main_vtable_005DF9FC.h"

#include "proto/sub_0010A350.h"
void sub_00139DA4(void* p);
void sub_00174A14(u32* p);

//! 0x0041DBC4 24Unk_main_vtable_005DF9FCD0Ev
//! 0x0041DC0C 24Unk_main_vtable_005DF9FCD1Ev
Unk_main_vtable_005DF9FC::~Unk_main_vtable_005DF9FC()
{
    if (m_8) {
        sub_002FF2F8(m_8);
    }
    if (m_10) {
        sub_00174A14(&m_14.m_0);
    }
    if (m_c) {
        sub_00139DA4(m_c);
    }
}

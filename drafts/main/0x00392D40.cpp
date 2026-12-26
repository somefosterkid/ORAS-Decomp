//! 0x00392D40 _ZN24Unk_main_vtable_005DDF40C1Eiii
#include "types.h"
#include "Unk_Registry.h"
#include "Unk_main_vtable_005DDF40.h"

extern "C" void sub_main_00392184(Unk_main_vtable_005DDF40 *self, s32 a, s32 b, s32 c);

Unk_main_vtable_005DDF40::Unk_main_vtable_005DDF40(s32 a, s32 b, s32 c)
    : m_count(0), m_20(0), m_entries(0), m_28(0), m_2c(0), m_30(0), m_34(0), m_38(0), m_3c(0), m_40(0), m_44(0), m_48(0), m_4c(0), m_50(0) {
    sub_0037A504(data_0062F82C->m_list4, this);
    sub_main_00392184(this, a, b, c);
}

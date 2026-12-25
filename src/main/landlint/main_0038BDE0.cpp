//! 0x0038BDE0 sub_main_0038BDE0
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/sub_main_0038BE34.h"
extern "C" void sub_main_0038BDE0(Unk_main_vtable_005DDF40 *self, s32 value, s32 value2, s32 value3, s32 value4, s32 value5) {
    Unk_main_0038BE34_Args args;
    args.m_10 = value3;
    args.m_0 = value;
    args.m_4 = value2;
    args.m_14 = value4;
    args.m_15 = value4;
    args.m_16 = value5;
    args.m_8 = self->m_48->m_10F0;
    args.m_c = self->m_48->m_10F8;
    sub_main_0038BE34(self, &args);
}

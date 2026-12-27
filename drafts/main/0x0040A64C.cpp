//@flags: fpregO2
#include "Unk_main_vtable_005DF6A8.h"
#include "Unk_PoolAlloc.h"
#include "proto/sub_002CD6B8.h"
#include "proto/sub_002CD48C.h"

//! 0x0040A64C Unk_main_vtable_005DF6A8::Unk_main_vtable_005DF6A8@C1
Unk_main_vtable_005DF6A8::Unk_main_vtable_005DF6A8(const void *a, u32 b)
{
    int kHeld78;
    int kHeldA0 = 0xA0;
    u16 kHeld140 = 0x140;
    kHeld78 = 0x78;
    m_8.m_4 = 0;
    m_18 = 0;
    m_1c = a;
    m_20 = b;
    int kHeld400 = 0x400;
    m_24 = kHeld400;
    m_28 = kHeld78;
    m_48 = (u16)kHeld140;
    m_2c = kHeldA0;
    m_30 = 0x300;
    m_34 = 0;
    m_44 = 0xF0;
    m_40 = 0;
    m_4c = 0;
    m_3c = 0xf0;
    m_50 = 1;
    m_51 = 1;
    m_52 = 1;
    m_54 = 0;
    m_58 = 0;
    m_5c = 0;
    m_60 = 9;
    m_38 = kHeld140;
    m_64 = 0;
    s32 val_in = 0x20;
    s32 val = 0x20;
    s32 val_2 = 0x2;
    s32 r_ = sub_002CD6B8();
    u32 heap = r_;
    m_18 = (*sub_0040B000())->Alloc(heap, val_2);
    sub_002CD48C(&m_8, m_18, r_);
}


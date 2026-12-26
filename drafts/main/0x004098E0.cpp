//@flags: O2
//! 0x004098E0 sub_main_004098E0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern s32 data_005DF66C;

// Real layout of the object initialised here (0x30 bytes, vtable-like pointer first).
struct Unk_004098E0 {
    s32 *m_vtbl;   // 0x00
    s32 m_04;      // 0x04
    s32 m_08;      // 0x08
    s32 m_0C;      // 0x0C
    s8 m_10;       // 0x10
    s32 m_14;      // 0x14
    s32 m_18;      // 0x18
    u64 m_20;      // 0x20
    u8 m_28;       // 0x28
    s32 m_2C;      // 0x2C
};

extern "C" Unk_004098E0 * sub_main_004098E0(Unk_004098E0 *self, s32 arg1, s32 arg2, s8 arg3) {
    u64 zero = 0;
    self->m_08 = (s32)zero;
    self->m_14 = (s32)zero;
    self->m_vtbl = &data_005DF66C;
    self->m_18 = (s32)zero;
    bool kHeld1 = true;
    self->m_20 = zero;
    self->m_28 = kHeld1;
    self->m_04 = arg1;
    self->m_0C = arg2;
    self->m_10 = arg3;
    self->m_2C = (s32)zero;
    return self;
}

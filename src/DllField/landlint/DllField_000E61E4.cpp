//! DllField:0x000E61E4 sub_DllField_000E61E4
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/FieldMoveProbe.h"
extern "C" s32 sub_DllField_00000C08(s32);
extern "C" s32 sub_DllField_00000DE8(s32);
extern "C" s32 sub_DllField_000038A0(s32);
extern "C" s32 sub_DllField_000046F8(s32);
static __forceinline bool IsSlope(u8 kind) {
    return kind == 0x10 || kind == 0x11 || kind == 0x12 || kind == 0x13;
}
static __forceinline bool IsSpecial(Unk_DllField_vtable_0010A848 *self) {
    if (self->m_24 == 4 || self->m_24 == 0xD || self->m_24 == 0xE || self->m_24 == 0xF) {
        return true;
    }
    return IsSlope(self->m_24);
}
extern "C" s32 sub_DllField_000E61E4(Unk_DllField_vtable_0010A848 *self, s32 unit) {
    if (sub_DllField_00000D68(unit) != 0) {
        if (sub_DllField_00000C08(unit) == 0) {
            return 1;
        }
        if (self->m_24 != 1 && self->m_24 != 2) {
            return 1;
        }
    }
    if (IsSpecial(self)) {
        if (sub_DllField_000046F8(unit) == 0) {
            return 1;
        }
    } else if (sub_DllField_000046F8(unit) != 0) {
        return 1;
    }
    if (self->m_24 == 6 && sub_DllField_00000DE8(unit) == 0 && sub_DllField_000038A0(unit) == 0) {
        return 1;
    }
    return 0;
}

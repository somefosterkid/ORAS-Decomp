//@flags: fpreg
//! DllField:0x000E99E4 sub_DllField_000E99E4
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/FieldMoveProbe.h"
extern "C" s32 sub_DllField_00000C08(s32);
extern "C" s32 sub_DllField_00000DE8(s32);
extern "C" s32 sub_DllField_000038A0(s32);
extern "C" s32 sub_DllField_000046F8(s32);
static __forceinline bool IsSlope(u8 kind) {
    return kind == 0x10 || kind == 0x11 || kind == 0x12 || kind == 0x13;
}
static __forceinline bool IsSpecial(Unk_DllField_vtable_0010A848 &self) {
    if (self.m_24 == 4 || self.m_24 == 0xD || self.m_24 == 0xE || self.m_24 == 0xF) {
        return true;
    }
    return IsSlope(self.m_24);
}
static __forceinline s32 Body(Unk_DllField_vtable_0010A848 &o, s32 unit) {
    if (sub_DllField_00000D68(unit) != 0) {
        if (sub_DllField_00000C08(unit) != 0) {
            if (o.m_24 != 1 && o.m_24 != 2) {
                return 1;
            }
        } else {
            return 1;
        }
    }
    if (IsSpecial(o)) {
        if (sub_DllField_000046F8(unit) == 0) {
            return 1;
        }
    } else if (sub_DllField_000046F8(unit) != 0) {
        return 1;
    }
    if (o.m_24 == 6 && sub_DllField_00000DE8(unit) == 0 && sub_DllField_000038A0(unit) == 0) {
        return 1;
    }
    return 0;
}
extern "C" s32 sub_DllField_000E99E4(Unk_DllField_FieldUnitAttrCheck *check, s32 unit) {
    Unk_DllField_vtable_0010A848 &self = static_cast<Unk_DllField_vtable_0010A848 &>(*check);
    return Body(self, unit);
}

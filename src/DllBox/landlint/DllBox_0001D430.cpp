//! DllBox:0x0001D430 sub_DllBox_0001D430
#include "types.h"
#include "DllBox/Unk_DllBox_0001C81C.h"

extern "C" s32 sub_DllBox_000002A0(void* p);
extern "C" s32 sub_DllBox_000002A8(void* p);
extern "C" s32 sub_DllBox_000002B8(void* p, s32 mask, s32 a2);
extern "C" s32 sub_DllBox_000002C0(void* p);
extern "C" u32 sub_DllBox_00000358(void* p);
extern "C" s32 sub_DllBox_00000890(void* p, s32 mask, s32 a2);

static inline s32 GetItem(s32 id) {
    if (id == 0x91) {
        return 2;
    }
    if (id == 0x8b) {
        return 3;
    }
    if (id == 0x8d) {
        return 4;
    }
    if (id == 0x8e) {
        return 5;
    }
    if (id == 0x8f) {
        return 1;
    }
    if (id == 0x80) {
        return 6;
    }
    if (id == 0x82) {
        return 8;
    }
    if (id == 0x83) {
        return 0xa;
    }
    return 0;
}

extern "C" s32 sub_DllBox_0001D430(Unk_DllBox_Obj1C81C* self) {
    self->m_28->vf8();
    switch (sub_DllBox_000002A0(self->m_18)) {
    case 1:
        if (sub_DllBox_00000358(self->m_18) < 0x1e) {
            return 0xb;
        }
        return 0;
    case 3:
        return GetItem(sub_DllBox_000002A8(self->m_18));
    case 2:
    case 4:
        return 0;
    case 0:
        break;
    }
    if (sub_DllBox_000002B8(self->m_10, 0x20, 0)) {
        return 0xe;
    }
    if (sub_DllBox_000002B8(self->m_10, 0x10, 0)) {
        return 0xd;
    }
    if (sub_DllBox_00000890(self->m_10, 0x100, 0)) {
        return 7;
    }
    if (sub_DllBox_00000890(self->m_10, 0x200, 0)) {
        return 9;
    }
    if (sub_DllBox_000002C0(self->m_1c) == -3) {
        return 0xc;
    }
    return 0;
}

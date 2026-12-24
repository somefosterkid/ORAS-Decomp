//! DllBag:0x00013C84 sub_DllBag_00013C84
#include "types.h"
#include "DllBag/Unk_DllBag_00013C84.h"

#include "proto/sub_DllBag_000004C0.h"
extern "C" s32 sub_DllBag_00000610(void* p);
extern "C" s32 sub_DllBag_00000618(void* p);
extern "C" s32 sub_DllBag_00000730(void* p);
extern "C" s32 sub_DllBag_00000C58(void* p);
extern "C" s32 sub_DllBag_00000738(void* p, s32 mask);

static inline s32 GetResult(s32 state) {
    if (state == 0) {
        return 1;
    }
    if (state == 3) {
        return 3;
    }
    return 0;
}

extern "C" s32 sub_DllBag_00013C84(Unk_DllBag_Obj13C84* self) {
    self->m_24->vf8();
    switch (sub_DllBag_00000610(self->m_1c)) {
    case 1:
        if (sub_DllBag_00000C58(self->m_10)) {
            s32 kind = sub_DllBag_00000730(self->m_1c);
            if (kind == 1) {
                return 7;
            }
            if (kind == 2) {
                return 5;
            }
        }
        return 0;
    case 3:
        return GetResult(sub_DllBag_00000618(self->m_1c));
    case 2:
    case 4:
        return 0;
    case 0:
        break;
    }
    if (sub_DllBag_000004C0(self->m_0c, 0x10, 0)) {
        return 2;
    }
    if (sub_DllBag_000004C0(self->m_0c, 0x20, 0)) {
        return 4;
    }
    if (sub_DllBag_00000738(self->m_04, 4)) {
        return 6;
    }
    if (sub_DllBag_00000738(self->m_04, 8)) {
        return 8;
    }
    if (sub_DllBag_00000738(self->m_04, 1)) {
        return 9;
    }
    if (sub_DllBag_00000738(self->m_04, 2)) {
        return 0xa;
    }
    return 0;
}

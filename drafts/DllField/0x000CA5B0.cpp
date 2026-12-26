//@flags: fpreg
//! DllField:0x000CA5B0 sub_DllField_000CA5B0
#include "types.h"
#include "gdata/DllField.h"
#include "DllField/Unk_DllField_000CA5B0.h"

extern "C" void sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" Unk_DllField_000CA5B0_Entry *sub_DllField_000003D0(void *a0, s32 a1);
extern "C" s32 sub_DllField_000005F8(s32);
extern "C" s8 sub_DllField_00000600(s32 a0);
extern "C" void sub_DllField_00003B18(void *a0);
extern "C" bool sub_DllField_00003BE8(void *a0);
extern "C" void sub_DllField_0006BF44(Unk_DllField_000CA5B0 *a0, s32 a1);
extern "C" void sub_DllField_0006C308(Unk_DllField_000CA5B0 *a0);
extern "C" void sub_DllField_0006C3EC(Unk_DllField_000CA5B0_Sub *a0);
extern "C" void sub_DllField_0006C4E4(Unk_DllField_000CA5B0_Sub *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllField_0006C5AC(Unk_DllField_000CA5B0_Sub *a0);
extern "C" void sub_DllField_0006C6AC(Unk_DllField_000CA5B0_Sub *a0);
extern "C" void sub_DllField_0006C7D0(Unk_DllField_000CA5B0_Sub *a0, s32 a1);
extern "C" void sub_DllField_0006C890(Unk_DllField_000CA5B0_Sub *a0, s32 a1);
extern "C" void sub_DllField_0006C998(Unk_DllField_000CA5B0_Work *a0);
extern "C" s32 sub_DllField_0006C9AC(Unk_DllField_000CA5B0 *a0);
extern "C" void sub_DllField_0006CF10(Unk_DllField_000CA5B0_Work *a0, s32 a1);
extern "C" void sub_DllField_0006D1EC(void *a0, void *a1, s32 a2, s32 a3);
extern "C" void sub_DllField_00070A80(Unk_DllField_000CA5B0_Sub *a0, s32 a1, s32 a2);
extern "C" void sub_DllField_000B2478(Unk_DllField_000CA5B0_Sub *a0);
extern "C" void sub_DllField_000B2604(Unk_DllField_000CA5B0_Sub *a0);
extern "C" void sub_DllField_000B26DC(Unk_DllField_000CA5B0_Sub *a0);
extern "C" void sub_DllField_000B27B4(Unk_DllField_000CA5B0_Sub *a0);
extern "C" void sub_DllField_000B288C(Unk_DllField_000CA5B0_Sub *a0);
extern "C" void sub_DllField_000B2C20(Unk_DllField_000CA5B0_Sub *a0);
extern "C" void sub_DllField_000B30FC(Unk_DllField_000CA5B0_Sub *a0);
extern "C" void sub_DllField_000B3568(Unk_DllField_000CA5B0_Sub *a0);

static __forceinline void ClearFlags(Unk_DllField_000CA5B0 *self) {
    self->m_b0 = 0;
    self->m_b4 = 0;
    self->m_b8 = 0;
}

static __forceinline void SetupItems(Unk_DllField_000CA5B0 *self, s32 flag) {
    self->m_a0 = 0x1f;
    for (u32 i = 0; i < 4; i++) {
        sub_DllField_0006D1EC(self, self->m_74, data_DllField_000FAB48[i], flag);
    }
    self->m_9c = flag;
}

static __forceinline bool Ask1(Unk_DllField_000CA5B0 *self) {
    if (self->m_b0 & 0x8000) {
        return true;
    }
    return false;
}

static __forceinline void Call1(Unk_DllField_000CA5B0 * a0, void * a1, s32 a2, const s32 &a3) { sub_DllField_0006D1EC(a0, a1, a2, a3); }
static __forceinline void Part1(Unk_DllField_000CA5B0 *obj1) { { obj1 -> m_a0 = 0x1f ; for ( u32 i = 0 ; i < 4 ; i ++ ) { void * arg1_1 = obj1 -> m_74 ; Call1 ( obj1 , arg1_1 , data_DllField_000FAB48 [ i ] , 1 ) ; } obj1 -> m_9c = 1 ; } }
extern "C" s32 sub_DllField_000CA5B0(Unk_DllField_000CA5B0 *self) {
    sub_DllField_0006CF10(self->m_48, 1);
    if (!(sub_DllField_0006C9AC(self))) {
        if (Ask1(self)) {
            sub_DllField_00003B18(self->m_7c);
            sub_DllField_0006C998(self->m_48);
            ClearFlags(self);
            s32 next;
            if (((s32) (self->m_bc)) == 10) {
                sub_DllField_00070A80(&self->m_48->m_e0, 0, 0);
                next = 5;
            } else if (((s32) (self->m_bc)) == 11) {
                sub_DllField_00070A80(&self->m_48->m_e0, 1, 0);
                next = 5;
            } else if (((s32) (self->m_bc)) == 16) {
                sub_DllField_0006C6AC(&self->m_48->m_e0);
                next = 0x21;
            } else if (((s32) (self->m_bc)) == 18) {
                sub_DllField_0006C5AC(&self->m_48->m_e0);
                next = 12;
            } else if (((s32) (self->m_bc)) == 13) {
                self->m_b4 = 8;
                next = 0x38;
            } else if (((s32) (self->m_bc)) == 14 || ((s32) (self->m_bc)) == 15) {
                sub_DllField_0006C890(&self->m_48->m_e0, ((s32) (self->m_bc)) == 15);
                next = 2;
            } else {
                sub_DllField_00000328(0x60001, 0, -1, 0);
                sub_DllField_0006C890(&self->m_48->m_e0, self->m_100->m_13);
                next = 2;
            }
            SetupItems(self, 1);
            return next;
        }
        if (self->m_b0 & 0x800) {
            sub_DllField_00003B18(self->m_7c);
            ClearFlags(self);
            sub_DllField_0006C7D0(&self->m_48->m_e0, 0);
            Part1(self);
            return 11;
        }
        if (self->m_b0 & 0x2000) {
            sub_DllField_00003B18(self->m_7c);
            ClearFlags(self);
            sub_DllField_00000328(0x60001, 0, -1, 0);
            sub_DllField_000B3568(&self->m_48->m_e0);
            SetupItems(self, 1);
            return 13;
        }
        if (self->m_b0 & 0x20000) {
            ClearFlags(self);
            sub_DllField_00000328(0x60001, 0, -1, 0);
            s32 on = sub_DllField_00000600(self->m_e0) ? 1 : 0;
            sub_DllField_0006C998(self->m_48);
            sub_DllField_00003B18(self->m_7c);
            sub_DllField_0006C4E4(&self->m_48->m_e0, on, 0, 0);
            SetupItems(self, 1);
            return 14;
        }
        if (self->m_b0 & 0x80000) {
            sub_DllField_00003B18(self->m_7c);
            ClearFlags(self);
            sub_DllField_000B288C(&self->m_48->m_e0);
            self->m_a0 = 0x17;
            return 0x14;
        }
        if (self->m_b0 & 0x800000) {
            sub_DllField_00003B18(self->m_7c);
            ClearFlags(self);
            sub_DllField_000B26DC(&self->m_48->m_e0);
            self->m_a0 = 0x26;
            return 0x17;
        }
        if (self->m_b0 & 0x8000000) {
            sub_DllField_00003B18(self->m_7c);
            ClearFlags(self);
            sub_DllField_000B27B4(&self->m_48->m_e0);
            self->m_a0 = 0x0;
            self->m_11e = sub_DllField_00000600(sub_DllField_000005F8(0x1f));
            return 0x1e;
        }
        if (self->m_b0 & 0x80000000) {
            sub_DllField_00003B18(self->m_7c);
            ClearFlags(self);
            sub_DllField_000B2604(&self->m_48->m_e0);
            self->m_a0 = 0x1f;
            self->m_11e = sub_DllField_00000600(sub_DllField_000005F8(0x1f));
            return 0x1a;
        }
        if (self->m_b4 & 0x8000) {
            sub_DllField_00003B18(self->m_7c);
            ClearFlags(self);
            sub_DllField_000B2478(&self->m_48->m_e0);
            SetupItems(self, 0);
            return 0x23;
        }
        if (self->m_b4 & 0x10000) {
            sub_DllField_00003B18(self->m_7c);
            ClearFlags(self);
            sub_DllField_000B30FC(&self->m_48->m_e0);
            SetupItems(self, 0);
            return 0x23;
        }
        if (self->m_b4 & 0x20000) {
            sub_DllField_00003B18(self->m_7c);
            ClearFlags(self);
            sub_DllField_000B30FC(&self->m_48->m_e0);
            SetupItems(self, 0);
            return 0x24;
        }
        if (self->m_b4 & 0x40000) {
            sub_DllField_00003B18(self->m_7c);
            ClearFlags(self);
            sub_DllField_000B2C20(&self->m_48->m_e0);
            self->m_a0 = 0x1f;
            return 0x26;
        }
        if (self->m_b4 & 0x10000000) {
            sub_DllField_00003B18(self->m_7c);
            ClearFlags(self);
            sub_DllField_0006C3EC(&self->m_48->m_e0);
            sub_DllField_0006C998(self->m_48);
            sub_DllField_0006C308(self);
            return 0x10;
        }
        sub_DllField_0006BF44(self, 0);
        bool on = sub_DllField_00003BE8(self->m_1c->m_60->m_58);
        sub_DllField_000003D0(self->m_70, 0x9d)->m_b7_0 = on;
        return 1;
    }
    ClearFlags(self);
    return self->m_cc;
}

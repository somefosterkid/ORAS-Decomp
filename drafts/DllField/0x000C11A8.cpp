//! DllField:0x000C11A8 sub_DllField_000C11A8
#include "types.h"
#include "Unk_Key16_0016BD7C.h"
#include "proto/f_DllField_000708C4.h"
#include "DllField/Unk_DllField_000C11A8.h"

struct Unk_FieldUnit_0016BD7C;

extern "C" {
s32 sub_DllField_00005348(void *p, s32 a);
void *sub_DllField_00003D60(void);
s32 sub_DllField_00003D68(void *p);
void sub_DllField_000055F0(void *p);
void sub_DllField_000052F8(void *p);
Unk_FieldUnit_0016BD7C *sub_DllField_000005C8(u32 handle);
Unk_DllField_000C11A8_Record *sub_DllField_00003D08(Unk_FieldUnit_0016BD7C *unit);
Unk_Key16_0016BD7C sub_DllField_000005A0(Unk_FieldUnit_0016BD7C *unit);
void sub_DllField_000051E0(void *p, Unk_Key16_0016BD7C *key, u32 a, s32 b, s32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u8 *j, u32 k);
s32 sub_DllField_00005640(void *p, s32 id);
void sub_DllField_00000878(u32 handle, u8 *p);
s32 sub_DllField_00070460(Unk_DllField_000C11A8 *self, u32 time);
s32 sub_DllField_00000808(u32 *link);
Unk_DllField_000C11A8_Proc *sub_DllField_00003C78(void *heap, Unk_DllField_000C11A8_Req *req);
u32 sub_DllField_00005328(Unk_FieldUnit_0016BD7C *unit);
u32 sub_DllField_00005330(Unk_FieldUnit_0016BD7C *unit);
void sub_DllField_00005350(void *p, u32 a, u32 b, s32 c, s32 d);
}

static __forceinline void ClearReq(Unk_DllField_000C11A8_Req *req) {
    req->m_00 = 0;
    req->m_04 = 0;
    req->m_08 = 0;
    req->m_0c = 0;
    req->m_10_word = 0;
    req->m_14 = 0;
    req->m_18 = 0;
    req->m_1c = 0;
    req->m_20 = 0;
    req->m_24 = 0;
    req->m_28 = 0;
    req->m_2c = 0;
    req->m_30 = 0;
    req->m_34 = 0;
}

extern "C" s32 sub_DllField_000C11A8(Unk_DllField_000C11A8 *self) {
    if (self->m_20 && self->m_20->vf3(self->m_1c)) {
        Unk_DllField_000C11A8 * arg1_0 = self;
        f_DllField_000708C4(arg1_0, &self->m_20);
    }
    if (sub_DllField_00005348(self->m_d0, 1) || sub_DllField_00003D68(sub_DllField_00003D60())) {
        sub_DllField_000055F0(sub_DllField_00003D60());
        if (self->m_cc) {
            sub_DllField_000052F8(self->m_cc);
        }
        self->m_11f = 0;
        s32 h1 = 0x10;
        return h1;
    }
    Unk_FieldUnit_0016BD7C *unit = sub_DllField_000005C8(self->m_68);
    if (self->m_11d) {
        Unk_DllField_000C11A8_Record *rec = sub_DllField_00003D08(unit);
        u32 mask = 0;
        for (u32 i = 0; i < self->m_c8; i++) {
            mask |= 1 << i;
        }
        Unk_Key16_0016BD7C key;
        key = sub_DllField_000005A0(unit);
        sub_DllField_000051E0(self->m_3c, &key, rec->m_18, 0, 1, rec->m_1c_23, rec->m_1c_7, rec->m_1c_15, rec->m_1c_6, rec->m_20, self->m_c8, self->m_88, mask);
        if (sub_DllField_00005640(self->m_cc, 0xB903)) {
            return 4;
        }
    } else if (!(self->m_11c)) {
        Unk_FieldUnit_0016BD7C * h0 = unit;
        if (sub_DllField_00070460(self, 90000)) {
            if (self->m_cc) {
                sub_DllField_000052F8(self->m_cc);
            }
            self->m_11f = 0;
            return 7;
        } else if (self->m_121) {
            sub_DllField_00000808(self->m_08);
            ClearReq(&self->m_e0);
            self->m_e0.m_08 = self->m_6c;
            self->m_e0.m_0c = self->m_70;
            self->m_e0.m_04 = self->m_2c;
            self->m_e0.m_10 = 3;
            self->m_e0.m_28 = 0x1d;
            self->m_d8 = sub_DllField_00003C78(self->m_1c, &self->m_e0);
            self->m_d8->vf2(self->m_1c);
            self->m_121 = 0;
            return 8;
        } else if (self->m_122) {
            sub_DllField_00000808(self->m_08);
            ClearReq(&self->m_e0);
            self->m_e0.m_08 = self->m_6c;
            self->m_e0.m_0c = self->m_70;
            self->m_e0.m_04 = self->m_2c;
            self->m_e0.m_10 = 3;
            self->m_e0.m_28 = 0x25;
            self->m_d8 = sub_DllField_00003C78(self->m_1c, &self->m_e0);
            self->m_d8->vf2(self->m_1c);
            self->m_122 = 0;
            return 8;
        } else if (self->m_118 != 0 && --self->m_118 == 0) {
            u32 b = sub_DllField_00005328(unit);
            sub_DllField_00005350(self->m_cc, sub_DllField_00005330(h0), b, 0, 0);
            self->m_118 = 300;
        }
    } else {
        sub_DllField_00000878(self->m_68, self->m_b8);
        if (sub_DllField_00005640(self->m_cc, 0xB903)) {
            return 4;
        }
    }
    return 3;
}

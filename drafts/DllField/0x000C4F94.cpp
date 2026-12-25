//@flags: fpreg
//! DllField:0x000C4F94 sub_DllField_000C4F94
#include "types.h"
#include "DllField/Unk_DllField_000C4F94.h"

extern "C" u32 sub_DllField_00070880(Unk_000C4F94 *self);
extern "C" void sub_DllField_0007AFC4(Unk_000C4F94_Name *dst, const Unk_000C4F94_Id *id);
extern "C" s32 sub_DllField_0006F11C(Unk_000C4F94 *self);
extern "C" void sub_DllField_0006F33C(Unk_000C4F94 *self);
extern "C" s32 sub_DllField_000C4444(Unk_000C4F94 *self);
extern "C" void *sub_DllField_000005E8(void *mgr, const Unk_000C4F94_PeerId *id);
extern "C" s32 sub_DllField_00005468(void *entry);
extern "C" Unk_000C4F94_Task *sub_DllField_00003C78(void *heap, Unk_000C4F94_ReqOpen *req);
extern "C" s32 sub_DllField_0006F284(Unk_000C4F94 *self, s32 arg);
extern "C" s32 sub_DllField_0006EF10(Unk_000C4F94 *self, s32 arg);
extern "C" s32 sub_DllField_000C54D4(Unk_000C4F94 *self);
extern "C" s32 sub_DllField_000C4774(Unk_000C4F94 *self);
extern "C" s32 sub_DllField_000C4CC4(Unk_000C4F94 *self);
extern "C" void sub_DllField_00000810(s32 a);
extern "C" Unk_000C4F94_Task *sub_DllField_00003A98(void *heap, Unk_000C4F94_ReqJoin *req);
extern "C" void sub_DllField_0006F208(Unk_000C4F94 *self, s32 arg);
extern "C" s32 sub_DllField_00000550(void);
extern "C" void *sub_DllField_000005C8(void *handle);
extern "C" u8 sub_DllField_000005D8(void *entry);
extern "C" u32 sub_DllField_00005668(Unk_000C4F94_Source *src);
extern "C" void *sub_DllField_00000600(void *p);
extern "C" void sub_DllField_00005360(void *dst, void *a, u32 b, u8 *flags, u32 c, s32 d);
extern "C" void sub_DllField_00005670(void *p);
extern "C" void sub_DllField_00005678(void *p);
extern "C" void sub_DllField_00003AF0(void *p, s32 a);
extern "C" void sub_DllField_00005148(s32 a);

static __forceinline void ClearOpen(Unk_000C4F94_ReqOpen *req) {
    req->m_00 = 0;
    req->m_04 = 0;
    req->m_08 = 0;
    req->m_0c = 0;
    req->m_10 = 0;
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

static __forceinline void ClearJoin(Unk_000C4F94_ReqJoin *req) {
    req->m_00 = 0;
    req->m_04 = 0;
    req->m_08 = 0;
    req->m_0c = 0;
    req->m_10 = 0;
    req->m_14 = 0;
    req->m_18 = 0;
}

static __forceinline void Finish(Unk_000C4F94 *self, s32 result) {
    sub_DllField_00005678(sub_DllField_000005C8(self->m_64));
    sub_DllField_00003AF0(self->m_24, 1);
    sub_DllField_0006F208(self, result);
    sub_DllField_00005148(1);
}

extern "C" s32 sub_DllField_000C4F94(Unk_000C4F94 *self) {
    switch (self->m_50) {
    case 0:
        if (sub_DllField_00070880(self)) {
            self->m_50 = 0;
        } else {
            Unk_000C4F94_Req *req = self->m_28;
            switch (req->view.m_1c) {
            default:
                {
                    Unk_000C4F94_Name * arg1_0 = &self->m_5c;
                    sub_DllField_0007AFC4(arg1_0, &req->view.m_1e);
                    if (sub_DllField_0006F11C(self)) {
                        self->m_50 = 1;
                    } else {
                        sub_DllField_0006F33C(self);
                        self->m_50 = 2;
                    }
                }
                break;
            case 0:
                {
                    self->m_50 = 13;
                }
                break;
            case 1:
                {
                    self->m_50 = 14;
                }
                break;
            }
        }
        break;
    case 1:
        self->m_50 = sub_DllField_000C4444(self);
        break;
    case 3:
        if (sub_DllField_00070880(self)) {
            self->m_50 = 3;
        } else {
            Unk_000C4F94_Req *req = self->m_28;
            if (self->m_5c.m_0 != 4 && req->view.m_19 != 0 && self->m_bc == 1 && sub_DllField_00005468(sub_DllField_000005E8(self->m_64, &self->m_88[0]))) {
                Unk_000C4F94_ReqOpen *open = &self->m_28->open;
                ClearOpen(open);
                open->m_04 = self->m_2c;
                open->m_08 = self->m_68;
                open->m_0c = self->m_6c;
                open->m_10b = 3;
                open->m_28 = 0x152;
                self->m_20 = sub_DllField_00003C78(self->m_1c, open);
                self->m_20->vf2(self->m_1c);
                self->m_50 = 4;
            } else {
                self->m_50 = sub_DllField_0006F284(self, self->m_c0 = req->view.m_19);
            }
        }
        break;
    case 4:
        if (sub_DllField_00070880(self)) {
            self->m_50 = 4;
        } else {
            self->m_50 = sub_DllField_0006F284(self, self->m_c0 = 0);
        }
        break;
    case 5:
        if (sub_DllField_00070880(self)) {
            self->m_50 = 5;
        } else if (self->m_28->view.m_14 == 0) {
            self->m_50 = 13;
        } else if (sub_DllField_0006EF10(self, 1)) {
            self->m_50 = 0xD;
        } else {
            self->m_50 = 14;
        }
        break;
    case 2:
        self->m_50 = sub_DllField_000C54D4(self);
        break;
    case 6:
        self->m_50 = sub_DllField_000C4774(self);
        break;
    case 7:
        if (sub_DllField_00070880(self)) {
            self->m_50 = 7;
        } else if (self->m_28->view.m_19 == 0 && sub_DllField_0006EF10(self, 0)) {
            self->m_50 = 6;
        } else {
            self->m_50 = 14;
        }
        break;
    case 8:
        if (sub_DllField_00070880(self)) {
            self->m_50 = 8;
        } else {
            self->m_50 = 14;
        }
        break;
    case 9:
        self->m_50 = sub_DllField_000C4CC4(self);
        break;
    case 10:
        if (sub_DllField_00070880(self)) {
            self->m_50 = 10;
        } else {
            Unk_000C4F94_ReqJoin *join = &self->m_28->join;
            ClearJoin(join);
            join->m_00 = self->m_2c;
            join->m_04 = self->m_68;
            join->m_08 = self->m_6c;
            join->m_18b = self->m_bc == 1 ? 5 : 6;
            sub_DllField_00000810(1);
            self->m_20 = sub_DllField_00003A98(self->m_1c, join);
            self->m_20->vf2(self->m_1c);
            self->m_50 = 9;
        }
        break;
    case 11:
        if (sub_DllField_00070880(self)) {
            self->m_50 = 11;
        } else {
            sub_DllField_0006F208(self, 0);
            sub_DllField_0006F11C(self);
            self->m_50 = 1;
        }
        break;
    }
    if (self->m_50 == 12) {
        if (sub_DllField_00000550()) {
            void *dst = sub_DllField_000005C8(self->m_64);
            u8 flags[4] = {0};
            for (u32 i = 0; i < self->m_bc; i++) {
                void *entry = sub_DllField_000005E8(self->m_64, &self->m_88[i]);
                if (entry) {
                    flags[i] = sub_DllField_000005D8(entry);
                } else {
                    flags[i] = 2;
                }
            }
            u32 value = self->m_3c->vf2();
            u32 other = sub_DllField_00005668(self->m_3c);
            sub_DllField_00005360(dst, sub_DllField_00000600(self->m_18->m_24), other, flags, value, 0);
            sub_DllField_00005670(dst);
            sub_DllField_00003AF0(self->m_24, 1);
            return 0x4f;
        }
    } else if (self->m_50 == 14) {
        Finish(self, 1);
        return 0x4c;
    } else if (self->m_50 == 13) {
        Finish(self, 0);
        return 0x4b;
    }
    return 0;
}

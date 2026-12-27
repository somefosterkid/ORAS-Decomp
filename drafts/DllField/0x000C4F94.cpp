//! DllField:0x000C4F94 sub_DllField_000C4F94
#include "types.h"
#include "DllField/Unk_DllField_000C4F94.h"

extern "C" {
u32 sub_DllField_00070880(Unk_000C4F94 *self);
void sub_DllField_0007AFC4(Unk_000C4F94_Name *dst, const Unk_000C4F94_Id *id);
s32 sub_DllField_0006F11C(Unk_000C4F94 *self);
void sub_DllField_0006F33C(Unk_000C4F94 *self);
s32 sub_DllField_000C4444(Unk_000C4F94 *self);
void *sub_DllField_000005E8(void *mgr, const Unk_000C4F94_PeerId *id);
s32 sub_DllField_00005468(void *entry);
Unk_000C4F94_Task *sub_DllField_00003C78(void *heap, Unk_000C4F94_ReqOpen *req);
s32 sub_DllField_0006F284(Unk_000C4F94 *self, s32 arg);
s32 sub_DllField_0006EF10(Unk_000C4F94 *self, s32 arg);
s32 sub_DllField_000C54D4(Unk_000C4F94 *self);
s32 sub_DllField_000C4774(Unk_000C4F94 *self);
s32 sub_DllField_000C4CC4(Unk_000C4F94 *self);
void sub_DllField_00000810(u32 a0);
Unk_000C4F94_Task *sub_DllField_00003A98(void *heap, Unk_000C4F94_ReqJoin *req);
void sub_DllField_0006F208(Unk_000C4F94 *self, s32 result);
s32 sub_DllField_00000550(void);
void *sub_DllField_000005C8(void *handle);
u32 sub_DllField_000005D8(void *entry);
u32 sub_DllField_00005668(Unk_000C4F94_Source *source);
s32 sub_DllField_00000600(void *arg);
void sub_DllField_00005360(void *dst, s32 a1, u32 a2, const u8 *flags, u32 count, s32 a5);
void sub_DllField_00005670(void *dst);
void sub_DllField_00005678(void *dst);
s32 sub_DllField_00003AF0(void *window, s32 a1);
void sub_DllField_00005148(s32 a0);
}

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

// one helper per state: each returns the next state
static __forceinline s32 State0(Unk_000C4F94 *self) {
    if (sub_DllField_00070880(self)) {
        return 0;
    }
    Unk_000C4F94_Req *req = self->m_28;
    switch (req->view.m_1c) {
    default:
        Unk_000C4F94_Name * arg1_0 = &self->m_5c;
        sub_DllField_0007AFC4(arg1_0, &req->view.m_1e);
        if (sub_DllField_0006F11C(self)) {
            return 1;
        }
        sub_DllField_0006F33C(self);
        return 2;
    case 0:
        return 13;
    case 1:
        return 14;
    }
}

static __forceinline s32 State3(Unk_000C4F94 *self) {
    if (sub_DllField_00070880(self)) return 3;
    Unk_000C4F94_Req *req = self->m_28;
    if (self->m_5c.m_0 != 4 && req->view.m_19 != 0 && self->m_bc == 1 &&
        sub_DllField_00005468(sub_DllField_000005E8(self->m_64, &self->m_88[0]))) {
        Unk_000C4F94_ReqOpen *open = &self->m_28->open;
        ClearOpen(open);
        open->m_04 = self->m_2c;
        open->m_08 = self->m_68;
        open->m_0c = self->m_6c;
        open->m_10b = 3;
        open->m_28 = 0x152;
        self->m_20 = sub_DllField_00003C78(self->m_1c, open);
        self->m_20->vf2(self->m_1c);
        return 4;
    }
    return sub_DllField_0006F284(self, self->m_c0 = req->view.m_19);
}

static __forceinline s32 State4(Unk_000C4F94 *self) {
    if (sub_DllField_00070880(self)) return 4;
    return sub_DllField_0006F284(self, self->m_c0 = 0);
}

static __forceinline s32 State5(Unk_000C4F94 *self) {
    if (sub_DllField_00070880(self)) return 5;
    if (self->m_28->view.m_14 != 0) {
        if (sub_DllField_0006EF10(self, 1)) return 6;
        return 14;
    }
    return 13;
}

static __forceinline s32 State7(Unk_000C4F94 *self) {
    if (sub_DllField_00070880(self)) return 7;
    if (self->m_28->view.m_19 == 0 && sub_DllField_0006EF10(self, 0)) return 6;
    return 14;
}

static __forceinline s32 State8(Unk_000C4F94 *self) {
    if (sub_DllField_00070880(self)) return 8;
    return 14;
}

static __forceinline s32 State10(Unk_000C4F94 *self) {
    if (sub_DllField_00070880(self)) {
        return 10;
    }
    Unk_000C4F94_ReqJoin *join = &self->m_28->join;
    ClearJoin(join);
    join->m_00 = self->m_2c;
    join->m_04 = self->m_68;
    join->m_08 = self->m_6c;
    join->m_18b = self->m_bc == 1 ? 5 : 6;
    sub_DllField_00000810(1);
    self->m_20 = sub_DllField_00003A98(self->m_1c, join);
    self->m_20->vf2(self->m_1c);
    return 9;
}

static __forceinline s32 State11(Unk_000C4F94 *self) {
    if (sub_DllField_00070880(self)) return 11;
    sub_DllField_0006F208(self, 0);
    sub_DllField_0006F11C(self);
    return 1;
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
        self->m_50 = State0(self);
        break;
    case 1:
        self->m_50 = sub_DllField_000C4444(self);
        break;
    case 3:
        self->m_50 = State3(self);
        break;
    case 4:
        self->m_50 = State4(self);
        break;
    case 5:
        self->m_50 = State5(self);
        break;
    case 2:
        self->m_50 = sub_DllField_000C54D4(self);
        break;
    case 6:
        self->m_50 = sub_DllField_000C4774(self);
        break;
    case 7:
        self->m_50 = State7(self);
        break;
    case 8:
        self->m_50 = State8(self);
        break;
    case 9:
        self->m_50 = sub_DllField_000C4CC4(self);
        break;
    case 10:
        self->m_50 = State10(self);
        break;
    case 11:
        self->m_50 = State11(self);
        break;
    }
    if (self->m_50 == 12) {
        if (sub_DllField_00000550()) {
            void *dst = sub_DllField_000005C8(self->m_64);
            u8 flags[4] = {0};
            for (u32 i = 0; self->m_bc > i; i++) {
                void *entry = sub_DllField_000005E8(self->m_64, &self->m_88[i]);
                if (entry) {
                    flags[i] = sub_DllField_000005D8(entry);
                } else {
                    flags[i] = 2;
                }
            }
            u32 value = self->m_3c->vf2();
            u32 other = sub_DllField_00005668(self->m_3c);
            void * h0 = dst;
            sub_DllField_00005360(h0, sub_DllField_00000600(self->m_18->m_24), other, flags, value, 0);
            sub_DllField_00005670(dst);
            sub_DllField_00003AF0(self->m_24, 1);
            return 0x4f;
        }
    } else if (self->m_50 == 14) {
        Finish(self, 1);
        s32 h1_0 = 0x4c;
        return h1_0;
    } else if (self->m_50 == 13) {
        Finish(self, 0);
        return 0x4b;
    }
    s32 h1_1 = 0;
    return h1_1;
}

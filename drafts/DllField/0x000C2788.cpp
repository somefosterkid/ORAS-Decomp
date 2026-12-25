//@flags: fpreg
//! DllField:0x000C2788 sub_DllField_000C2788
#include "types.h"
#include "DllField/Unk_DllField_000C2788.h"

s32 f_DllField_000708C4(void *self, void *proc);

extern "C" {
u32 sub_DllField_00070880(void *self);
s32 sub_DllField_00070460(void *self, u32 time);
void sub_DllField_0007AFC4(u8 *dst, const u16 *id);
s32 sub_DllField_000C1090(void *self);
s32 sub_DllField_000C11A8(void *self);
s32 sub_DllField_000C1550(void *self);
s32 sub_DllField_000C1954(void *self);
s32 sub_DllField_000C1AB4(void *self);
void sub_DllField_000C1C94(void *self);
s32 sub_DllField_000C2108(void *self);
s32 sub_DllField_000C2448(void *self);
void *sub_DllField_000001F8(u32 size, void *heap);
void *sub_DllField_00000278(s32 id);
void sub_DllField_00000520(void *mem, u32 size);
s32 sub_DllField_00000550(void);
u32 sub_DllField_000005C8(u32 handle);
s8 sub_DllField_000005D8(void *unit);
s32 sub_DllField_000005F8(void);
void sub_DllField_00000810(s32 a0);
void *sub_DllField_00000878(u32 handle, Unk_C2788_Entry *entry);
void sub_DllField_00000880(void *unit);
Unk_C2788_Proc *sub_DllField_00003A80(void *heap, void *req);
s32 sub_DllField_00003A88(s32 a0, s32 a1);
Unk_C2788_Proc *sub_DllField_00003A98(void *heap, void *req);
s32 sub_DllField_00003AF0(s32 a0, s32 a1);
void sub_DllField_00003D38(s32 a0);
s32 sub_DllField_00003D40(void);
void sub_DllField_00003D48(s32 a0, s32 a1);
s32 sub_DllField_00003DA8(s32 a0, s32 a1, s32 a2);
void sub_DllField_00005148(s32 a0);
void sub_DllField_000052F0(Unk_C2788_Proc *proc);
void sub_DllField_000052F8(Unk_C2788_Obj *obj);
Unk_C2788_Obj *sub_DllField_00005308(void *mem, void *heap, void *other, u32 id);
void sub_DllField_00005310(Unk_C2788_Obj *obj, u32 *value);
void sub_DllField_00005318(s32 a0, Unk_C2788_Obj *obj);
s32 sub_DllField_00005348(Unk_C2788_Proc *proc, s32 a1);
void sub_DllField_00005360(u32 handle, s32 a1, Unk_C2788_Entry *entries, s8 *flags, u32 count, s32 a5);
s32 sub_DllField_00005460(u32 handle);
Unk_C2788_Entry *sub_DllField_00005668(Unk_C2788_List *list);
void sub_DllField_00005670(u32 handle);
void sub_DllField_00005678(u32 handle);
}

static __forceinline void ClearReq(Unk_C2788_ReqA *req)
{
    req->m_0 = 0;
    req->m_4 = 0;
    req->m_8 = 0;
    req->m_c = 0;
    req->m_10 = 0;
    req->m_14 = 0;
    req->m_18.word = 0;
}

static __forceinline void DeleteObj(Unk_C2788_Work *self)
{
    if (self->m_cc) {
        delete self->m_cc;
        self->m_cc = 0;
    }
}

static __forceinline void EndProc(Unk_C2788_Work *self)
{
    if (self->m_d8) {
        Unk_C2788_Work * self_c = self;
        self_c->m_d8->vf14(self_c->m_1c);
        s32 id = self->m_d8->m_10;
        if (self->m_d8) {
            delete self->m_d8;
            self->m_d8 = 0;
        }
        if (id) {
            sub_DllField_00003D48(sub_DllField_00003D40(), id);
        }
    }
}

static __forceinline void ReleaseUnits(Unk_C2788_Work *self)
{
    sub_DllField_00005678(sub_DllField_000005C8(self->m_68));
    sub_DllField_00003AF0(self->m_24, 1);
    for (u32 i = 0; i < self->m_c8; i++) {
        void *unit = sub_DllField_00000878(self->m_68, &self->m_88[i]);
        if (unit)
            sub_DllField_00000880(unit);
    }
    sub_DllField_00005148(1);
}

extern "C" s32 sub_DllField_000C2788(Unk_C2788_Work *self)
{
    switch (self->m_58) {
    case 0:
        if (sub_DllField_00070880(self)) {
            self->m_58 = 0;
        } else if (self->m_28->a.m_1c == 0) {
            self->m_11f = 1;
            self->m_58 = 0x10;
        } else if (self->m_28->a.m_1c != 1) {
            sub_DllField_0007AFC4(&self->m_60, &self->m_28->a.m_1e);
            if (self->m_60 != 4 && sub_DllField_00005460(sub_DllField_000005C8(self->m_68))) {
                Unk_C2788_ReqA *req = &self->m_28->a;
                ClearReq(req);
                req->m_0 = self->m_2c;
                req->m_4 = self->m_6c;
                req->m_8 = self->m_70;
                req->m_c = 0x151;
                sub_DllField_00000810(1);
                self->m_20 = sub_DllField_00003A98(self->m_1c, req);
                self->m_20->vf08(self->m_1c);
                self->m_58 = 1;
            } else {
                Unk_C2788_Work * arg3_0 = self;
                self->m_58 = sub_DllField_000C1090(arg3_0);
            }
        } else {
            self->m_11f = 1;
            self->m_58 = 0x11;
        }
        break;
    case 1:
        if (sub_DllField_00070880(self)) {
            self->m_58 = 1;
        } else {
            self->m_123 = self->m_28->a.m_18.byte[1];
            Unk_C2788_Work * arg2_0 = self;
            self->m_58 = sub_DllField_000C1090(arg2_0);
        }
        break;
    case 10:
        if (sub_DllField_00070880(self)) {
            self->m_58 = 0xa;
        } else {
            Unk_C2788_Req *req = self->m_28;
            if (req->a.m_14) {
                sub_DllField_00000520(req, sizeof(Unk_C2788_Req));
                req->b.m_c = self->m_60 == 4 ? 3 : 1;
                req->b.m_0 = self->m_2c;
                req->b.m_4 = self->m_6c;
                req->b.m_8 = self->m_70;
                req->b.m_48 = self->m_54;
                req->b.m_54 = 1;
                void * arg1_0 = self->m_1c;
                self->m_20 = self->m_d0 = sub_DllField_00003A80(arg1_0, req);
                self->m_20->vf08(self->m_1c);
                sub_DllField_00003A88(self->m_24, 1);
                self->m_58 = 2;
            } else {
                self->m_11f = 1;
                self->m_58 = 0x10;
            }
        }
        break;
    case 8:
        if (self->m_d8) {
            if (!self->m_d8->vf0C(self->m_1c) && !sub_DllField_00070460(self, 0x1388)) {
                self->m_58 = 8;
                break;
            }
            EndProc(self);
        }
        if (self->m_cc) {
            sub_DllField_000052F8(self->m_cc);
        }
        self->m_11f = 0;
        self->m_58 = 7;
        break;
    case 2:
        self->m_58 = sub_DllField_000C2448(self);
        break;
    case 7:
        if (!self->m_11f) {
            self->m_58 = 7;
        } else {
            if (self->m_cc) {
                sub_DllField_00003D38(sub_DllField_000005F8());
                DeleteObj(self);
            }
            void *heap = sub_DllField_00000278(0xd);
            void *other = sub_DllField_00000278(0xee);
            void *mem = sub_DllField_000001F8(0x30, heap);
            Unk_C2788_Obj *obj;
            if (mem) {
                obj = sub_DllField_00005308(mem, heap, other, 0x98);
            } else {
                obj = static_cast<Unk_C2788_Obj *>(mem);
            }
            self->m_cc = obj;
            sub_DllField_00005310(obj, &self->m_50);
            sub_DllField_00005318(sub_DllField_000005F8(), self->m_cc);
            sub_DllField_000C1C94(self);
            self->m_58 = 3;
        }
        break;
    case 3:
        self->m_58 = sub_DllField_000C11A8(self);
        break;
    case 4:
        self->m_58 = sub_DllField_000C1954(self);
        break;
    case 5:
        if (self->m_20 && self->m_20->vf0C(self->m_1c)) {
            f_DllField_000708C4(self, &self->m_20);
        }
        if (sub_DllField_00005348(self->m_d0, 1)) {
            if (self->m_cc) {
                sub_DllField_000052F8(self->m_cc);
            }
            self->m_11f = 0;
            self->m_58 = 0x10;
        } else if (!(!self->m_120)) {
            if (self->m_cc) {
                sub_DllField_000052F8(self->m_cc);
            }
            self->m_11f = 0;
            self->m_58 = 6;
        } else {
            self->m_58 = 5;
        }
        break;
    case 6:
        self->m_58 = sub_DllField_000C1AB4(self);
        break;
    case 11:
        self->m_58 = sub_DllField_000C1550(self);
        break;
    case 12:
        if (sub_DllField_00070880(self)) {
            self->m_58 = 0xc;
        } else if (!self->m_28->a.m_18.byte[1] && sub_DllField_000C2108(self)) {
            self->m_58 = 0xb;
        } else {
            self->m_58 = 0x11;
        }
        break;
    case 13:
        if (sub_DllField_00070880(self)) {
            self->m_58 = 0xd;
        } else {
            self->m_58 = 0x11;
        }
        break;
    }
    {
        u32 state = self->m_58;
        if (state == 0xe) {
            return 0x4d;
        } else if (state == 0xf) {
            if (sub_DllField_00000550()) {
                u32 handle = sub_DllField_000005C8(self->m_68);
                Unk_C2788_Entry *entries = sub_DllField_00005668(self->m_3c);
                s8 flags[4] = { 0 };
                for (u32 i = 0; i < self->m_3c->vf08(); i++) {
                    void *unit = sub_DllField_00000878(self->m_68, &entries[i]);
                    if (!unit) {
                        flags[i] = 2;
                    } else {
                        flags[i] = sub_DllField_000005D8(unit);
                    }
                }
                u32 count = self->m_3c->vf08();
                sub_DllField_00005360(handle, 0, sub_DllField_00005668(self->m_3c), flags, count, 0);
                sub_DllField_00005670(handle);
                sub_DllField_00003AF0(self->m_24, 1);
                return 0x4f;
            }
        } else if (state == 0x11) {
            ReleaseUnits(self);
            return 0x4c;
        } else if (state == 0x10) {
            u32 busy = sub_DllField_00070880(self);
            if (self->m_11f) {
                if (self->m_d0 && self->m_20) {
                    self->m_28->b.m_54 = 0;
                    sub_DllField_000052F0(self->m_d0);
                }
                if (!busy) {
                    sub_DllField_00003DA8(self->m_24, 1, 4);
                    sub_DllField_00003AF0(self->m_24, 1);
                    ReleaseUnits(self);
                    return 0x4b;
                }
            }
        }
    }
    return 0;
}

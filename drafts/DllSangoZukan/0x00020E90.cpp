//@flags: fpreg
//! DllSangoZukan:0x00020E90 sub_DllSangoZukan_00020E90
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_00020E90.h"

extern "C" s32 sub_DllSangoZukan_000002F8(void *, s32);
extern "C" void *sub_DllSangoZukan_00000360(void *, s32);
extern "C" void *sub_DllSangoZukan_00000368(void *, s32);
extern "C" void *sub_DllSangoZukan_00000370(void *, s32);
extern "C" void *sub_DllSangoZukan_00000378(void *, s32);
extern "C" s32 sub_DllSangoZukan_00000388(void *);
extern "C" void sub_DllSangoZukan_00000390(void *, u16 *, u16 *);
extern "C" s32 sub_DllSangoZukan_000004B8(void *);
extern "C" void sub_DllSangoZukan_00000660(void *, s32);
extern "C" void sub_DllSangoZukan_00000918(Unk_DllSangoZukan_00020E90_Target *, u16, u8, s8, u8);
extern "C" s32 sub_DllSangoZukan_00012120(Unk_DllSangoZukan_struct_00020E90 *);
extern "C" void sub_DllSangoZukan_00012644(void *, void *, void *);
extern "C" void sub_DllSangoZukan_00012F28(Unk_DllSangoZukan_struct_00020E90 *);
extern "C" void sub_DllSangoZukan_000144C4(Unk_DllSangoZukan_struct_00020E90 *);
extern "C" void sub_DllSangoZukan_00015ECC(void *, s8);
extern "C" void sub_DllSangoZukan_00016090(void *, Unk_DllSangoZukan_00020E90_Entry *);
extern "C" void sub_DllSangoZukan_00017FF0(Unk_DllSangoZukan_struct_0000AC48 *, f32);
extern "C" s32 sub_DllSangoZukan_000184C8(Unk_DllSangoZukan_struct_0000AC48 *, u16, u16, s32, f32 *, s32 *);

static __forceinline void ResetMode(Unk_DllSangoZukan_00020E90_Link *link) {
    if (link->m_bd2 != 0 && link->m_bd2 != 1) {
        link->m_bf4 = 0;
    }
}

static __forceinline void Send(Unk_DllSangoZukan_00020E90_Holder *holder, const Unk_DllSangoZukan_00020E90_Entry &e) {
    sub_DllSangoZukan_00000918(&holder->m_0->m_13648, e.m_0, e.m_3, e.m_4, e.m_2);
}

static __forceinline Unk_DllSangoZukan_00020E90_Target *GetTarget(Unk_DllSangoZukan_00020E90_Link *link) {
    Unk_DllSangoZukan_00020E90_Holder *holder = link->m_10;
    Unk_DllSangoZukan_00020E90_Owner *owner = holder->m_0;
    return &owner->m_13648;
}

static __forceinline void SetNo(Unk_DllSangoZukan_struct_00020E90 *self, const s32 &no) {
    if (self->m_5ec != no) {
        {
            s16 value = no;
            self->m_5ec = value;
        }
        if (self->m_5ec != self->m_5ee) {
            ResetMode(self->m_18);
        }
        sub_DllSangoZukan_000144C4(self);
        sub_DllSangoZukan_00012F28(self);
        if (self->m_18->m_4c != 1) {
            sub_DllSangoZukan_00000918(GetTarget(self->m_18), self->m_4c.m_0, self->m_4c.m_3, self->m_4c.m_4, self->m_4c.m_2);
        }
        if (self->m_18->m_44 != 0) {
            sub_DllSangoZukan_00016090(self->m_18->m_44, &self->m_4c);
            sub_DllSangoZukan_00015ECC(self->m_18->m_44, self->m_66d);
        }
    }
}

static __forceinline void Refresh(Unk_DllSangoZukan_struct_0000AC48 *view, f32 value) {
    if ((u32)(value + 0.0001f) != (u32)(view->m_2c + 0.0001f)) {
        sub_DllSangoZukan_00017FF0(view, value);
    }
}

extern "C" void sub_DllSangoZukan_00020E90(Unk_DllSangoZukan_struct_00020E90 *self) {
    Unk_DllSangoZukan_struct_00020E90 * h2 = self;
    switch (self->m_65c) {
    case 2:
        s8 h0 = self->m_66e;
        if (h0 == 0) {
            self->m_6b0 = 0;
            self->m_65c = 1;
        }
        break;
    case 0:
        if (sub_DllSangoZukan_000002F8(h2->m_3c, 0) != 0) {
            Unk_DllSangoZukan_struct_0000AC48 * h0_1 = h2->m_6ac;
            sub_DllSangoZukan_00017FF0(h0_1, h2->m_5ec);
            sub_DllSangoZukan_00000660(h2->m_6ac->m_18, 0);
            h2->m_65c++;
        }
        break;
    case 1:
        {
            void *first = sub_DllSangoZukan_00000360(self->m_18->m_0, 0);
            void *second = sub_DllSangoZukan_00000370(self->m_18->m_0, 0);
            if (self->m_18->m_44 != 0) {
                sub_DllSangoZukan_00012644(self->m_18->m_44, first, second);
            }
            sub_DllSangoZukan_00000360(self->m_18->m_0, 0);
            sub_DllSangoZukan_00000368(self->m_18->m_0, 0);
            sub_DllSangoZukan_00000370(self->m_18->m_0, 0);
            void *param = sub_DllSangoZukan_00000378(self->m_18->m_0, 0);
            {
                u16 a = 0;
                u16 b = 0;
                f32 pos = 0.0f;
                s32 no = 0;
                switch (self->m_6b0) {
                case 0:
                    if (sub_DllSangoZukan_00012120(self) != 0) {
                        self->m_6b0 = 1;
                        break;
                    }
                    if (sub_DllSangoZukan_00000388(param) != 0) {
                        void * h0_0 = param;
                        sub_DllSangoZukan_00000390(h0_0, &a, &b);
                        if (sub_DllSangoZukan_000004B8(h0_0) != 0) {
                            if (self->m_6ac != 0 && sub_DllSangoZukan_000184C8(self->m_6ac, a, b, 0, &pos, &no) != 0) {
                                self->m_6b0 = 2;
                                SetNo(self, no);
                            }
                        }
                    }
                    break;
                case 1:
                    if (sub_DllSangoZukan_00012120(self) == 0) {
                        self->m_6b0 = 0;
                    }
                    break;
                case 2:
                    if (sub_DllSangoZukan_00000388(param) != 0) {
                        sub_DllSangoZukan_00000390(param, &a, &b);
                        if (self->m_6ac != 0 && sub_DllSangoZukan_000184C8(self->m_6ac, a, b, 1, &pos, &no) != 0) {
                            SetNo(self, no);
                        }
                    } else {
                        self->m_6b0 = 0;
                    }
                    break;
                }
            }
            break;
        }
    }
    if (self->m_6ac != 0) {
        Refresh(self->m_6ac, self->m_5ec);
    }
}

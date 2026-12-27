//! DllFieldEventSecretBaseMyBasePc:0x00002B84 sub_DllFieldEventSecretBaseMyBasePc_00002B84
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_Row2B84.h"

typedef Unk_DllFieldEventSecretBaseMyBasePc_Vec3 Vec3;
typedef Unk_DllFieldEventSecretBaseMyBasePc_Chara Chara;
typedef Unk_DllFieldEventSecretBaseMyBasePc_Entry Entry;
typedef Unk_DllFieldEventSecretBaseMyBasePc_Mgr Mgr;
typedef Unk_DllFieldEventSecretBaseMyBasePc_Work Work;
typedef Unk_DllFieldEventSecretBaseMyBasePc_Sys Sys;
typedef Unk_DllFieldEventSecretBaseMyBasePc_Data Data;
typedef Unk_DllFieldEventSecretBaseMyBasePc_Owner Owner;
typedef Unk_DllFieldEventSecretBaseMyBasePc_Self Self;

extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000198(void *, int, s32);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000001A0(void *, s32);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000001B0(int, int, int, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000001C0(s32, s32, s32);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000258(void *);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000260(void *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000270(void *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000288(u16);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000002A8(u32, u32, u32);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000320(Chara *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000360(Chara *);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000368(void *, Entry *);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000440(void *, s32);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000458(Data *);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000460(void *, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000468(void *, u32, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000470(void *, u32, s32);
extern "C" Entry *sub_DllFieldEventSecretBaseMyBasePc_000004A0(Mgr *);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004B8(Chara *, const Vec3 &);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004C0(Mgr *);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004F0(void *, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000004F8(void *, Entry *, s32);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000500(void *);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000508(void *, Mgr *, s32);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000510(void *, Mgr *, s32);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000518(Mgr *);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000520(void *, s32, s32, s32, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000528(Mgr *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000530(Mgr *);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000538(Mgr *);
extern "C" u32 sub_DllFieldEventSecretBaseMyBasePc_00000540(u16);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000548(u8 *, u32);
extern "C" Entry *sub_DllFieldEventSecretBaseMyBasePc_00000550(Mgr *, u16);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000037C4(Owner *, void *);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00003938(Owner *,s32,  void *);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00003C04(Owner *);
extern "C" u8 data_DllFieldEventSecretBaseMyBasePc_00002240[];
extern "C" const Unk_DllFieldEventSecretBaseMyBasePc_Key data_DllFieldEventSecretBaseMyBasePc_000070AC[];

static __forceinline Work *CheckWork(Work *work) {
    if (work == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    return work;
}

static __forceinline s32 UpdateRepeat(Owner *owner, void *source) {
    owner->m_3c = owner->m_38;
    owner->m_38 = 0;
    void *pad = sub_DllFieldEventSecretBaseMyBasePc_00000460(source, 1);
    for (u32 i = 0; i < 4; i++) {
        if (sub_DllFieldEventSecretBaseMyBasePc_00000468(pad, data_DllFieldEventSecretBaseMyBasePc_000070AC[i].m_0, 0)) {
            owner->m_38 = 1;
            if (owner->m_34 != 0) {
                owner->m_34--;
            }
            return;
        }
    }
    owner->m_34 = 0;
}

static __forceinline void SetFirst(Owner *owner, s32 value) {
    if ((u32)(value - 3) < 0x22) {
        owner->m_2c = value;
    } else {
        sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
    }
}

static __forceinline void SetSecond(Owner *owner, s32 value) {
    if ((u32)(value - 3) < 0x22) {
        owner->m_30 = value;
    } else {
        sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
    }
}

extern "C" const void *sub_DllFieldEventSecretBaseMyBasePc_00002B84(Self *self) {
    Chara * h3;
    Data *data = self->m_4->m_70;
    Sys *sys = self->m_4->m_6c;
    void *menu = CheckWork(sys->m_1a0)->m_2c;
    Mgr *mgr = self->m_4->m_48;
    void *list = CheckWork(self->m_4->m_6c->m_1a0)->m_1c;
    u8 *save = &self->m_4->m_70->m_1c->m_0->m_20400;
    f32 h4;
    void *talk = sub_DllFieldEventSecretBaseMyBasePc_00000260(sub_DllFieldEventSecretBaseMyBasePc_00000258(self->m_4->m_74->m_60));
    void * talk_c = talk;
    {
        void *base = self->m_4->m_74->m_64;
        talk = sub_DllFieldEventSecretBaseMyBasePc_00000458(data);
        void *keys = sub_DllFieldEventSecretBaseMyBasePc_00000460(talk, 1);
        if (self->m_18) {
            if (sub_DllFieldEventSecretBaseMyBasePc_00000270(base)) {
                sub_DllFieldEventSecretBaseMyBasePc_000001A0(base, self->m_10);
                Chara *chara = sub_DllFieldEventSecretBaseMyBasePc_000004A0(mgr)->m_4;
                if (chara) {
                    sub_DllFieldEventSecretBaseMyBasePc_000004F0(base, sub_DllFieldEventSecretBaseMyBasePc_00000360(chara) != 0);
                }
                self->m_18 = 0;
            }
            return 0;
        }
        switch (self->m_8) {
        case 0:
            {
                Chara *chara = sub_DllFieldEventSecretBaseMyBasePc_000004A0(mgr)->m_4;
                s32 r_ = UpdateRepeat(self->m_4, talk);
                sub_DllFieldEventSecretBaseMyBasePc_00003938(self->m_4, r_, talk);
                sub_DllFieldEventSecretBaseMyBasePc_000037C4(self->m_4, talk);
                sub_DllFieldEventSecretBaseMyBasePc_00003C04(self->m_4);
                s32 result = sub_DllFieldEventSecretBaseMyBasePc_000004F8(menu, sub_DllFieldEventSecretBaseMyBasePc_000004A0(mgr), 0xff);
                if (!(result)) {
                    sub_DllFieldEventSecretBaseMyBasePc_00000440(CheckWork(self->m_4->m_6c->m_1a0)->m_30, 1);
                } else {
                    sub_DllFieldEventSecretBaseMyBasePc_00000440(CheckWork(self->m_4->m_6c->m_1a0)->m_30, 2);
                }
                if (sub_DllFieldEventSecretBaseMyBasePc_00000470(keys, 0x10, 1)) {
                    s32 h11 = result;
                    s32 h14 = h11;
                    switch (h14) {
                    case 0:
                        Mgr * h8 = mgr;
                        h4 = 0.0f;
                        sub_DllFieldEventSecretBaseMyBasePc_000004B8(chara, Vec3(h4, h4, h4));
                        sub_DllFieldEventSecretBaseMyBasePc_000004C0(mgr);
                        sub_DllFieldEventSecretBaseMyBasePc_00000500(menu);
                        sub_DllFieldEventSecretBaseMyBasePc_00000508(menu, mgr, 1);
                        sub_DllFieldEventSecretBaseMyBasePc_00000510(menu, h8, 1);
                        sub_DllFieldEventSecretBaseMyBasePc_00000518(h8);
                        sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x6001F, 0, -1, 0);
                        self->m_4->m_88 = 1;
                        return data_DllFieldEventSecretBaseMyBasePc_00002240;
                    case 2:
                        sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60021, 0, -1, 0);
                        sub_DllFieldEventSecretBaseMyBasePc_00000198(talk_c, 0x18, self->m_14);
                        sub_DllFieldEventSecretBaseMyBasePc_00000520(base, self->m_10, self->m_14, 1, 1);
                        self->m_18 = 1;
                        break;
                    case 3:
                        sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60021, 0, -1, 0);
                        Chara * h5 = chara;
                        u32 h0 = sub_DllFieldEventSecretBaseMyBasePc_00000288(h5->m_4);
                        if (h0 == 5) {
                            sub_DllFieldEventSecretBaseMyBasePc_00000198(talk_c, 0x1c, self->m_14);
                            sub_DllFieldEventSecretBaseMyBasePc_00000520(base, self->m_10, self->m_14, 0, 1);
                        } else {
                            sub_DllFieldEventSecretBaseMyBasePc_00000198(talk_c, 0x10, self->m_14);
                            sub_DllFieldEventSecretBaseMyBasePc_00000520(base, self->m_10, self->m_14, 1, 1);
                        }
                        self->m_18 = 1;
                        break;
                    }
                    break;
                } else {
                    Mgr * h13 = mgr;
                    if (!(sub_DllFieldEventSecretBaseMyBasePc_00000470(keys, 0x20, 0))) {
                        if (sub_DllFieldEventSecretBaseMyBasePc_00000470(keys, 0x80, 0)) {
                            u16 kind = sub_DllFieldEventSecretBaseMyBasePc_000004A0(mgr)->m_4->m_4;
                            switch (kind) {
                            case 0xad:
                                sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60021, 0, -1, 0);
                                sub_DllFieldEventSecretBaseMyBasePc_00000198(talk_c, 0x16, self->m_14);
                                sub_DllFieldEventSecretBaseMyBasePc_00000520(base, self->m_10, self->m_14, 1, 1);
                                self->m_18 = 1;
                                return 0;
                            case 0x13:
                            case 0x14:
                            case 0x15:
                            case 0x16:
                            case 0x17:
                                u32 h12 = sub_DllFieldEventSecretBaseMyBasePc_00000540(kind);
                                s32 h7 = sub_DllFieldEventSecretBaseMyBasePc_00000548(save, (u8)h12);
                                s32 h9 = h7;
                                if (h9) {
                                    sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60021, 0, -1, 0);
                                    sub_DllFieldEventSecretBaseMyBasePc_00000198(talk_c, 0x17, self->m_14);
                                    sub_DllFieldEventSecretBaseMyBasePc_00000520(base, self->m_10, self->m_14, 0, 1);
                                    self->m_18 = 1;
                                    return 0;
                                }
                                break;
                            }
                            sub_DllFieldEventSecretBaseMyBasePc_00000500(menu);
                            sub_DllFieldEventSecretBaseMyBasePc_00000508(menu, mgr, 0);
                            if (chara->m_4c) {
                                sub_DllFieldEventSecretBaseMyBasePc_00000320(chara);
                            }
                            u16 count = mgr->m_140;
                            u16 i = 0;
                            for (; i < count; i++) {
                                Chara *member = sub_DllFieldEventSecretBaseMyBasePc_00000550(mgr, i)->m_4;
                                if (member->m_4c) {
                                    sub_DllFieldEventSecretBaseMyBasePc_00000320(member);
                                }
                            }
                            sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60032, 0, -1, 0);
                            self->m_4->m_88 = 1;
                            self->m_8 = 1;
                        } else if (sub_DllFieldEventSecretBaseMyBasePc_00000470(keys, 0x100, 1) || sub_DllFieldEventSecretBaseMyBasePc_00000470(keys, 0x200, 1)) {
                            h3 = chara;
                            if (!sub_DllFieldEventSecretBaseMyBasePc_00000360(h3)) {
                                sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60021, 0, -1, 0);
                                sub_DllFieldEventSecretBaseMyBasePc_00000198(talk_c, 0x1b, self->m_14);
                                sub_DllFieldEventSecretBaseMyBasePc_00000520(base, self->m_10, self->m_14, 1, 1);
                                self->m_18 = 1;
                            }
                        }
                    } else {
                        f32 h10 = 0.0f;
                        f32 h1 = 0.0f;
                        sub_DllFieldEventSecretBaseMyBasePc_000004B8(chara, Vec3(h1, h10, h10));
                        sub_DllFieldEventSecretBaseMyBasePc_000004C0(mgr);
                        Owner *owner = self->m_4;
                        SetFirst(owner, sub_DllFieldEventSecretBaseMyBasePc_00000528(mgr));
                        Owner *owner2 = self->m_4;
                        SetSecond(owner2, sub_DllFieldEventSecretBaseMyBasePc_00000530(mgr));
                        Mgr * h6 = h13;
                        sub_DllFieldEventSecretBaseMyBasePc_00000538(h6);
                        sub_DllFieldEventSecretBaseMyBasePc_00000500(menu);
                        sub_DllFieldEventSecretBaseMyBasePc_00000518(h6);
                        sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60032, 0, -1, 0);
                        return data_DllFieldEventSecretBaseMyBasePc_00002240;
                    }
                    break;
                }
            }
        case 1:
            {
                Mgr * h2 = mgr;
                sub_DllFieldEventSecretBaseMyBasePc_00000368(list, sub_DllFieldEventSecretBaseMyBasePc_000004A0(h2));
                u16 count = mgr->m_140;
                for (u16 i = 0; count > i; i++) {
                    sub_DllFieldEventSecretBaseMyBasePc_00000368(list, sub_DllFieldEventSecretBaseMyBasePc_00000550(mgr, i));
                }
                sub_DllFieldEventSecretBaseMyBasePc_00000518(mgr);
                return data_DllFieldEventSecretBaseMyBasePc_00002240;
            }
        }
    }
    return 0;
}

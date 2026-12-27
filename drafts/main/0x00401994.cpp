//@flags: fpreg
//! 0x00401994 sub_main_00401994
#include "types.h"
#include "main/Unk_sub_main_00401994.h"

extern "C" const Unk_401994_Step data_00587130[6];
extern "C" const Unk_401994_Entry data_00585FEE[21];

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" void sub_main_0011F5FC(Unk_main_CueReader *r, u32 mons, u32 form);
extern "C" u32 sub_main_001532D8(Unk_main_CueReader *r);
extern "C" u32 sub_main_00153310(Unk_main_CueReader *r);
extern "C" u32 sub_main_003B4458(Unk_main_CueReader *r, u32 kind);
extern "C" u8 *sub_main_0019BF60(Unk_401994_Ctx *ctx);
extern "C" void sub_main_0019C2C8(Unk_401994_Query *q, s32 a, Unk_401994_Area *area);
extern "C" void sub_main_0019C2D0(Unk_401994_Query *q, u8 *p, s32 n);
extern "C" Unk_401994_Holder *sub_main_0019C360(Unk_401994_Ctx *ctx);
extern "C" void sub_main_0019C898(void *snd, u8 bgm);
extern "C" void sub_main_0019C8A0(void *snd, u32 a, u32 b);
extern "C" void sub_main_0019C8A8(void *snd, Unk_main_CueReader *r, u32 n, u8 kind, u32 f0, u32 f1, u8 bgm, u32 f2, u32 f3, u32 f4);
extern "C" void sub_main_0019C8B0(void *snd, Unk_401994_Desc *d, u32 n, u8 kind, u32 f0, u32 f1, u8 bgm, u32 f2, u32 f3, u32 f4);
extern "C" void sub_main_003016E0(void *dst, u32 size);
extern "C" void sub_main_0035F958(u32 mons, Unk_main_struct_00402734_A1 *rec, u8 *outA, u8 *outB, u8 *outC);
extern "C" Unk_main_CueReader *sub_main_00402734(Unk_401994_Self *self, Unk_main_struct_00402734_A1 *rec, u32 *kind, u8 *flag);
extern "C" void sub_main_004673C8(Unk_main_struct_00402734_A1 *rec, Unk_main_CueReader *r, s32 a);
extern "C" void sub_main_00467B5C(Unk_main_struct_00402734_A1 *rec, u32 mons);
extern "C" void sub_main_0046BB7C(Unk_401994_Desc *d, Unk_main_CueReader *r);
extern "C" s32 sub_main_004E3900(u8 *p, u32 *keys, u32 count, Unk_401994_Query *q, f32 range, s32 a);
extern "C" s32 sub_main_004EB40C(Unk_main_struct_00402734_A1 *rec, u32 mons, s32 a);
extern "C" s32 sub_main_004EB490(Unk_main_struct_00402734_A1 *rec, u32 mons);

static __forceinline void UpdatePoke(Unk_401994_Self *self, Unk_main_CueReader *r, u32 mons, u32 form) {
    if (!(sub_main_00153310(r) != mons || sub_main_001532D8(r) != form)) {
        return;
    }
    if (sub_main_00153310(r) == mons) {
        sub_main_003B4458(r, form);
    } else {
        sub_main_0011F5FC(r, mons, form);
    }
    self->m_b4 = 1;
}

static __forceinline void ClearPoke(Unk_401994_Self *self, Unk_main_CueReader *r) {
    if (r != 0 && sub_main_00153310(r) != 0) {
        sub_main_0011F5FC(r, 0, 0);
        self->m_b4 = 1;
    }
}

static __forceinline void Entry(Unk_401994_Ctx *ctx, Unk_401994_Obj *obj, Unk_main_CueReader *r) {
    Unk_main_struct_00402734_A1 *rec = &ctx->m_60->m_1c->m_0->m_13648;
    if (obj != 0 && obj->m_59 != 0) {
        if (!sub_main_004EB490(rec, sub_main_00153310(r))) {
            sub_main_004673C8(rec, r, 1);
            sub_main_00467B5C(rec, sub_main_00153310(r));
        }
    }
}

static __forceinline u32 FindStep(f32 t) {
    for (u32 i = 0; i < 6; i += 2) {
        if (data_00587130[i].m_0 >= t) {
            return data_00587130[i].m_4;
        }
        if (data_00587130[i + 1].m_0 >= t) {
            return data_00587130[i + 1].m_4;
        }
    }
    return 0;
}

static __forceinline u32 MotionKind(u32 motion, u32 kind) {
    if (motion - 0xb <= 4) {
        return motion;
    }
    return kind;
}

static __forceinline bool Ask1(s32 index) {
    if (index == -1) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(u32 mons) {
    if (mons == 0) {
        return true;
    }
    return false;
}

static __forceinline u32 Step1(Unk_401994_Self * &self, u32 kind, Unk_main_CueReader * &reader, u32 state, u32 mons, u32 form) {
    if (mons != 0 || state == 5) {
        reader = self->m_a4;
        UpdatePoke(self, reader, mons, form);
        kind = 0xd;
    } else {
        reader = self->m_a4;
        ClearPoke(self, reader);
    }
    return kind;
}
static __forceinline s8 Step2(Unk_401994_Self * &self, Unk_401994_Obj *obj) {
    s8 flag = obj->m_59;
            if (flag == 0 && self->m_b2 != 0) {
                self->m_c2 = 0;
                self->m_c4 = 0;
            }
    return flag;
}
extern "C" void sub_main_00401994(Unk_401994_Self *self, Unk_401994_Ctx *ctx) {
    {
        u32 kind = 0xff;
        u32 bgm = 0;
        Unk_main_CueReader *reader = 0;
        u32 state = 0;
        Unk_401994_Sys *sys = ctx->m_60->m_1c;
        Unk_main_struct_00402734_A1 *rec = &sys->m_0->m_13648;
        Unk_401994_Obj *obj = sys->m_1f0;
        Unk_401994_Obj * obj_self = obj;
        if (obj_self != 0) {
            s8 flag = Step2(self, obj);
            self->m_b2 = flag;
            u32 motion = obj_self->m_55;
            if (self->m_ae != motion) {
                self->m_ae = motion;
            }
            kind = MotionKind(motion, kind);
        }
        if (obj_self == 0 || obj_self->m_59 == 0) {
            self->m_c6 = 0;
            self->m_c8 = 0;
        }
        if (self->m_c2 != 0) {
            u32 mons = self->m_c2;
            reader = self->m_a4;
            UpdatePoke(self, reader, mons, self->m_c4);
            Entry(ctx, obj_self, reader);
            if (sub_main_004EB40C(rec, mons, 0)) {
                kind = 2;
            } else {
                kind = 1;
            }
            state = 4;
        } else if (self->m_a0 != 0) {
            state = 1;
            if (self->m_2c < 0x708) {
                self->m_2c++;
            }
            u32 next;
            u8 * h0 = &self->m_b4;
            reader = sub_main_00402734(self, rec, &next, h0);
            if (next != 0xff) {
                kind = next;
            }
            if (reader != 0) {
                bgm = FindStep(self->m_3c);
            }
            if (kind == 0) {
                sub_00126174(0, 0, 0);
            }
        } else if (self->m_99 != 0) {
            self->m_c6 = 0;
            self->m_c8 = 0;
            state = 6;
            u32 next = 0xff;
            switch (self->m_99) {
            case 0:
                break;
            case 1:
                next = 0xe;
                break;
            case 2:
                next = 0xf;
                break;
            case 3:
                next = 0x12;
                break;
            case 4:
                next = 0x11;
                break;
            case 5:
                next = 0x10;
                break;
            }
            self->m_99 = 0;
            reader = self->m_a4;
            if (next != 0xff) {
                kind = next;
            }
            ClearPoke(self, reader);
        } else {
            u32 form = self->m_c0;
            u32 mons = self->m_be;
            if (mons != 0) {
                reader = self->m_a4;
                state = 2;
                UpdatePoke(self, reader, mons, form);
                if (sub_main_004EB40C(rec, mons, 0)) {
                    kind = 2;
                } else {
                    kind = 1;
                }
            } else {
                Unk_401994_Area *area = ctx->m_10c;
                Unk_401994_Data *data = sub_main_0019C360(ctx)->m_c;
                Unk_401994_Query query;
                sub_main_0019C2C8(&query, area->m_7c, area);
                Unk_401994_Query * arg1_0 = &query;
                sub_main_0019C2D0(arg1_0, data->m_e8, 1);
                f32 range = 27.0f;
                s32 index;
                {
                    u32 keys[64];
                    sub_main_003016E0(keys, sizeof(keys));
                    for (u32 i = 0; i < 21; i++) {
                        keys[i] = data_00585FEE[i].m_0;
                    }
                    index = sub_main_004E3900(sub_main_0019BF60(ctx), keys, 21, &query, range, 0);
                }
                if (!Ask1(index)) {
                    u32 packed = data_00585FEE[index].m_2;
                    reader = self->m_a4;
                    state = 3;
                    u32 newMons = packed & 0x3ff;
                    UpdatePoke(self, reader, newMons, packed >> 10);
                    Entry(ctx, obj_self, reader);
                    if (sub_main_004EB40C(rec, newMons, 0)) {
                        kind = 2;
                    } else {
                        kind = 1;
                    }
                } else {
                    mons = self->m_c6;
                    form = self->m_c8;
                    if (!Ask2(mons)) {
                        state = 5;
                    }
                    kind = Step1(self, kind, reader, state, mons, form);
                }
            }
        }
        if (self->m_af != bgm && state == 1) {
            void *bgmSnd = ctx->m_174;
            if (bgmSnd != 0) {
                self->m_af = bgm;
                sub_main_0019C898(bgmSnd, bgm);
            }
        }
        if (self->m_ae != kind || self->m_b4 != 0) {
            void *snd = ctx->m_174;
            if (snd != 0) {
                if (!(obj_self != 0 && obj_self->m_59 != 0 && (kind == 0xff || kind == 0x10) && self->m_b0 == 6)) {
                    u32 kind_in = kind;
                    self->m_ae = kind_in;
                    self->m_b0 = state;
                    if (kind == 0xff) {
                        if (obj_self != 0 && obj_self->m_59 == 0) {
                            sub_main_0019C8A0(snd, 0, 0);
                        }
                    } else if (sub_main_00153310(reader) != 0 || state == 6) {
                        if (reader != 0) {
                            u32 loop = 1;
                            if (kind == 1 || kind == 2) {
                                loop = 0;
                            }
                            u32 a = 0;
                            u32 b = 0;
                            u32 c = 0;
                            if (state == 1) {
                                a = self->m_ac != 0;
                                if (self->m_ad != 0) {
                                    b = 1;
                                }
                                c = self->m_15;
                            }
                            u8 outB;
                            if (state != 5) {
                                u32 arg2_9 = c;
                                sub_main_0019C8A8(snd, reader, 10, kind, loop, self->m_b1 != 0, bgm, a, b, arg2_9);
                            } else {
                                Unk_401994_Desc desc;
                                u8 outA;
                                u8 outC;
                                sub_main_0046BB7C(&desc, reader);
                                sub_main_0035F958(sub_main_00153310(reader), rec, &outA, &outB, &outC);
                                desc.m_2 = outA;
                                desc.m_3 = outB;
                                desc.m_4 = outC;
                                sub_main_0019C8B0(snd, &desc, 10, kind, loop, self->m_b1 != 0, bgm, a, b, c);
                            }
                        } else {
                            sub_00126174(0, 0, 0);
                        }
                    }
                }
            }
        }
    }
    self->m_b4 = 0;
}

//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x000012A4 sub_DllFieldEventSecretBaseMyBasePc_000012A4
#include "types.h"
#include "Vec3.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_00000CEC.h"
#include "iface/Unk_iface_field_secretBase_layout_IState.h"

typedef Unk_iface_field_secretBase_layout_IState *(*StateFactory)(Unk_SecretBaseMyBasePc_PcWork *work);

extern "C" {
extern f32 data_005A5730[];
void sub_DllFieldEventSecretBaseMyBasePc_000001C0(s32 a, s32 b, s32 c);
Unk_PcEvent_Panel *sub_DllFieldEventSecretBaseMyBasePc_000001F0(Unk_SecretBaseMyBasePc_Field *field);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000270(Unk_SecretBaseMyBasePc_Layout *layout);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000278(Unk_SecretBaseMyBasePc_Layout *layout);
void sub_DllFieldEventSecretBaseMyBasePc_000002A8(u32 a, u32 b, u32 c);
void sub_DllFieldEventSecretBaseMyBasePc_00000318(Unk_PcEvent_Actor *actor, s32 flag);
void sub_DllFieldEventSecretBaseMyBasePc_00000320(Unk_PcEvent_Actor *actor);
void sub_DllFieldEventSecretBaseMyBasePc_00000328(Unk_PcEvent_Actor *actor, void *p, s32 a, s32 b);
void sub_DllFieldEventSecretBaseMyBasePc_00000330(Unk_PcEvent_Actor *actor, f32 turn);
void sub_DllFieldEventSecretBaseMyBasePc_00000338(Unk_PcEvent_List *list, Unk_PcEvent_Slot *slot, s32 a, s32 b);
void sub_DllFieldEventSecretBaseMyBasePc_00000340(Unk_SecretBaseMyBasePc_Layout *layout, Unk_SecretBaseMyBasePc_StrBuf *text);
void sub_DllFieldEventSecretBaseMyBasePc_00000348(Unk_SecretBaseMyBasePc_Layout *layout);
void sub_DllFieldEventSecretBaseMyBasePc_00000350(Unk_SecretBaseMyBasePc_Layout *layout);
u8 sub_DllFieldEventSecretBaseMyBasePc_00000358(void *goods, u16 item);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000360(Unk_PcEvent_Actor *actor);
void sub_DllFieldEventSecretBaseMyBasePc_00000368(void *goods, Unk_PcEvent_Slot *slot);
void sub_DllFieldEventSecretBaseMyBasePc_00000370(void *goods);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000378(void *goods, u8 place);
Unk_PcEvent_Slot *sub_DllFieldEventSecretBaseMyBasePc_00000380(void *goods, u8 place);
void *sub_DllFieldEventSecretBaseMyBasePc_00000388(Unk_SecretBaseMyBasePc_Layout *layout);
void sub_DllFieldEventSecretBaseMyBasePc_00000390(Unk_PcEvent_Actor *actor, const Vec3 &pos);
void sub_DllFieldEventSecretBaseMyBasePc_00000398(Unk_PcEvent_Actor *actor, Unk_PcEvent_ActorSize *size);
void sub_DllFieldEventSecretBaseMyBasePc_000003A0(Unk_SecretBaseMyBasePc_Layout *layout, f32 size, f32 rate, f32 height);
s32 sub_DllFieldEventSecretBaseMyBasePc_000003A8(Unk_SecretBaseMyBasePc_Layout *layout);
void sub_DllFieldEventSecretBaseMyBasePc_000003B0(Unk_SecretBaseMyBasePc_Layout *layout);
void sub_DllFieldEventSecretBaseMyBasePc_00003C04(Unk_SecretBaseMyBasePc_PcWork *work);
Unk_iface_field_secretBase_layout_IState *sub_DllFieldEventSecretBaseMyBasePc_00004684(Unk_SecretBaseMyBasePc_PcWork *work);
Unk_iface_field_secretBase_layout_IState *sub_DllFieldEventSecretBaseMyBasePc_000046F4(Unk_SecretBaseMyBasePc_PcWork *work);
}

static __forceinline Unk_SecretBaseMyBasePc_Base *GetBase(Unk_SecretBaseMyBasePc_Field *const &field) {
    Unk_SecretBaseMyBasePc_Base *base = field->m_1A0;
    if (!base) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    return base;
}

static __forceinline void Release(Unk_PcEvent_Actor *actor) {
    if (actor->m_4c != 0) {
        sub_DllFieldEventSecretBaseMyBasePc_00000320(actor);
    }
}

static __forceinline void CloseHelp(Unk_SecretBaseMyBasePc_Pc *self) {
    sub_DllFieldEventSecretBaseMyBasePc_00000350(self->m_4->m_74->m_64);
    self->m_14 = false;
    self->m_18 = 0;
}

static __forceinline const f32 &MaxRef(const f32 &a, const f32 &b) {
    return a >= b ? a : b;
}

static __forceinline s32 Value1(s32 val_1, s32 c_1) { s32 r = val_1 - c_1; return r; }
static __forceinline s32 Rest(const Unk_SecretBaseMyBasePc_Stock *stock) {
    s32 rest = Value1(stock->m_8, stock->m_C);
    rest += stock->m_10;
    return rest;
}

extern "C" StateFactory sub_DllFieldEventSecretBaseMyBasePc_000012A4(Unk_SecretBaseMyBasePc_Pc *self) {
    s32 decided;
    f32 height;
    Unk_SecretBaseMyBasePc_Stock *stock;
    u16 category;
    void *goods = GetBase(self->m_4->m_6C)->m_1C;
    Unk_SecretBaseMyBasePc_PcWork *work = self->m_4;
    Unk_PcEvent_Slot *&shown = work->m_44;
    Unk_SecretBaseMyBasePc_Field *field = work->m_6C;
    Unk_SecretBaseMyBasePc_Layout *layout = work->m_74->m_64;
    s32 kept = 0;
    stock = static_cast<Unk_SecretBaseMyBasePc_Stock *>(GetBase(field)->m_2C);
    switch (self->m_8) {
    case 0:
        if (sub_DllFieldEventSecretBaseMyBasePc_00000278(layout) == -1) {
            return 0;
        }
        self->m_8 = 1;
        // fall through
    case 1:
        {
            decided = sub_DllFieldEventSecretBaseMyBasePc_00000270(layout);
            s32 item = sub_DllFieldEventSecretBaseMyBasePc_00000278(layout);
            s32 num = Rest(stock);
            if (decided != 0) {
                if (self->m_C == 0xae) {
                    self->m_4->m_60 = 0xff;
                    if (shown) {
                        sub_DllFieldEventSecretBaseMyBasePc_000002A8(kept, 0, 0);
                        Release(shown->m_4);
                    }
                    self->m_8 = 4;
                } else if (item == 0xae) {
                    self->m_4->m_60 = self->m_C;
                    if (shown && shown->m_4->m_4c != 0) {
                        sub_DllFieldEventSecretBaseMyBasePc_00000320(shown->m_4);
                    }
                    self->m_8 = 4;
                } else if (num == 0) {
                    sub_DllFieldEventSecretBaseMyBasePc_00000340(layout, self->m_20);
                    sub_DllFieldEventSecretBaseMyBasePc_00000348(layout);
                } else {
                    self->m_4->m_60 = self->m_C;
                    Unk_PcEvent_Actor *actor = shown->m_4;
                    if (actor->m_4c != 0) {
                        sub_DllFieldEventSecretBaseMyBasePc_00000320(actor);
                    }
                    sub_DllFieldEventSecretBaseMyBasePc_00000328(actor, sub_DllFieldEventSecretBaseMyBasePc_000001F0(field)->m_34, 0, 0);
                    sub_DllFieldEventSecretBaseMyBasePc_00000330(actor, 0.0f);
                    sub_DllFieldEventSecretBaseMyBasePc_00000338(self->m_4->m_48, shown, 0, 0);
                    sub_DllFieldEventSecretBaseMyBasePc_00003C04(self->m_4);
                    shown = 0;
                    return sub_DllFieldEventSecretBaseMyBasePc_000046F4;
                }
            } else {
                if (item == 0xae) {
                    CloseHelp(self);
                    if (!shown) {
                        layout->m_F8 = 1;
                        self->m_C = item;
                    } else {
                        layout->m_F8 = 0;
                        if (shown) {
                            Release(shown->m_4);
                        }
                        self->m_8 = 2;
                    }
                } else if (!shown) {
                    layout->m_F8 = 0;
                    self->m_9 = sub_DllFieldEventSecretBaseMyBasePc_00000358(goods, item);
                    self->m_8 = 3;
                } else if (shown->m_4->m_4 != item) {
                    layout->m_F8 = 0;
                    Release(shown->m_4);
                    self->m_8 = 2;
                } else {
                    layout->m_F8 = 1;
                    self->m_C = item;
                    CloseHelp(self);
                    Unk_PcEvent_Actor *actor = shown->m_4;
                    sub_DllFieldEventSecretBaseMyBasePc_00000318(actor, 1);
                    f32 slow = 4.0f;
                    if (sub_DllFieldEventSecretBaseMyBasePc_00000360(actor) == 0) {
                        self->m_10 = 0.0f;
                    } else {
                        self->m_10 -= 0.06666667f * data_005A5730[0] / slow;
                        if (self->m_10 < data_005A5730[0] * -2.0f) {
                            self->m_10 += data_005A5730[0] * 2.0f;
                        }
                    }
                    sub_DllFieldEventSecretBaseMyBasePc_00000330(actor, self->m_10);
                }
            }
            break;
        }
    case 2:
        if (shown) {
            sub_DllFieldEventSecretBaseMyBasePc_00000368(goods, shown);
            shown = 0;
        }
        self->m_8 = 1;
        break;
    case 4:
        if (shown) {
            sub_DllFieldEventSecretBaseMyBasePc_00000368(goods, shown);
            shown = 0;
        }
        return sub_DllFieldEventSecretBaseMyBasePc_00004684;
    case 3:
        self->m_14 = true;
        sub_DllFieldEventSecretBaseMyBasePc_00000370(goods);
        if (sub_DllFieldEventSecretBaseMyBasePc_00000378(goods, self->m_9) != 0) {
            shown = sub_DllFieldEventSecretBaseMyBasePc_00000380(goods, self->m_9);
            Unk_PcEvent_Actor *actor = shown->m_4;
            Unk_SecretBaseMyBasePc_Field *owner = self->m_4->m_6C;
            actor->vf15(&owner, 1);
            sub_DllFieldEventSecretBaseMyBasePc_00000328(actor, sub_DllFieldEventSecretBaseMyBasePc_00000388(layout), 0, 0);
            Vec3 pos;
            pos.Set(0.0f, 0.0f, 0.0f);
            sub_DllFieldEventSecretBaseMyBasePc_00000390(actor, pos);
            if (sub_DllFieldEventSecretBaseMyBasePc_00000360(actor) == 0) {
                self->m_10 = 0.0f;
            }
            sub_DllFieldEventSecretBaseMyBasePc_00000330(actor, self->m_10);
            Unk_PcEvent_ActorSize size;
            sub_DllFieldEventSecretBaseMyBasePc_00000398(actor, &size);
            f32 width = size.m_0;
            f32 depth = size.m_8;
            height = size.m_4 * 0.083333336f;
            category = self->m_4->m_20;
            width = MaxRef(width, depth);
            width = MaxRef(width, height);
            width = MaxRef(width, 2.0f);
            f32 rate;
            f32 lift;
            switch (category) {
            case 5:
                rate = 0.0f;
                lift = 10.0f;
                break;
            case 6:
                rate = 0.0f;
                lift = 5.0f;
                break;
            default:
                rate = 1.0f;
                lift = 0.0f;
                break;
            }
            sub_DllFieldEventSecretBaseMyBasePc_000003A0(layout, width, rate, lift);
            sub_DllFieldEventSecretBaseMyBasePc_00000318(actor, 0);
            self->m_9 = 0xff;
            self->m_8 = 1;
        }
        break;
    }
    if (sub_DllFieldEventSecretBaseMyBasePc_00000278(layout) != 0xae) {
        if (self->m_14) {
            if (self->m_18 <= 5) {
                self->m_18++;
            } else if (sub_DllFieldEventSecretBaseMyBasePc_000003A8(layout) == 0) {
                sub_DllFieldEventSecretBaseMyBasePc_000003B0(layout);
            }
        }
    } else if (self->m_14) {
        CloseHelp(self);
    }
    return 0;
}

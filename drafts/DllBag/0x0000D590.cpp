//! DllBag:0x0000D590 sub_DllBag_0000D590
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_D590.h"

extern "C" void sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBag_00000240(void *a0);
extern "C" void sub_DllBag_00000248(Unk_main_LytHolder *a0, s32 a1, s32 a2, const Vec3 &pos);
extern "C" void sub_DllBag_00000270(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" u16 *sub_DllBag_0000A7BC(Unk_DllBag_D590_Self *self);
extern "C" void sub_DllBag_0000ACAC(Unk_DllBag_D590_Self *self, s32 step);
extern "C" void sub_DllBag_0000AE28(Unk_DllBag_D590_Self *self);
extern "C" void sub_DllBag_0000AFAC(Unk_DllBag_D590_Obj *obj, void *a1, u32 idx);
extern "C" s32 sub_DllBag_0000B004(Unk_DllBag_D590_Ctx *ctx);
extern "C" void sub_DllBag_0000C178(Unk_DllBag_D590_Obj *obj, void *a1, Unk_Rec4_DllBag_0000C178 *rec, void *a3, s32 a4, s32 a5);
extern "C" void sub_DllBag_0000C7B4(Unk_DllBag_D590_Self *self);

static __forceinline Unk_DllBag_D590_Part * MovePane(Unk_DllBag_D590_Obj *obj) {
    sub_DllBag_00000248(obj->m_8, 1, 0xb0, Vec3Init(-320.0f, 0.0f, 0.0f));
}

static __forceinline void SetMessage(Unk_DllBag_D590_Part *p, u16 item, u16 kind) {
    p->m_0->m_40 = item;
    p->m_0->m_42 = kind;
}

static __forceinline s32 StartFade(Unk_DllBag_D590_Self *self) {
    const s32 &k = 0;
    sub_DllBag_00000270(2, k, 8, 0);
    self->m_8.m_40 = 1;
    return 2;
}

extern "C" s32 sub_DllBag_0000D590(Unk_DllBag_D590_Self *self) {
    Unk_DllBag_D590_Flow *flow;
    Unk_DllBag_D590_Part *part;
    Unk_DllBag_D590_Part *p;
    u16 *item;
    s32 result;
    Unk_DllBag_D590_Req *req;
    s32 result_c;
    flow = self->m_58;
    part = &self->m_8;
    if (flow->m_4->m_24->m_88 == 0) {
        switch (sub_DllBag_00000240(flow->m_14)) {
        case 7:
            {
                p = &self->m_8;
                item = sub_DllBag_0000A7BC(self);
                if (item == 0) {
                    s32 kept = 0;
                    sub_DllBag_00000218(0, 0, kept);
                    p->m_0->m_40 = 0;
                    p->m_0->m_42 = 0;
                    p->m_3c = 0x4d;
                } else {
                    p->m_0->m_40 = *item;
                    p->m_0->m_42 = 0;
                    p->m_3c = 0x4d;
                }
                self->m_8.m_44 = 0;
                return StartFade(self);
            }
        case 9:
            {
                sub_DllBag_0000C7B4(self);
                Unk_Rec4_DllBag_0000C178 rec;
                rec.m_0 = flow->m_4c.m_0;
                rec.m_2 = flow->m_4c.m_2;
                sub_DllBag_0000C178(flow->m_0, flow->m_10, &rec, self->m_5c, part->m_30 != 0, 1);
            }
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 10:
            return 0x4a;
        }
    }
    result = sub_DllBag_0000B004(flow->m_4);
    s32 h0 = result - 9;
    switch (result) {
    case 1:
        sub_DllBag_0000AFAC(flow->m_0, self->m_5c, 0);
        result_c = result;
        MovePane(flow->m_0);
        sub_DllBag_0000AE28(self);
        return 9;
    case 3:
        Unk_DllBag_D590_Part * r_ = MovePane(flow->m_0);
        SetMessage(r_, 0, 1);
        self->m_8.m_44 = 0;
        self->m_8.m_3c = 0x4d;
        return StartFade(self);
    case 4:
        MovePane(flow->m_0);
        SetMessage(part, 0, 0);
        self->m_8.m_44 = 0;
        self->m_8.m_3c = 0x4d;
        return StartFade(self);
    case 7:
        sub_DllBag_00000218(0, 0, 0);
        break;
    case 5:
        sub_DllBag_0000ACAC(self, -1);
        return 0x4a;
    case 6:
        sub_DllBag_0000ACAC(self, 1);
        break;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        {
            req = &self->m_58->m_60;
            req->m_words[0] = 0;
            req->m_words[1] = 0;
            req->m_words[2] = 0;
            req->m_words[3] = 0;
            req->m_words[4] = 0;
            req->m_words[5] = 0;
            req->m_words[6] = 0;
            req->m_words[7] = 0;
            req->m_words[8] = 0;
            req->m_words[9] = 0;
            req->m_words[10] = 0;
            req->m_head.m_kind = h0;
            req->m_head.m_value = self->m_8.m_34;
            return 8;
        }
    }
    return 0x4a;
}

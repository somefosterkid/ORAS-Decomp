//@flags: fpreg
//! DllSangoIntro:0x00001924 sub_DllSangoIntro_00001924
#include "types.h"
#include "DllSangoIntro/Unk_sub_DllSangoIntro_000039B4_Arg0.h"
#include "DllSangoIntro/Unk_DllSangoIntro_00001924_types.h"

extern "C" void sub_DllSangoIntro_00000260(Unk_DllSangoIntro_00001924_Seq *);
extern "C" void sub_DllSangoIntro_00000268(Unk_DllSangoIntro_00001924_Seq *, s32);
extern "C" s32 sub_DllSangoIntro_000003E0(u8 *);
extern "C" s32 sub_DllSangoIntro_000003E8(s32, Unk_DllSangoIntro_00001924_Pos, Unk_DllSangoIntro_00001924_Param *);
extern "C" s32 sub_DllSangoIntro_000003F0(Unk_DllSangoIntro_00001924_Seq *);
extern "C" s32 sub_DllSangoIntro_000003F8(Unk_DllSangoIntro_00001924_Seq *, s32);
extern "C" void sub_DllSangoIntro_00000400(u32, u32, s32, u32);
extern "C" void *sub_DllSangoIntro_00000408(void *);
extern "C" void sub_DllSangoIntro_00000410(void *, s32);
extern "C" void sub_DllSangoIntro_00000418(void *, s32);
extern "C" void sub_DllSangoIntro_00000420(s32, void *, s32, s32);
extern "C" void sub_DllSangoIntro_00001D38(Unk_DllSangoIntro_00001924_Self *);
extern "C" void sub_DllSangoIntro_00003794(Unk_DllSangoIntro_00001924_Flow *);
extern "C" void sub_DllSangoIntro_0000382C(Unk_DllSangoIntro_00001924_Flow *);
extern "C" void sub_DllSangoIntro_000039B4(Unk_sub_DllSangoIntro_000039B4_Arg0 *, s8);
extern "C" void sub_DllSangoIntro_000044A8(Unk_DllSangoIntro_00001924_Flow *);
extern "C" void sub_DllSangoIntro_00004E90(Unk_DllSangoIntro_00001924_Flow *);

static __forceinline bool IsSceneReady(Unk_DllSangoIntro_00001924_Scene *scene)
{
    if (scene->m_c4) {
        return sub_DllSangoIntro_000003F0(scene->m_14) && sub_DllSangoIntro_000003F0(scene->m_bc);
    }
    return sub_DllSangoIntro_000003F0(scene->m_14) != 0;
}

extern "C" void sub_DllSangoIntro_00001924(Unk_DllSangoIntro_00001924_Self *self)
{
    Unk_DllSangoIntro_00001924_Work *work;
        s32 h13;
    if ((u32)(self->m_20 - 14) <= 7) {
        sub_DllSangoIntro_00001D38(self);
        return;
    }
    switch (self->m_20) {
    case 9:
        Unk_DllSangoIntro_00001924_Self * h11 = self;
        {
            Unk_DllSangoIntro_00001924_Flow *flow = h11->m_18->m_24;
            sub_DllSangoIntro_0000382C(flow);
            sub_DllSangoIntro_000044A8(flow);
            sub_DllSangoIntro_00004E90(flow);
            Unk_DllSangoIntro_00001924_Seq * h8 = flow->m_18->m_18->m_14;
            flow->m_4c = h8->m_c->m_268;
            Unk_DllSangoIntro_00001924_Param param;
            if (!(sub_DllSangoIntro_000003E0((*flow->m_18->m_10)->m_129a0))) {
                param.Set(5, 0, 0, 0);
            } else {
                s32 h3;
                h3 = 0;
                param.Set(4, 0, 2, h3);
            }
            flow->m_a0 = sub_DllSangoIntro_000003E8(flow->m_4c, flow->m_10, &param);
            flow->m_a4 = 1;
            {
                Unk_DllSangoIntro_00001924_Flow * flow_in = flow;
                flow_in->m_20 = 9;
            }
            flow->m_1c = 5;
            flow->m_28 = 0;
            flow->m_40 = 1;
            Unk_DllSangoIntro_00001924_Self * h1 = self;
            h1->m_20++;
        }
    case 10:
        if (!IsSceneReady(self->m_18->m_18)) {
            return;
        }
        h13 = self->m_18->m_24->m_1c;
        if (h13 != 6) {
            return;
        }
        sub_DllSangoIntro_00000260(self->m_18->m_18->m_14);
        self->m_28 = 0;
        self->m_20++;
    case 11:
        {
            if (!sub_DllSangoIntro_000003F8(self->m_18->m_18->m_14, 0xB)) {
                self->m_28++;
            }
            Unk_DllSangoIntro_00001924_Work * h12 = self->m_18;
            Unk_DllSangoIntro_00001924_Flow *flow = h12->m_24;
            Unk_DllSangoIntro_00001924_Flow * h10 = flow;
            sub_DllSangoIntro_00003794(h10);
            h10->SetState(7);
            Unk_DllSangoIntro_00001924_Self * h7 = self;
            s32 h5 = h7->m_1c;
            if (h5 == 4) {
                sub_DllSangoIntro_00000268(self->m_18->m_18->m_14, 0x5C);
                self->m_20 = 0xD;
                return;
            }
            sub_DllSangoIntro_00000400(0x1000C7, 0, -1, 0);
            self->m_20++;
        }
    case 12:
        if (self->m_18->m_18->m_14->m_c->m_2d8 < 0x5C) {
            return;
        }
        self->m_20++;
    case 13:
        self->m_18->m_18->m_14->m_181d = 1;
        Unk_sub_DllSangoIntro_000039B4_Arg0 * arg1_0 = self->m_18->m_28;
        sub_DllSangoIntro_000039B4(arg1_0, 1);
        Unk_DllSangoIntro_00001924_Self * h6 = self;
        h6->m_30 = 0;
        if (self->m_1c == 4) {
            self->m_34 = 3;
            self->m_20 = 0x13;
            return;
        }
        self->m_20++;
        self->m_34 = 0;
    case 22:
        {
            work = self->m_18;
            Unk_DllSangoIntro_00001924_Scene * h2 = work->m_18;
            Unk_DllSangoIntro_00001924_Scene * h4 = h2;
            if (h4->m_14->m_c->m_2d8 <= 0x11C) {
                return;
            }
            Unk_DllSangoIntro_00001924_Flow *flow = work->m_24;
            if (flow->m_44) {
                flow->m_78->m_b7 &= 0xFE;
            }
            if (flow->m_48 && flow->m_9c) {
                void *obj = sub_DllSangoIntro_00000408(flow->m_48);
                s32 h0 = flow->m_8c;
                sub_DllSangoIntro_00000410(obj, h0);
                u32 h9 = flow->m_98;
                sub_DllSangoIntro_00000418(obj, h9);
                flow->m_9c = 0;
            }
            if (flow->m_4c) {
                switch (flow->m_a4) {
                case 3:
                    sub_DllSangoIntro_00000420(flow->m_a0, sub_DllSangoIntro_00000408(flow->m_48), 1, 0x1E);
                    flow->m_a4 = 2;
                    break;
                }
            }
            flow->SetState(8);
            flow->m_40 = 0;
            self->m_20++;
        }
    case 23:
        if (!self->m_18->m_18->m_28) {
            return;
        }
        self->m_20++;
    case 24:
        self->m_20++;
    default:
        self->m_1c = 2;
        break;
    }
}

//@flags: fpreg
//! DllKawaigariArrange:0x00001F4C sub_DllKawaigariArrange_00001F4C
#include "types.h"
#include "Unk_Rec12_003613D0.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_1F4C.h"

extern s32 data_DllKawaigariArrange_0000827C[][2];

extern "C" void sub_DllKawaigariArrange_00000180(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllKawaigariArrange_00000188(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_00000198(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_000001B0(void *a0, u16 *a1, u16 *a2);
extern "C" void sub_DllKawaigariArrange_000001B8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_000001F8(void *a0, u16 *a1, u16 *a2);
extern "C" s32 sub_DllKawaigariArrange_00000200(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" s32 sub_DllKawaigariArrange_00000208(void *a0, s32 a1, s32 a2);
extern "C" s32 sub_DllKawaigariArrange_000002B8(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllKawaigariArrange_000002F8(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" s32 sub_DllKawaigariArrange_00000348(void *a0);
extern "C" void sub_DllKawaigariArrange_00000350(void *a0, s32 a1, s32 a2, Unk_Rec12_003613D0 *a3);
extern "C" void sub_DllKawaigariArrange_00000358(void *a0, u8 a1);
extern "C" void sub_DllKawaigariArrange_00000360(void *a0, s32 a1, s32 a2);
extern "C" s32 sub_DllKawaigariArrange_00000368(void *a0, s32 a1);
extern "C" void sub_DllKawaigariArrange_00003A74(void *a0, void *a1);
extern "C" void sub_DllKawaigariArrange_000043D8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_00004D9C(void *a0);
extern "C" void sub_DllKawaigariArrange_00004F78(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_00005060(void *a0, s32 a1);
extern "C" void sub_DllKawaigariArrange_000050B8(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllKawaigariArrange_00006460(void *a0, void *a1, void *a2);
extern "C" void sub_DllKawaigariArrange_0000659C(void *a0, void *a1);
extern "C" void sub_DllKawaigariArrange_000066BC(void *a0, s32 a1, s32 a2);

static __forceinline bool GetTouch(Unk_DllKawaigariArrange_1F4C_Touch *touch, u16 *x, u16 *y)
{
    if (sub_DllKawaigariArrange_00000348(touch->m_14)) {
        sub_DllKawaigariArrange_000001F8(touch->m_14, x, y);
        return true;
    }
    return false;
}

static __forceinline bool Ask1(Unk_DllKawaigariArrange_1F4C_View *v_c, u16 v_28, Unk_DllKawaigariArrange_1F4C_Work *work_in_3) {
    if (sub_DllKawaigariArrange_00000200(v_c->m_4, 0, 0xF4, v_28, work_in_3->m_2a, 1)) {
        return true;
    }
    return false;
}

static __forceinline void Step1(Unk_DllKawaigariArrange_1F4C_Self *self, Unk_DllKawaigariArrange_1F4C_Work *work, u16 &x, u16 &y) {
    Unk_DllKawaigariArrange_1F4C_Work * work_in = work;
    if (GetTouch(work_in->m_10, &x, &y)) {
        work_in->m_28 = x;
        work_in->m_2a = y;
        sub_DllKawaigariArrange_000050B8(work_in->m_c, (s16)(work_in->m_28 + work_in->m_34), (s16)(work_in->m_2a - work_in->m_36));
        sub_DllKawaigariArrange_000066BC(work_in->m_c, x, y);
    } else if (self->m_28 == 1) {
        sub_DllKawaigariArrange_00000198(0x6000A, 0, -1, 0);
        self->m_28++;
    }
}
static __forceinline void Call1(void * const &a0) { sub_DllKawaigariArrange_00000180(a0, 0, 4, 1, 1); }
extern "C" s32 sub_DllKawaigariArrange_00001F4C(Unk_DllKawaigariArrange_1F4C_Self *self)
{
    u16 *id_at;
    Unk_DllKawaigariArrange_1F4C_Work *work = self->m_34;
    Unk_DllKawaigariArrange_1F4C_Work * work_self = work;
    switch (self->m_28) {
        Unk_DllKawaigariArrange_1F4C_View * v_c;
    case 0:
        if (sub_DllKawaigariArrange_000002B8(work_self->m_c->m_4, 0, 3) && sub_DllKawaigariArrange_000002B8(work_self->m_c->m_4, 0, 0x16)) {
            sub_DllKawaigariArrange_00000188(work_self->m_c->m_4, 0, 3, 0);
            sub_DllKawaigariArrange_00000188(work_self->m_c->m_4, 0, 0x16, 0);
            self->m_28++;
        }
    case 1:
        {
            u16 x;
            u16 y;
            Step1(self, work, x, y);
            break;
        }
    case 2:
        Unk_DllKawaigariArrange_1F4C_Self * self_in = self;
        Unk_DllKawaigariArrange_1F4C_Work * work_in_3 = work_self;
        v_c = work_in_3->m_c;
        u16 v_28 = work_in_3->m_28;
        if (Ask1(v_c, v_28, work_in_3)) {
            Unk_Rec12_003613D0 pos;
            Unk_DllKawaigariArrange_1F4C_View *view = work_in_3->m_c;
            s32 kept = 2;
            sub_DllKawaigariArrange_000002F8(view->m_4, 0, -1, data_DllKawaigariArrange_0000827C[view->m_30][0], kept, 0xE);
            pos.m_0 = 0.0f;
            pos.m_4 = -440.0f;
            pos.m_8 = 0.0f;
            sub_DllKawaigariArrange_00000350(view->m_4, 0, data_DllKawaigariArrange_0000827C[view->m_30][0], &pos);
            for (s32 i = 0; i < 2; i++) {
                s32 h0 = view->m_30;
                sub_DllKawaigariArrange_000001B8(view->m_4, 0, data_DllKawaigariArrange_0000827C[h0][i], 0);
            }
            sub_DllKawaigariArrange_000001B8(view->m_4, 0, 0x1A5, 0);
            if (work_in_3->m_32 == 1) {
                u16 id;
                u16 count;
                sub_DllKawaigariArrange_000001B0(self_in->m_14, &id, &count);
                void * h4 = work_in_3->m_14;
                if (sub_DllKawaigariArrange_00000208(h4, id, 3) == count) {
                    sub_DllKawaigariArrange_00000358(self_in->m_14, id);
                }
                sub_DllKawaigariArrange_00000360(self_in->m_14, self_in->m_20, self_in->m_22);
                if (self_in->m_20 != 0) {
                    sub_DllKawaigariArrange_00006460(work_in_3->m_c, self_in->m_14, work_in_3->m_14);
                    sub_DllKawaigariArrange_0000659C(work_in_3->m_c, self_in->m_10);
                }
                self_in->m_20 = 0;
                self_in->m_22 = 1;
                if (work_in_3->m_3b == 1) {
                    sub_DllKawaigariArrange_00003A74(work_in_3->m_c, self_in->m_14);
                }
            }
            Unk_DllKawaigariArrange_1F4C_View *menu = work_in_3->m_c;
            if (sub_DllKawaigariArrange_000002B8(menu->m_4, 0, 0x19)) {
                sub_DllKawaigariArrange_00000188(menu->m_4, 0, 0x1A, 0);
                const s32 &k = 0x19;
                sub_DllKawaigariArrange_00000180(menu->m_4, 0, k, 1, 1);
            }
        } else {
            if (work_in_3->m_32 == 0) {
                u16 id;
                u16 count;
                Unk_DllKawaigariArrange_1F4C_Work * work_in_2 = work_in_3;
                u16 *count_at = &count;
                id_at = &id;
                sub_DllKawaigariArrange_000001B0(self_in->m_14, id_at, count_at);
                s32 next = sub_DllKawaigariArrange_00000368(self_in->m_14, work_in_2->m_33);
                sub_DllKawaigariArrange_00000360(self_in->m_14, next, sub_DllKawaigariArrange_00000208(work_in_2->m_14, next, 3));
                if (id != 0) {
                    if (sub_DllKawaigariArrange_00000208(work_in_2->m_14, id, 3) == count) {
                        sub_DllKawaigariArrange_00000358(self_in->m_14, id);
                    } else {
                        self_in->m_22 = count;
                        self_in->m_20 = id;
                    }
                }
                if (work_in_2->m_3b == 1) {
                    sub_DllKawaigariArrange_00003A74(work_in_2->m_c, self_in->m_14);
                }
            }
            sub_DllKawaigariArrange_0000659C(work_in_3->m_c, self_in->m_10);
        }
        sub_DllKawaigariArrange_000043D8(work_self->m_c, 0, 0, 0);
        Unk_DllKawaigariArrange_1F4C_Work * work_in_4 = work_self;
        void * arg1_0 = work_in_4->m_c->m_4;
        sub_DllKawaigariArrange_00000180(arg1_0, 0, 0x14, 1, 1);
        self->m_28++;
        break;
    case 3:
        u32 h3 = sub_DllKawaigariArrange_000002B8(work_self->m_c->m_4, 0, 0x14);
        if (h3) {
            s32 h2 = 1;
            sub_DllKawaigariArrange_00000188(work_self->m_c->m_4, 0, 0x14, 0);
            Unk_DllKawaigariArrange_1F4C_View *view = work_self->m_c;
            sub_DllKawaigariArrange_00000188(view->m_4, 0, 0x19, 0);
            sub_DllKawaigariArrange_00000188(view->m_4, 0, 0x1A, 0);
            sub_DllKawaigariArrange_00005060(work_self->m_c, 0);
            sub_DllKawaigariArrange_00004F78(work_self->m_c, 0, 0, 0);
            sub_DllKawaigariArrange_00000188(work_self->m_c->m_4, 0, 7, 0);
            sub_DllKawaigariArrange_00000188(work_self->m_c->m_4, 0, 0xC, 0);
            sub_DllKawaigariArrange_00000188(work_self->m_c->m_4, 0, 5, 0);
            void * arg3_0 = work_self->m_c->m_4;
            void * h1 = arg3_0;
            sub_DllKawaigariArrange_00000180(h1, 1, 8, 0, 1);
            void * arg2_0 = work_self->m_c->m_4;
            sub_DllKawaigariArrange_00000180(arg2_0, 0, 0xD, h2, 1);
            Call1(work_self->m_c->m_4);
            sub_DllKawaigariArrange_00004D9C(self);
            self->m_28 = 0;
            return 3;
        }
        break;
    }
    return 0x10;
}

//@flags: fpreg
//! DllBag:0x0000B6E0 sub_DllBag_0000B6E0
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_BagView.h"
#include "DllBag/Unk_DllBag_Cursor.h"
#include "DllBag/Unk_DllBag_MainSystemWork.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_000001C8.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "Unk_Rec20_003660DC.h"
#include "proto/sub_DllBag_00000758.h"
#include "proto/sub_DllBag_0000C990.h"

extern "C" {
u16 *sub_DllBag_000005F8(void *a0);
s32 sub_DllBag_000002A0(void *a0);
s32 sub_DllBag_00000678(void *a0, u16 a1, s32 a2, Unk_DllBag_vtable_00015C88_Poly *a3);
void sub_DllBag_000001B0(void *a0, u16 a1);
s32 sub_DllBag_000006B8(void *a0);
u32 sub_DllBag_00000200(void *a0, s32 a1);
void *sub_DllBag_00000760(u32 size, Unk_DllBag_vtable_00015C88_Poly *heap);
Unk_main_Sheet0034CE9C *sub_DllBag_00000768(void *p, Unk_DllBag_vtable_00015C88_Poly *heap, void *arc, s32 count, s32 a4);
void sub_DllBag_00000770(Unk_main_Sheet0034CE9C *o, Unk_DllBag_vtable_00015C88_Poly *heap, s32 idx, u32 res,
                         u32 x, u32 y, s32 a6, s32 a7, u32 a8, s32 a9, s32 a10, s32 a11);
void sub_DllBag_00000778(Unk_main_Sheet0034CE9C *o, s32 idx, s32 a2);
void sub_DllBag_00013EB0(Unk_DllBag_BagViews *a0, u32 a1, u8 *a2);
void sub_DllBag_000006C0(Unk_main_struct_0034AE08 *o, u32 a, s32 b);
void sub_DllBag_000005E8(Unk_main_struct_0034AE08 *o, s32 a, s32 b);
u16 *sub_DllBag_000004E8(void *a0);
void sub_DllBag_00000248(void *o, s32 row, u32 id, const Vec3 *v);
void sub_DllBag_0000CC90(Unk_DllBag_struct_000087AC *a0, u32 a1, u8 *a2);
void sub_DllBag_000010A0(Unk_DllBag_vtable_00015C88 *a0);
void sub_DllBag_00000540(void *o, u32 a1, u32 a2, u32 a3, u8 *a4);
void sub_DllBag_00012BF0(Unk_DllBag_struct_000087AC *a0, u32 a1);
void sub_DllBag_0000CA88(Unk_DllBag_vtable_00015C88 *a0);
s32 sub_DllBag_00000278(void *a0, s32 a1);
void *sub_DllBag_00000780(void *p, Unk_DllBag_vtable_00015C88_Poly *heap, u32 a2, Unk_Rec20_003660DC *a3, s32 a4, s32 a5, s32 a6);
void sub_DllBag_00000788(Unk_main_FadeStep_00365F90 *o, s32 end);
void sub_DllBag_00000790(void *o, void *a1, s32 a2, Unk_DllBag_BagViewPair *a3, u8 *a4, s32 a5);
void sub_DllBag_00000798(void *o, Unk_DllBag_struct_000087AC *a1);
void sub_DllBag_0000CA08(Unk_DllBag_struct_000087AC *a0, s32 a1);
s32 sub_DllBag_000001C0(void *a0, int a1, s32 a2, s32 a3);
}
extern "C" const u32 data_DllBag_000158E4[5][2];
extern "C" const u32 data_DllBag_00015924[4][2];
extern "C" const u32 data_DllBag_00015944[4];
extern "C" const Unk_DllBag_BagViewPane data_DllBag_00015574[];
extern "C" const Unk_Rec20_003660DC data_DllBag_000159A8;
extern "C" const Unk_DllBag_BagViewTable15000 data_DllBag_00015000;

static inline Unk_DllBag_MainSystemWork *Work(Unk_DllBag_vtable_00015C88 *self) {
    return static_cast<Unk_DllBag_MainSystemWork *>(self->m_8);
}

static inline void SetPair(Unk_DllBag_BagViewPair *p, u32 a, u32 b) {
    p->m_0 = a;
    p->m_4 = b;
}
static inline s32 Count(Unk_DllBag_vtable_00015C88 *self, Unk_DllBag_MainSystemWork *w) {
    if (self->m_3c == 5) {
        return sub_DllBag_000002A0(w->m_34);
    }
    return sub_DllBag_00000278(w->m_30, self->m_3c);
}
static __forceinline Unk_DllBag_BagViewWork * Value1(void *val_1) { Unk_DllBag_BagViewWork *r = static_cast < Unk_DllBag_BagViewWork * > ( val_1 ); return r; }
extern "C" void sub_DllBag_0000B6E0(Unk_DllBag_vtable_00015C88 *self, s32 param_2) {
    Unk_DllBag_BagViewWork *work = static_cast<Unk_DllBag_BagViewWork *>(self->m_58);
    {
        { void * *g_8 = &self->m_8; void *const &mw = (*g_8);
        void *const &lw = self->m_8;
        u16 *list = sub_DllBag_000005F8(static_cast<Unk_DllBag_MainSystemWork *>(mw)->m_34);
        for (s32 i = sub_DllBag_000002A0(static_cast<Unk_DllBag_MainSystemWork *>(lw)->m_34) - 1; i >= 0; i--) {
            Unk_DllBag_vtable_00015C88 * self_in = self;
            if (list[i] != 0 && sub_DllBag_00000678(static_cast<Unk_DllBag_MainSystemWork *>(lw)->m_30, list[i], 1, self_in->m_60) == 0) {
                sub_DllBag_000001B0(static_cast<Unk_DllBag_MainSystemWork *>(lw)->m_34, list[i]);
            }
        }
        if (sub_DllBag_000002A0(static_cast<Unk_DllBag_MainSystemWork *>(mw)->m_34) == 0) {
            Unk_DllBag_BagViewWork * work_in = work;
            work_in->m_0->m_69 = 0;
        } else {
            work->m_0->m_69 = 1;
        }
        sub_DllBag_00000758(work->m_0->m_5c, 0x16, work->m_0->m_69);
        work->m_48 = static_cast<Unk_DllBag_MainSystemWork *>(self->m_8)->m_0 == 2 ? 1 : sub_DllBag_000006B8(static_cast<Unk_DllBag_MainSystemWork *>(self->m_8)->m_2c);
        {
            Unk_DllBag_BagViews *views = work->m_4;
            u32 res = sub_DllBag_00000200(work->m_0->m_8, 1);
            void *p = sub_DllBag_00000760(0x30, self->m_60);
            if (p != 0) {
                p = sub_DllBag_00000768(p, self->m_60, views->m_0, 5, -1);
            }
            views->m_14 = static_cast<Unk_main_Sheet0034CE9C *>(p);
            for (u32 i = 0; i < 5; i++) {
                sub_DllBag_00000770(views->m_14, self->m_60, i, res, data_DllBag_000158E4[i][0], data_DllBag_000158E4[i][1], i + 0x17, i + 0x35, i + 0x26, i + 0x53, i + 0x44, 0);
                sub_DllBag_00000778(views->m_14, i, 0x60001);
            }
            views->m_20 = 0;
        }
        Unk_DllBag_BagViewWork * work_in_3 = work;
        Unk_DllBag_vtable_00015C88 * self_in_2 = self;
        sub_DllBag_00013EB0(work_in_3->m_4, sub_DllBag_00000200(work_in_3->m_0->m_8, 1), self_in_2->unk_5C);
        Unk_DllBag_vtable_00015C88 * self_in_3 = self_in_2;
        {
            Unk_DllBag_BagViews *views = work->m_4;
            u32 count = work->m_48;
            for (u32 i = 0; i < count; i++) {
                sub_DllBag_000006C0(views->m_18, i + 1, 1);
            }
            for (s32 i = count; i < 6; i++) {
                sub_DllBag_000005E8(views->m_18, i + 1, 1);
            }
        }
        {
            Unk_DllBag_BagViews *views = work->m_4;
            u32 res = sub_DllBag_00000200(work->m_0->m_8, 2);
            void *p = sub_DllBag_00000760(0x30, self_in_3->m_60);
            if (p != 0) {
                { void * rc = sub_DllBag_00000768(p, self_in_3->m_60, views->m_0, 4, -1); p = rc; }
            }
            views->m_1c = static_cast<Unk_main_Sheet0034CE9C *>(p);
            for (s32 i = 0; i < 4; i++) {
                sub_DllBag_00000770(views->m_1c, self_in_3->m_60, i, res, data_DllBag_00015924[i][0], data_DllBag_00015924[i][1], i + 2, i + 0xa, data_DllBag_00015944[i], i + 0x12, i + 0xe, 0);
            }
            sub_DllBag_00000778(views->m_1c, 0, 0x60001);
            sub_DllBag_00000778(views->m_1c, 3, 0x60003);
            views->m_20 = 0;
        }
        {
            Unk_DllBag_struct_000087AC *main = work->m_0;
            u16 *list = sub_DllBag_000004E8(static_cast<Unk_DllBag_MainSystemWork *>(mw)->m_34);
            Vec3 pos;
            pos.Set(-143.0f, 100.0f, 0.0f);
            for (s32 i = 0; i < 5; i++) {
                sub_DllBag_00000248(main->m_8, 1, data_DllBag_0001537C[list[i]].m_0, &pos);
                pos.x += 32.0f;
            }
        } }
}
    sub_DllBag_0000CC90(work->m_0, self->m_3c, self->unk_5C);
    sub_DllBag_000010A0(self);
    {
        Unk_DllBag_struct_000087AC *main = work->m_0;
        u8 *holder = self->unk_5C;
        for (u32 i = 0; i < 0x11; i++) {
            sub_DllBag_00000540(main->m_8, data_DllBag_00015574[i].m_0, data_DllBag_00015574[i].m_4, data_DllBag_00015574[i].m_8, holder);
        }
    }
    sub_DllBag_00012BF0(work->m_0, 6);
    sub_DllBag_0000CA88(self);
    {
        Unk_DllBag_BagViewWork *work2 = Value1(self->m_58);
        Unk_Rec20_003660DC rec = data_DllBag_000159A8;
        rec.m_10 = Count(self, Work(self));
        if (rec.m_10 < 6) {
            rec.m_10 = 0;
        } else {
            rec.m_10 -= 6;
        }
        if (rec.m_10 > 0) {
            work2->m_1c = 1;
        } else {
            work2->m_1c = 0;
        }
        void *p = sub_DllBag_00000760(0x30, self->m_60);
        if (p != 0) {
            u32 a2 = work2->m_0->m_4;
            p = sub_DllBag_00000780(p, self->m_60, a2, &rec, 0, 0, 0);
        }
        work2->m_18 = static_cast<Unk_main_FadeStep_00365F90 *>(p);
        sub_DllBag_00000788(work2->m_18, 0);
    }
    Unk_DllBag_BagViewWork * work_in_2 = work;
    {
        void *arc = work_in_2->m_4->m_0;
        Unk_DllBag_struct_000087AC *main = work_in_2->m_0;
        Unk_DllBag_BagViewPair pair;
        void * arc_in = arc;
        SetPair(&pair, data_DllBag_00015000.m_1c.m_0, data_DllBag_00015000.m_1c.m_4);
        Unk_DllBag_struct_000087AC * main_in = main;
        sub_DllBag_00000790(main_in->m_8, arc_in, 2, &pair, self->unk_5C, 1);
        sub_DllBag_00000798(main_in->m_8, main_in);
    }
    if (self->m_3c != 5) {
        sub_DllBag_0000CA08(work_in_2->m_0, static_cast<u16>(self->m_3c));
    } else {
        for (s32 i = 0; i < 5; i++) {
            Unk_DllBag_struct_000087AC *main = work_in_2->m_0;
            u16 id = i;
            { void * *g_8 = &main->m_8; sub_DllBag_000001C0((*g_8), 1, id + 5, 0);
            sub_DllBag_000001C8(main->m_8, 1, id, 1, 1); }
}
        sub_DllBag_0000C990(work_in_2->m_0, 0);
    }
    {
        u16 id = self->m_3c;
        Unk_DllBag_struct_000087AC *main = work_in_2->m_0;
        for (s32 i = 0; i <= 5; i++) {
            sub_DllBag_000001C0(main->m_8, 0, i, 0);
        }
        sub_DllBag_000001C8(main->m_8, 0, id, 1, 1);
    }
    if (param_2 != 0) {
        work_in_2->m_4->m_24->vf8();
    }
}

//@flags: fpreg
//! 0x001E5D54 sub_main_001E5D54
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF124.h"
#include "main/Unk_sub_main_001E5D54.h"
extern "C" u8 * sub_main_0041B650(const void *);

extern "C" s32 sub_main_0033A2A8(s32 a0);
extern "C" Unk_sub_main_001E5D54_Global *sub_main_0012BA8C(void);
extern "C" void sub_main_004405D4(void *p, s32 a1);
extern "C" s32 sub_main_0043F194(void *p);
extern "C" void sub_main_001E3F98(Unk_sub_main_001E5D54_Obj *obj);
extern "C" Unk_sub_main_001E5D54_Ui *sub_main_0052B1FC(void *p);
extern "C" u32 sub_main_001E5234(Unk_sub_main_001E5D54_Obj *obj);
extern "C" void sub_main_0036AEC0(CroSceneOwner *owner, Unk_sub_main_001E5D54_Request *request);
extern "C" Unk_main_Heap *sub_main_0012BC9C(void *mgr);
extern "C" void sub_main_00108D40(void *mgr, Unk_main_vtable_005DF124 *event);
extern "C" s16 *sub_main_003FE270(s32 a0, s32 a1);
extern "C" void sub_main_001E400C(Unk_sub_main_001E5D54_Obj *obj, s32 count);
extern "C" Unk_sub_main_001E5D54_Ui *sub_main_0052B114(void *p);

static __forceinline void Clear(Unk_sub_main_001E5D54_Request *r)
{
    r->m_0 = 0;
    r->m_4 = 0;
    r->m_8 = 0;
    r->m_c = 0;
    r->m_10 = 0;
    r->m_14 = 0;
    r->m_18 = 0;
    r->m_1c = 0;
    r->m_20 = 0;
}

static __forceinline s32 Max(s32 a, s32 b)
{
    return a > b ? a : b;
}

static __forceinline void Part1(Unk_sub_main_001E5D54_Request *obj1, Unk_sub_main_001E5D54_Self *obj2) { obj1-> m_8 = 0xc ; obj1-> m_c = sub_main_001E5234 ( obj2 -> m_1c ) ; obj1-> m_10 = & obj2 -> m_28 ; }
extern "C" s32 sub_main_001E5D54(Unk_sub_main_001E5D54_Self *self, Unk_sub_main_001E5D54_Arg1 *arg)
{
    s32 result = 0;
    switch (self->m_18) {
    case 0:
        sub_main_0033A2A8(1);
        sub_main_004405D4(sub_main_0041B650(sub_main_0012BA8C()), 1);
        self->m_18 = 1;
        break;
    case 1:
        if (sub_main_0043F194(sub_main_0041B650(sub_main_0012BA8C()))) {
            sub_main_001E3F98(self->m_1c);
            sub_main_0052B1FC(arg->m_18)->vf6(0, 0, 0);
            self->m_18 = 2;
        }
        break;
    case 2:
        Clear(&self->m_2c);
        self->m_2c.m_0 = &self->m_1c->m_b40;
        self->m_2c.m_4 = &self->m_1c->m_b4c;
        Part1(&self->m_2c, self);
        self->m_2c.m_18 = self->m_1c->m_b80;
        self->m_2c.m_1c = 2;
        self->m_2c.m_20b = 0;
        sub_main_0036AEC0(arg->m_14, &self->m_2c);
        self->m_18 = 3;
        break;
    case 3:
        {
            void *mgr = arg->m_18;
            sub_main_00108D40(mgr, new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF124(sub_main_0012BC9C(mgr)));
            self->m_18 = 4;
            break;
        }
    case 4:
        *sub_main_003FE270(self->m_24, self->m_20) = self->m_28;
        if (self->m_28 == 0) {
            Unk_sub_main_001E5D54_Obj * h0 = self->m_1c;
            h0->m_b7c = self->m_2c.m_14b;
            self->m_1c->m_ae1 = 1;
            sub_main_001E400C(self->m_1c, Max(self->m_2c.m_0->m_8, self->m_2c.m_4->m_8));
        }
        self->m_18 = 5;
        break;
    case 5:
        sub_main_0052B114(arg->m_18)->vf7();
        self->m_18 = 6;
        break;
    case 6:
        result = 1;
        break;
    }
    return result;
}

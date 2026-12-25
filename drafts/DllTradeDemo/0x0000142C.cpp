//@flags: fpreg
//! DllTradeDemo:0x0000142C sub_DllTradeDemo_0000142C
#include "types.h"
#include "InlineCopy.h"
#include "DllTradeDemo/Unk_DllTradeDemo_flow_00000820_A0.h"
#include "DllTradeDemo/Unk_DllTradeDemo_DemoSetup_0000142C.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_SetupRecs_000025A4.h"

extern "C" void *sub_DllTradeDemo_00000190(u32 size, void *heap);
extern "C" Unk_DllShinkaDemo_Obj4C *sub_DllTradeDemo_00000408(void *mem);
extern "C" void sub_DllTradeDemo_00000410(void *obj, Unk_DllTradeDemo_Arg1_0000142C *a1, s32 a2);
extern "C" void sub_DllTradeDemo_00000418(void *obj, s32 a1, s32 a2, Unk_DllTradeDemo_Arg1_0000142C *a3, s32 a4, s32 *a5);
extern "C" void sub_DllTradeDemo_00000420(void *obj, Unk_DllTradeDemo_Arg1_0000142C *a1, s32 a2, Unk_DllShinkaDemo_Rec34_000025A4 *a3, s32 a4, s32 a5);
extern "C" void sub_DllTradeDemo_00000428(void *obj, Unk_DllTradeDemo_Arg1_0000142C *a1, s32 a2);
extern "C" void sub_DllTradeDemo_00000430(void *obj, s32 a1, s32 a2, Unk_DllTradeDemo_Arg1_0000142C *a3, s32 a4, s32 a5, s32 a6, s32 a7);
extern "C" void sub_DllTradeDemo_00000438(void *obj);
extern "C" Unk_DllTradeDemo_Obj68 *sub_DllTradeDemo_00000440(void *mem);
extern "C" void *sub_DllTradeDemo_00000290(void);
extern "C" s32 sub_DllTradeDemo_00000448(void *a0);
extern "C" void sub_DllTradeDemo_00000450(void *obj, s32 a1, s32 a2, s32 a3, s32 a4);

extern const f32 data_DllTradeDemo_00002000[];
extern u32 data_005A5700;
extern u32 data_005A5704;
extern u32 data_005A5708;
extern s32 data_005A570C;

static inline void SetWord(s32 &dst, s32 const &v)
{
    dst = v;
}

static inline void SetPair(s32 *dst, s32 const &b, s32 const &a)
{
    dst[0] = a;
    dst[1] = b;
}

extern "C" void sub_DllTradeDemo_0000142C(Unk_DllTradeDemo_flow_00000820_A0 *self, Unk_DllTradeDemo_Arg1_0000142C *arg1)
{
    void *obj = sub_DllTradeDemo_00000190(sizeof(Unk_DllShinkaDemo_Obj4C), arg1->m_4);
    if (obj) {
        obj = sub_DllTradeDemo_00000408(obj);
    }
    self->m_10 = obj;
    sub_DllTradeDemo_00000410(self->m_10, arg1, 0);

    s32 size[9];
    const s32 big = 0x80;
    const s32 &rbig = big;
    SetPair(&size[2], 0x40, rbig);
    size[8] = 8;
    size[4] = 0x40;
    size[5] = 0x40;
    size[6] = 0xC0;
    SetPair(&size[0], 5, 5);
    size[7] = rbig;
    sub_DllTradeDemo_00000418(self->m_10, 3, 2, arg1, 0, size);

    Unk_DllShinkaDemo_Rec34U_000025A4 u;
    const f32 *table = data_DllTradeDemo_00002000;
    CopyBlockTo<f32, 13>(u.m_raw, table + 0x68 / 4);
    Unk_DllShinkaDemo_Rec34_000025A4 &rec = u.m_f;
    rec.m_0 = 0.0f;
    rec.m_4 = 0.0f;
    rec.m_8 = 800.0f;
    rec.m_C = 0.0f;
    rec.m_10 = 0.0f;
    rec.m_14 = 0.0f;
    rec.m_20 = data_005A5700;
    rec.m_28 = data_005A5704;
    rec.m_2C = data_005A5708;
    rec.m_30 = data_005A570C != 0;
    sub_DllTradeDemo_00000420(self->m_10, arg1, 1, &rec, 0, 0);

    self->m_4c = static_cast<Unk_DllShinkaDemo_Obj4C *>(self->m_10)->m_8;
    sub_DllTradeDemo_00000428(self->m_10, arg1, 4);
    sub_DllTradeDemo_00000430(self->m_10, self->m_8, 1, arg1, 1, 2, 1, 1);
    sub_DllTradeDemo_00000438(self->m_10);

    void *mem = sub_DllTradeDemo_00000190(sizeof(Unk_DllTradeDemo_Obj68), arg1->m_4);
    if (mem) {
        mem = sub_DllTradeDemo_00000440(mem);
    }
    self->m_14 = static_cast<Unk_DllTradeDemo_Obj68 *>(mem);
    sub_DllTradeDemo_00000450(self->m_14, arg1->m_C, arg1->m_10, sub_DllTradeDemo_00000448(sub_DllTradeDemo_00000290()), 0);
}

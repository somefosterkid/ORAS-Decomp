//@flags: fpregO2
//! DllShinkaDemo:0x000025A4 sub_DllShinkaDemo_000025A4
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_flow_00000CB0_A0.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_SetupRecs_000025A4.h"

extern "C" void *sub_DllShinkaDemo_000001D0(u32 size, void *heap);
extern "C" Unk_DllShinkaDemo_Obj4C *sub_DllShinkaDemo_000006B8(void *mem);
extern "C" void sub_DllShinkaDemo_000006C0(void *obj, s32 a1, s32 a2);
extern "C" void sub_DllShinkaDemo_000006C8(void *obj, s32 a1, s32 a2, Unk_DllShinkaDemo_Arg1_000025A4 *a3, s32 a4, Unk_DllShinkaDemo_Rec24_000025A4 *a5);
extern "C" void sub_DllShinkaDemo_000006D0(void *obj, s32 a1, s32 a2, Unk_DllShinkaDemo_Rec34F_000025A4 *a3, s32 a4, s32 a5);
extern "C" void sub_DllShinkaDemo_000006D8(void *obj, Unk_DllShinkaDemo_Arg1_000025A4 *a1, s32 a2);
extern "C" void sub_DllShinkaDemo_000006E0(void *obj, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
extern "C" void sub_DllShinkaDemo_000006E8(void *obj);

extern const Unk_DllShinkaDemo_Rec34F_000025A4 data_DllShinkaDemo_000041BC;
extern f32 data_005A5700;
extern f32 data_005A5704;
extern f32 data_005A5708;
extern s32 data_005A570C;

static inline void TwinHeld(Unk_DllShinkaDemo_Rec24_000025A4 size, int kHeld)
{
    size.m_20 = kHeld;
}

extern "C" void sub_DllShinkaDemo_000025A4(Unk_DllShinkaDemo_flow_00000CB0_A0 *arg0, Unk_DllShinkaDemo_Arg1_000025A4 *arg1)
{
    void *obj = sub_DllShinkaDemo_000001D0(sizeof(Unk_DllShinkaDemo_Obj4C), arg1->m_4);
    if (obj) {
        obj = sub_DllShinkaDemo_000006B8(obj);
    }
    arg0->m_1c = obj;
    sub_DllShinkaDemo_000006C0(obj, arg0->m_4, 0);

    Unk_DllShinkaDemo_Rec24_000025A4 size;
    size.m_C = 0x40;
    TwinHeld(size, 8);
    size.m_8 = 0x80;
    size.m_14 = 0x40;
    size.m_18 = 0xC0;
    size.m_0 = 5;
    size.m_10 = 0x40;
    size.m_1C = 0x80;
    size.m_4 = 5;
    sub_DllShinkaDemo_000006C8(arg0->m_1c, 3, 2, arg1, 0, &size);

    Unk_DllShinkaDemo_Rec34F_000025A4 rec = data_DllShinkaDemo_000041BC;
    rec.m_0 = 0.0f;
    rec.m_4 = 0.0f;
    rec.m_8 = 1.0f;
    rec.m_C = 0.0f;
    rec.m_10 = 0.0f;
    rec.m_14 = 0.0f;
    rec.m_20 = data_005A5700;
    rec.m_28 = data_005A5704;
    rec.m_2C = data_005A5708;
    rec.m_30 = data_005A570C != 0;
    s32 kept = 1;
sub_DllShinkaDemo_000006D0(arg0->m_1c, arg0->m_4, kept, &rec, 0, 0);

    arg0->m_14 = static_cast<Unk_DllShinkaDemo_Obj4C *>(arg0->m_1c)->m_8;
    sub_DllShinkaDemo_000006D8(arg0->m_1c, arg1, 2);
    sub_DllShinkaDemo_000006E0(arg0->m_1c, arg0->m_8, 1, arg0->m_4, 1, 2, 1, 1);
    sub_DllShinkaDemo_000006E8(arg0->m_1c);
}

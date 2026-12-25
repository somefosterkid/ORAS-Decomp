//@flags: fpreg
//! 0x004DF188 sub_main_004DF188
#include "types.h"
#include "Unk_Rec56_0019C2C8.h"
#include "main/Unk_main_StepTarget_004DE34C.h"
#include "main/Unk_main_Mover_004DF188.h"

struct Unk_main_Query_0019C400;

extern "C" s32 sub_main_0019C2C8(Unk_Rec56_0019C2C8 *, s32, Unk_main_MoverSource_004DF188 *);
extern "C" void sub_main_0019C2D0(Unk_Rec56_0019C2C8 *, u8 *, s32);
extern "C" s32 sub_main_0019C400(Unk_main_Query_0019C400 *, Unk_Rec56_0019C2C8 *);
extern "C" s32 sub_main_0019C408(Unk_Rec56_0019C2C8 *);
extern "C" __softfp s32 sub_main_004DE34C(Unk_main_Mover_004DF188 *, Unk_Rec56_0019C2C8 *, Unk_Rec56_0019C2C8 *, s32, Unk_main_StepTarget, f32);

static __forceinline Unk_main_StepTarget MakeTarget(s32 a, s32 b)
{
    Unk_main_StepTarget t;
    t.m_0 = a;
    t.m_4 = b;
    return t;
}

static __forceinline s32 StepToQuery(Unk_main_Mover_004DF188 *self, Unk_main_Query_0019C400 *query, Unk_Rec56_0019C2C8 *from, s32 a2, const Unk_main_StepTarget &target, f32 f)
{
    Unk_Rec56_0019C2C8 to;
    Unk_Rec56_0019C2C8 *to_at = &to;
    sub_main_0019C2C8(to_at, self->m_8a0->m_7c, self->m_8a0);
    s32 a2_in = a2;
    if (!(sub_main_0019C400(query, to_at) != 0 && sub_main_0019C408(to_at) != 0)) {
        return 0x10;
    }
    return sub_main_004DE34C(self, from, &to, a2_in, target, f);
}

extern "C" __softfp s32 sub_main_004DF188(Unk_main_Mover_004DF188 *self, Unk_main_Query_0019C400 *query, s32 a2, s32 a3, f32 f)
{
    Unk_Rec56_0019C2C8 from;
    s32 a2_in = a2;
    sub_main_0019C2C8(&from, self->m_8a0->m_7c, self->m_8a0);
    Unk_Rec56_0019C2C8 *from_at = &from;
    sub_main_0019C2D0(from_at, &self->m_e8, 1);
    s32 val = 0;
    return StepToQuery(self, query, from_at, a2_in, MakeTarget(val, a3), f);
}

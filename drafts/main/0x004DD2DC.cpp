//@flags: fpreg
//! 0x004DD2DC sub_main_004DD2DC
#include "types.h"
#include "gdata/main.h"
#include "main/Unk_main_struct_004DD3EC.h"
#include "main/Unk_main_struct_004DD3EC_8A0.h"
#include "main/Unk_main_StepTarget_004DE34C.h"
#include "Unk_Rec56_0019C570.h"
typedef Unk_Rec56_0019C570 Query;
typedef Unk_main_struct_004DD3EC_8A0 StepMap;
extern "C" s32 sub_main_0019C570(Query *out, s32 m7c, StepMap *src, u8 *cfg);
extern "C" s32 sub_main_0019C2C8(Query *out, s32 m7c, StepMap *src);
extern "C" void sub_main_0019C2D0(Query *out, u8 *e8, s32 n);
extern "C" s32 sub_main_0019C3F8(Query *rec, s32 dx, s32 dy);
extern "C" s32 sub_main_0019C400(const Query *a, const Query *b);
extern "C" s32 sub_main_0019C408(const Query *a);
extern "C" s32 sub_main_004DE34C(Unk_main_struct_004DD3EC *self, const Query *from, const Query *to, u32 dir, s32 mode, Unk_main_StepTarget target);
static inline s32 DirX(u32 dir) { return dir < 8 ? data_00586EA8[dir] : 0; }
static inline s32 DirY(u32 dir) { return dir < 8 ? data_00586EB8[dir] : 0; }
static inline bool CanStep(const Query *next, const Query *to)
{
    return sub_main_0019C400(next, to) != 0 && sub_main_0019C408(to) != 0;
}
static inline s32 TryStepFrom(Unk_main_struct_004DD3EC *self, const Query *from, const Query *next, u32 dir, s32 mode, const Unk_main_StepTarget &target)
{
    Unk_main_struct_004DD3EC *self_s = self;
    Query to;
    sub_main_0019C2C8(&to, self->m_8a0->m_7c, self_s->m_8a0);
    if (!CanStep(next, &to)) {
        return 0x10;
    }
    return sub_main_004DE34C(self_s, from, &to, dir, mode, target);
}
static inline s32 TryStep(Unk_main_struct_004DD3EC *self, const Query *next, u32 dir, s32 id, s32 sub)
{
    Unk_main_StepTarget target;
    target.m_0 = id;
    target.m_4 = sub;
    Query from;
    sub_main_0019C2C8(&from, self->m_8a0->m_7c, self->m_8a0);
    Query *start = &from;
    sub_main_0019C2D0(start, &self->m_e8, 1);
    return TryStepFrom(self, &from, next, dir, 0, target);
}
extern "C" s32 sub_main_004DD2DC(Unk_main_struct_004DD3EC *self, u32 dir, s32 arg2)
{
    Query next;
    sub_main_0019C570(&next, self->m_8a0->m_7c, self->m_8a0, &self->m_bc);
    if (sub_main_0019C3F8(&next, DirX(dir), DirY(dir)) != 0) {
        return TryStep(self, &next, dir, arg2, 0);
    }
    return 0x10;
}

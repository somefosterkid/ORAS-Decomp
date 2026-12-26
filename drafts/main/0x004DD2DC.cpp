//! 0x004DD2DC sub_main_004DD2DC
#include "types.h"
#include "gdata/main.h"
#include "main/Unk_main_struct_004DD3EC.h"
#include "main/Unk_main_struct_004DD3EC_8A0.h"
#include "main/Unk_main_StepTarget_004DE34C.h"
#include "Unk_Rec56_0019C570.h"

extern "C" s32 sub_main_0019C570(Unk_Rec56_0019C570 *out, s32 m7c, Unk_main_struct_004DD3EC_8A0 *src, u8 *cfg);
extern "C" s32 sub_main_0019C2C8(Unk_Rec56_0019C570 *out, s32 m7c, Unk_main_struct_004DD3EC_8A0 *src);
extern "C" void sub_main_0019C2D0(Unk_Rec56_0019C570 *out, u8 *e8, s32 n);
extern "C" s32 sub_main_0019C3F8(Unk_Rec56_0019C570 *rec, s32 dx, s32 dy);
extern "C" s32 sub_main_0019C400(Unk_Rec56_0019C570 *a, Unk_Rec56_0019C570 *b);
extern "C" s32 sub_main_0019C408(Unk_Rec56_0019C570 *a);
extern "C" s32 sub_main_004DE34C(Unk_main_struct_004DD3EC *self, Unk_Rec56_0019C570 *from, Unk_Rec56_0019C570 *to, u32 dir, s32 mode, Unk_main_StepTarget target);

static __forceinline s16 DirX(u32 dir) { return dir < 8 ? ((const s16 *)data_00586EA8)[dir] : 0; }
static __forceinline s16 DirY(u32 dir) { return dir < 8 ? ((const s16 *)data_00586EB8)[dir] : 0; }

static __forceinline s32 TryStep(Unk_main_struct_004DD3EC *self, Unk_Rec56_0019C570 *next, Unk_Rec56_0019C570 *const &from, Unk_Rec56_0019C570 *to, const u32 &dir, s32 mode, const Unk_main_StepTarget &target)
{
    sub_main_0019C2C8(from, self->m_8a0->m_7c, self->m_8a0);
    sub_main_0019C2D0(from, &self->m_e8, 1);
    
    sub_main_0019C2C8(to, self->m_8a0->m_7c, self->m_8a0);
    if (sub_main_0019C400(next, to) != 0 && sub_main_0019C408(to) != 0) {
        return sub_main_004DE34C(self, from, to, dir, mode, target);
    }
    return 0x10;
}

extern "C" s32 sub_main_004DD2DC(Unk_main_struct_004DD3EC *self, u32 dir, s32 arg2)
{
    Unk_Rec56_0019C570 next;
    sub_main_0019C570(&next, self->m_8a0->m_7c, self->m_8a0, &self->m_bc);
    if (sub_main_0019C3F8(&next, DirX(dir), DirY(dir)) != 0) {
        Unk_Rec56_0019C570 from;
        Unk_Rec56_0019C570 to;
        Unk_main_StepTarget target;
        target.m_0 = arg2;
        target.m_4 = 0;
        Unk_main_struct_004DD3EC * arg1_0 = self;
        Unk_main_struct_004DD3EC * arg3_0 = arg1_0;
        return TryStep(arg3_0, &next, &from, &to, dir, 0, target);
    }
    return 0x10;
}

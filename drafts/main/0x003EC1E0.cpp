//@flags: fpreg
//! 0x003EC1E0 sub_main_003EC1E0
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_sub_main_003D5258_Arg0_003EC1E0.h"

struct Unk_sub_main_003D5258_Event;

extern "C" u16 data_005F46C4[];
extern "C" s32 sub_main_004EB01C(Unk_sub_main_003D5258_Ctx_003EC1E0* ctx);
extern "C" void sub_main_003D451C(u32 id, u16* ev);
extern "C" u32 sub_main_003D43F8(u32 id);
extern "C" Unk_sub_main_003D5258_Info sub_main_004040E4(u32 id, Unk_main_Heap* heap);
extern "C" void sub_main_003F5D98(void* p, int a);
extern "C" void sub_main_003FF5EC(void* p);
extern "C" s32 sub_main_003D5954(Unk_sub_main_003D5258_Arg1_003EC1E0* mgr, void* ev, u32 a, u32 b);
extern "C" void sub_main_003D5CC8(Unk_sub_main_003D5258_Arg1_003EC1E0* mgr, void* ev, u32 a);
extern "C" void sub_main_003F1320(Unk_sub_main_003D5258_Ctx_003EC1E0* ctx);
extern "C" void sub_main_00466FE8(Unk_sub_main_003D5258_Ctx_003EC1E0* ctx, u32 a);

static __forceinline void Piece1(Unk_sub_main_003D5258_Ctx_003EC1E0 *ctx, u32 res) { Unk_sub_main_003D5258_Info tmp = sub_main_004040E4(res, sub_0012BCA4(0x16)); ctx->m_e8.m_0 = tmp.m_0; ctx->m_e8.m_20 = tmp.m_20; bool f = false; ctx->m_e8.m_0.m_4.b[3] = f; }
extern "C" s32 sub_main_003EC1E0(Unk_sub_main_003D5258_Arg1_003EC1E0* mgr, s32* state, u16* ev)
{
    Unk_sub_main_003D5258_Ctx_003EC1E0* ctx = mgr->m_1c;
    switch (*state) {
    case 0:
        {
            u16 id = sub_main_004EB01C(ctx);
            sub_main_003D451C(id, ev);
            u32 res = sub_main_003D43F8(id);
            Piece1(ctx, res);
            sub_main_003F5D98(mgr->m_1c->m_20, 0);
            sub_main_003FF5EC(mgr->m_54);
            data_005F46C4[2] = 0;
            { Unk_sub_main_003D5258_Obj0 *obj = mgr->m_1c->m_0; obj->m_fda = mgr->m_1c->m_28->m_c; }
            (*state)++;
        }
    case 1:
        if (!sub_main_003D5954(mgr, ev, ctx->m_30, 0)) {
            break;
        }
        (*state)++;
    case 2:
        sub_main_003D5CC8(mgr, ev, 4);
        sub_main_003F1320(mgr->m_1c);
        sub_main_00466FE8(ctx, ev[1]);
        return 1;
    }
    return 0;
}

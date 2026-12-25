//@flags: fpreg
//! 0x003D6670 sub_main_003D6670
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_sub_main_003D6390_003D6390.h"
extern "C" Unk_main_Heap *sub_main_0012BC9C(Unk_3FBA_Mgr *mgr);
extern "C" void sub_main_003D612C(Unk_3D6390_Sub_003D6390 *s, Unk_3D6390_Ctx_003D6390 *ctx);
extern "C" u32 sub_main_004EB01C(void *p);
extern "C" u16 sub_main_003D43F8(u16 id);
extern "C" void sub_main_004040E4(Unk_3D6390_Info *info, u16 id, Unk_main_Heap *heap);
static __forceinline void SetState(Unk_3D6390_Sub_003D6390 *s, u8 a, u8 b, u8 c) { s->m_40 = a; s->m_3C = b; s->pad_3D[2] = c; }
extern "C" Unk_main_vtable_005DF3F4_003D6390 *sub_main_003D6670(Unk_3D6390_Ctx_003D6390 *ctx) {
    Unk_3FBA_Mgr *mgr = ctx->m_18.m_0;
    Unk_main_vtable_005DF3F4_003D6390 *ev = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF3F4_003D6390(sub_main_0012BC9C(mgr));
    Unk_3D6390_Sub_003D6390 *s = &ev->m_20;
    Unk_3D6390_Ctx_003D6390 * arg1_1 = ctx;
    sub_main_003D612C(s, arg1_1);
    void *src = s->m_0;
    SetState(s, 1, 0, 5);
    u16 id = sub_main_003D43F8(sub_main_004EB01C(src));
    sub_main_004040E4(&s->m_4, id, sub_0012BCA4(8));
    s->m_4.m_kind = 2;
    return ev;
}

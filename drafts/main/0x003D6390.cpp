//@flags: fpreg
//! 0x003D6390 sub_main_003D6390
#include "types.h"
#include <new>
#include "main/Unk_sub_main_003D6390_003D6390.h"

// kept for its caller
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_main_0012BB30(...);

extern "C" void _Z12sub_001235A8jPv(s32 arg0, u8 **arg1) {
    sub_main_0012BB30(arg1, arg0, M2C_FIELD(*arg1, s32 (**)(u8 **), 0x1C)(arg1), 1);
}

extern "C" s32 sub_main_003E9C78(u32 a);

extern "C" Unk_main_Heap *sub_main_0012BC9C(Unk_3FBA_Mgr *mgr);
extern "C" void *sub_001235A8(u32 size, Unk_main_Heap *heap);
extern "C" void sub_main_00108D40(Unk_3FBA_Mgr *mgr, Unk_main_vtable_005DF38C_003D6390 *event);
extern "C" Unk_3D6390_Game_003D6390 *sub_main_0019C360(Unk_3D6390_Sys_003D6390 *sys);
extern "C" s32 sub_main_0019C420(Unk_3D6390_Game_003D6390 *game);
extern "C" u8 sub_main_0019C428(Unk_3D6390_Sel_003D6390 *sel, s32 v);
extern "C" s32 sub_main_0019C430(Unk_3D6390_Model_003D6390 *m, u32 param, Unk_3D6390_Param_003D6390 *p, Unk_3D6390_Buffer_003D6390 *buf);
extern "C" void sub_main_0019C2D8(Unk_3D6390_Model_003D6390 *m, Unk_3D6390_Out_003D6390 *out);
extern "C" void sub_main_003CDA78(Unk_3D6390_Src_003D6390 *src, u8 *arg, u16 *a, u16 *b, u16 *c, u32 param);
extern "C" s32 sub_main_003CE208(Unk_3D6390_Src_003D6390 *src);
extern "C" void sub_main_003CE26C(Unk_3D6390_Src_003D6390 *src, Unk_3D6390_Info *info, u16 a, u16 b, u16 c);
extern "C" u32 sub_main_003CE21C(Unk_3D6390_Src_003D6390 *src);
extern "C" void sub_main_003CE064(Unk_3D6390_Src_003D6390 *src, Unk_3D6390_Buffer_003D6390 *out);
extern "C" u32 sub_main_003F1918(u32 item);
extern "C" void sub_main_003F4BA8(Unk_3D6390_Obj *obj, u32 v);
extern "C" void sub_main_00112C08(Unk_3D6390_Name_003D6390 *n, s32 a, s32 b);
extern "C" void sub_main_003D99FC(Unk_3D6390_Name_003D6390 *n, u16 id);
extern "C" s32 sub_main_004D8B68(Unk_3D6390_Name_003D6390 *n);
extern "C" void sub_main_003D9F08(Unk_3D6390_Name_003D6390 *n);
extern "C" void sub_main_003D612C(Unk_3D6390_Sub_003D6390 *sub, Unk_3D6390_Ctx_003D6390 *ctx);

static __forceinline Unk_main_vtable_005DF38C_003D6390 *CreateEvent(Unk_3FBA_Mgr *mgr) {
    void *mem = sub_001235A8(sizeof(Unk_main_vtable_005DF38C_003D6390), sub_main_0012BC9C(mgr));
    if (mem == 0) {
        return 0;
    }
    return new (mem) Unk_main_vtable_005DF38C_003D6390(sub_main_0012BC9C(mgr));
}

static __forceinline void Part1(u16 c_1, Unk_3D6390_Flags_003D6390 &val_1, Unk_3D6390_Sys_003D6390 *sys_1) { s32 v = sub_main_003E9C78 ( ( u8 ) c_1 ) ; val_1 . Set52 ( sub_main_0019C428 ( & sub_main_0019C360 ( sys_1 ) -> m_740 , v ) ) ; }
extern "C" Unk_main_vtable_005DF38C_003D6390 *sub_main_003D6390(Unk_3D6390_Ctx_003D6390 *ctx, Unk_3D6390_Src_003D6390 *src, u8 *arg, u8 post) {
    Unk_3D6390_Refs_003D6390 &refs = ctx->m_18;
    Unk_3FBA_Mgr *mgr = refs.m_0;
    Unk_3D6390_Battle_003D6390 *battle = refs.m_4;
    Unk_3D6390_Sys_003D6390 *sys = refs.m_30;
    u32 param = sys->m_10C->m_7C;
    Unk_main_vtable_005DF38C_003D6390 *event;
    Unk_3D6390_Ctx_003D6390 * ctx_c = ctx;
    if ((u8)post) {
        event = CreateEvent(mgr);
        sub_main_00108D40(refs.m_0, event);
    } else {
        event = CreateEvent(mgr);
    }
    Unk_3D6390_Sub_003D6390 *sub = &event->m_20;
    sub_main_003D612C(sub, ctx_c);
    u16 b = 0;
    event->m_1C = 1;
    sub->m_40 = 1;
    sub->m_45 = 1;
    sub->m_48 = src;
    u16 a = 0;
    Unk_3D6390_Sys_003D6390 * h2 = sys;
    {
        u16 c = 0;
        if (arg) {
            sub_main_003CDA78(src, arg, &a, &c, &b, param);
        }
        Unk_3D6390_Src_003D6390 * h0 = src;
        if (sub_main_003CE208(h0)) {
            sub->m_4.data.m_0 = battle->m_B0.m_0;
            sub->m_4.data.m_20 = battle->m_B0.m_20;
        } else {
            sub_main_003CE26C(h0, &sub->m_4, a, c, b);
        }
        sub->m_3C = src->m_5;
        if (sub_main_0019C420(sub_main_0019C360(h2)) == 0) {
            if (sub->m_3C != 6) {
                s32 val = 1;
                battle->m_120.Set50(val);
                Part1(c, battle->m_120, h2);
            }
        }
    }
    u32 item = sub_main_003CE21C(src);
    Unk_3D6390_Obj *obj = sub_main_0019C360(h2)->m_C;
    if (obj) {
        sub_main_003F4BA8(obj, sub_main_003F1918(item));
    }
    {
        Unk_3D6390_Name_003D6390 name;
        sub_main_00112C08(&name, 0, 1);
        Unk_3D6390_Name_003D6390 *other = battle->m_28;
        sub_main_003D99FC(&name, sub->m_4.id.m_2);
        s32 id = sub_main_004D8B68(&name);
        u32 h1 = sub_main_004D8B68(other);
        if (id == h1 && sub->m_58 == 3) {
            sub->m_58 = 4;
        }
        sub_main_003D9F08(&name);
    }
    u32 h4 = param;
    {
        Unk_3D6390_Buffer_003D6390 buffer;
        Unk_3D6390_Model_003D6390 model;
        src = src;
        sub_main_003CE064(src, &buffer);
        sub_main_0019C430(&model, h4, h2->m_10C, &buffer);
        sub_main_0019C2D8(&model, &sub->m_4C);
    }
    return event;
}

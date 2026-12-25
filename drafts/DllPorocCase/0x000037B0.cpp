//! DllPorocCase:0x000037B0 sub_DllPorocCase_000037B0
#include "types.h"
#include "Vec3.h"
#include "DllPorocCase/Unk_DllPorocCase_Rec.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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

extern "C" void sub_DllPorocCase_0000062C(u8 *obj, s32 v);
extern "C" void sub_DllPorocCase_00009208(u8 *obj, s32 v);
extern "C" void sub_DllPorocCase_00000634(u8 *obj, s32 a, s32 b);
extern "C" void sub_DllPorocCase_0000063C(u8 *obj, s32 v);
extern "C" void sub_DllPorocCase_00000644(u8 *obj, s32 v);
extern "C" void sub_DllPorocCase_0000067C(u8 *obj);
extern "C" u8 *sub_DllPorocCase_000004DC(u8 *self);
extern "C" void sub_DllPorocCase_00000594(u8 *obj, s32 a, s32 b, s32 c);
extern "C" s32 sub_DllPorocCase_00000584();
extern "C" void sub_DllPorocCase_0000066C(s32 h, s32 a, s32 b, s32 c);
extern "C" void sub_DllPorocCase_00000224(u8 *obj, s32 a, s32 b, s32 c);
extern "C" void sub_DllPorocCase_00000524(Vec3 *out, u8 *obj, s32 a, s32 b);
extern "C" void sub_DllPorocCase_00000674(u8 *obj, s32 a, s32 b, Vec3 *v);
extern "C" s32 sub_DllPorocCase_000001C4(u8 *obj);
extern "C" void sub_DllPorocCase_00003494(u8 *obj, u8 *p, s32 k);
extern "C" s32 sub_DllPorocCase_00000684(u8 *obj, s32 a);
extern "C" void sub_DllPorocCase_0000068C(u8 *obj, s32 a, s32 b);
extern "C" void sub_DllPorocCase_00000694(u8 *obj, Unk_DllPorocCase_Rec *rec, s32 k);
extern "C" void sub_DllPorocCase_0000069C(u8 *obj, s32 a, s32 b);

// Both record stores of the game in one helper: v is the flag value (0 then 1).
static __forceinline void SetRec(Unk_DllPorocCase_Rec &r, s32 v) {
    r.m_0 = v;
    r.m_4 = 0;
    r.m_c = (s8)v;
    r.m_8 = v;
    r.m_c = (s8)v;
}

static __forceinline void Pass(u8 *obj, Unk_DllPorocCase_Rec &r, s32 k) {
    sub_DllPorocCase_00000694(obj, &r, k);
}

extern "C" void sub_DllPorocCase_000037B0(u8 *arg0) {
    Vec3 sp0;
    Unk_DllPorocCase_Rec rec;
    u8 *temp_r6 = M2C_FIELD(arg0, u8 **, 0x94);
    const s32 &k_3 = 0;
    sub_DllPorocCase_0000062C(temp_r6, k_3);
    u8 *temp_r0 = M2C_FIELD(temp_r6, u8 **, 0xBC);
    if (temp_r0 != 0) {
        sub_DllPorocCase_00009208(temp_r0, k_3);
    }
    const s32 &k_4 = 0;
    sub_DllPorocCase_00000634(M2C_FIELD(arg0, u8 **, 0xD0), 0, k_4);
    const s32 &k_6 = 0;
    sub_DllPorocCase_00000634(M2C_FIELD(arg0, u8 **, 0xD0), 2, k_6);
    const s32 &k_5 = 0;
    sub_DllPorocCase_0000063C(M2C_FIELD(arg0, u8 **, 0xC4), k_5);
    sub_DllPorocCase_00000634(M2C_FIELD(arg0, u8 **, 0xD0), 1, k_4);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x2DF, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x2E8, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x350, 1);
    sub_DllPorocCase_000004DC(arg0);
    s32 e4 = M2C_FIELD(arg0, s32 *, 0xE4);
    s32 e8 = M2C_FIELD(arg0, s32 *, 0xE8);
    const s32 &k_7 = 0;
    sub_DllPorocCase_0000066C(sub_DllPorocCase_00000584(), k_7, e4, e8);
    sub_DllPorocCase_00000224(arg0, 0, 0x351, 0xF);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x34E, 1);
    Vec3 *sp0_at = &sp0;
    sub_DllPorocCase_00000524(sp0_at, sub_DllPorocCase_000004DC(arg0), 0, M2C_FIELD(arg0, s32 *, 0xE0));
    sub_DllPorocCase_00000674(sub_DllPorocCase_000004DC(arg0), 0, 0x34E, sp0_at);
    sub_DllPorocCase_00000644(M2C_FIELD(arg0, u8 **, 0xD0), 0);
    sub_DllPorocCase_0000067C(M2C_FIELD(arg0, u8 **, 0xD0));
    s32 k = sub_DllPorocCase_000001C4(arg0);
    sub_DllPorocCase_00003494(arg0, M2C_FIELD(arg0, u8 **, 0x7C), k);
    SetRec(rec, 0);
    s32 t = sub_DllPorocCase_00000684(sub_DllPorocCase_000004DC(arg0), k_4);
    sub_DllPorocCase_0000068C(sub_DllPorocCase_000004DC(arg0), t, 0x1E);
    Pass(M2C_FIELD(arg0, u8 **, 0xD8), rec, t);
    Unk_DllPorocCase_Rec rec_in1 = rec;
    SetRec(rec_in1, 1);
    const s32 &k_2 = 1;
    t = sub_DllPorocCase_00000684(sub_DllPorocCase_000004DC(arg0), k_2);
    sub_DllPorocCase_0000068C(sub_DllPorocCase_000004DC(arg0), t, 0x1F);
    Pass(M2C_FIELD(arg0, u8 **, 0xD8), rec_in1, t);
    sub_DllPorocCase_0000069C(M2C_FIELD(arg0, u8 **, 0xD4), 1, 0xA);
}

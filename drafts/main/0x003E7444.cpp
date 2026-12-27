//@flags: fpreg
//! 0x003E7444 sub_main_003E7444
#include "types.h"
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
extern "C" s32 sub_main_0036131C(const void *);


extern "C" u8 *_Z12sub_0014E380v(...);
extern "C" s32 _Z14Btl_Call139A34Pvjj(...);
extern "C" s32 sub_00126174(s32 a, s32 b, u8 c);
extern "C" u8 **sub_main_0011EAF4(...);
extern "C" s32 sub_main_0011FCC4(int);
extern "C" s32 sub_main_0013FA78(...);
extern "C" s32 sub_main_00346978(...);
extern "C" s32 sub_main_003469D4(...);
extern "C" s32 sub_main_00361FFC(u8 *, int, s32, int, int);
extern "C" s32 sub_main_003E5BFC(u8 *, int);
extern "C" s32 sub_main_00450908(u8 *, u32, s32, s32);
extern "C" s32 sub_main_00450C08(...);
extern "C" s32 sub_main_00451B58(s32, int, s32, s32);













extern s32 data_00587250;

static __forceinline void Call1(const s32 &a1, const s32 &a0, const s32 &a2, const s32 &a3) { sub_main_00451B58(a0, a1, a2, a3); }
static __forceinline void Step1(u8 *arg0, u8 *temp_r6_2) {
    s32 temp_r7_2;
    s32 temp_r8;
    s32 kept = 0;
temp_r8 = sub_main_003469D4(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x1C));
    temp_r7_2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (M2C_FIELD(arg0, u8 *, 0x2A4) == 4) {
        u8 * val = M2C_FIELD(arg0, u8 **, 0x274);
        Call1(kept, sub_main_0036131C(val), temp_r8, temp_r7_2);
    } else {
        sub_main_00450908(M2C_FIELD(arg0, u8 **, 0x274), kept, temp_r8, temp_r7_2);
    }
    sub_main_00361FFC(M2C_FIELD(arg0, u8 **, 0x274), 1, M2C_FIELD(temp_r6_2, s32 *, 0x27C), 0, 0);
    sub_main_003E5BFC(arg0, 0x1E);
}
extern "C" void sub_main_003E7444(u8 *arg0) {
    s32 sp8[5];
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    u8 **var_r5;
    s32 *temp_r1;
    u8 *temp_r6_2;
    s32 h0 = M2C_FIELD(arg0, u8 *, 0x2A4);
    if (h0 == 4) {
        s32 h8 = 40;
        s32 * held1 = M2C_FIELD(_Z12sub_0014E380v(), s32 **, 0x1C);
        sub_main_00450C08(M2C_FIELD(arg0, u8 **, 0x274), 0, *held1 + 0x12000 + 0x9A0);
        u8 * h9 = arg0;
        temp_r7 = sub_main_003469D4(h9 + 0x28, M2C_FIELD(h9, s32 *, 0x18) + M2C_FIELD(h9, s32 *, 0x1C), (u8)h8);
        u8 h5 = M2C_FIELD(arg0, u8 *, 0x2A4);
        {
            s32 arg1_2 = 0x24;
            temp_r6 = M2C_FIELD(arg0, s32 *, arg1_2);
        }
        s32 h4 = temp_r7;
        if (h5 == 4) {
            u8 * h1 = M2C_FIELD(arg0, u8 **, 0x274);
            sub_main_00451B58(sub_main_0036131C(h1), h8, h4, temp_r6);
        } else {
            sub_main_00450908(M2C_FIELD(arg0, u8 **, 0x274), h8, h4, temp_r6);
        }
        sub_main_003E5BFC(arg0, 0x13D);
    } else {
        temp_r1 = (s32 *)((u8 *)(&data_00587250) + 0x27C);
        sp8[4] = M2C_FIELD(&data_00587250, s32 *, 0x28C);
        M2C_FIELD(&sp8[0], s32 *, 0) = M2C_FIELD(&data_00587250, s32 *, 0x28C);
        M2C_FIELD(&sp8[0], s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
        const s32 &k = 0x34;
        const s32 &k_2 = 1;
        u8 * h6 = arg0;
        if (!((temp_r0 = sub_main_0013FA78(k, M2C_FIELD(h6, s32 *, 0x260), 1)) != 0)) {
            var_r5 = 0;
        } else {
            var_r5 = sub_main_0011EAF4(temp_r0, sub_main_0011FCC4(8), 0xA3, M2C_FIELD(h6, s32 *, 0x264), 0, 5);
        }
        { s32 *g_18 = &M2C_FIELD(h6, s32 *, 0x18); s32 var_r0 = sub_main_00346978(h6 + 0x28, (*g_18) + M2C_FIELD(h6, s32 *, 0x1C));
        if (var_r0 == -1) {
            s32 h3;
            h3 = 0;
            temp_r8 = 0;
            s32 h2 = 0;
            s32 h7 = h2;
            sub_00126174(temp_r8, h7, h3);
            var_r0 = 0;
        }
        temp_r6_2 = h6 + (var_r0 * 4);
        _Z14Btl_Call139A34Pvjj(var_r5, (&sp8[0])[var_r0], M2C_FIELD(temp_r6_2, s32 *, 0x27C));
        if (!(var_r5 == 0)) {
            M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
        }
        Step1(h6, temp_r6_2); }
}
}

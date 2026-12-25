//@flags: fpreg
//! 0x0033C59C sub_main_0033C59C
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


#include "Vec3.h"
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0034B038(...);
extern "C" s32 sub_main_0034B304(...);
extern "C" s32 sub_main_003613D0(s32, s32, s32, Vec3 *);
extern "C" s32 sub_main_00361A10(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_main_004C6634(Vec3 *, s32, s32, s32);
extern "C" u8 *sub_main_004C8C24(...);
extern "C" u8 *sub_main_004C9138(...);








extern s32 data_0057C21C;
extern s32 data_0057C21C;

extern s32 data_00580400;
extern "C" void sub_main_0033C59C(u8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    f32 first1;
    f32 first2;
    f32 first3;
    void*arg0_167;
    s32 val;
    Vec3 sp0;
    Vec3 spC;
    s32 sp18;
    u8 *temp_r0_2;
    s32 temp_r4;
    s32 var_r4;
    u32 var_r5;
    u8 temp_r6;
    u8 temp_r8;
    u8 *temp_r0;
    u8 *var_r4_2;
    var_r4 = 0;
    do {
        void* arg0_127 = M2C_FIELD(arg0, void **, 0x5C);
        sub_main_00361A10(arg0_127, 0, M2C_FIELD(((u8 *)&data_00580400 + (var_r4 * 0x14)), s32 *, 8), 0);
        var_r4 += 1;
    } while (var_r4 < 0x2E);
    for (var_r5 = 0; var_r5 < arg3; var_r5 += 1) {
        s32 rhs = (var_r5 * 8);
        temp_r0 = (u8 *) (arg2 + rhs);
        temp_r6 = M2C_FIELD(temp_r0, u8 *, 0);
        temp_r4 = M2C_FIELD(temp_r0, s32 *, 4);
        if (!((u32) temp_r6 >= 0x2EU)) {
            temp_r8 = M2C_FIELD(((s32 *)((u8 *)&data_0057C21C + (temp_r6 * 0x10))), u8 *, 0);
            if (!((u32) temp_r8 < 0x2EU)) {
                sub_00126174(0, 0, 0);
            } else {
                sub_main_004C9138(arg1, temp_r4);
                sp18 = arg1;
                {
                    s32 arg4_0 = arg1;
                    var_r4_2 = sub_main_004C9138(arg1, temp_r4);
                    temp_r0_2 = M2C_FIELD(sub_main_004C8C24(arg4_0), u8 **, 0x10);
                }
                first1 = M2C_FIELD(var_r4_2, f32 *, 0x28);
                first2 = M2C_FIELD(((u8 *) (var_r4_2 + 0x28)), f32 *, 4);
                first3 = M2C_FIELD(((u8 *) (var_r4_2 + 0x28)), f32 *, 8);
                sp0.x = first1;
                sp0.y = first2;
                sp0.z = first3;
                for (;;) {
                    var_r4_2 = M2C_FIELD(var_r4_2, u8 **, 0xC);
                    if (var_r4_2 == 0 || var_r4_2 == temp_r0_2) {
                        spC = sp0;
                        {
                            s32 k1 = 0x79;
                            Vec3 *sp0_at = &sp0;
                            sub_main_004C6634(sp0_at, M2C_FIELD(arg0, s32 *, 0x5C), 0, k1);
                        }
                        spC.x -= sp0.x;
                        spC.y -= sp0.y;
                        spC.z -= sp0.z;
                        sub_main_003613D0(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(((s32 *)((u8 *)&data_00580400 + (temp_r8 * 0x14))), s32 *, 8), &spC);
                        arg0_167 = M2C_FIELD(arg0, void **, 0x5C);
                        sub_main_00361A10(arg0_167, 0, M2C_FIELD(((s32 *)((u8 *)&data_00580400 + (temp_r8 * 0x14))), s32 *, 8), 1);
                        sub_main_0034B304(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(((u8 *)&data_00580400 + (temp_r6 * 0x14)), s32 *, 0), M2C_FIELD(((s32 *)((u8 *)&data_0057C21C + (temp_r6 * 0x10))), s32 *, 8));
                        val = M2C_FIELD(((u8 *)&data_00580400 + (temp_r6 * 0x14)), s32 *, 0);
                        sub_main_0034B038(M2C_FIELD(arg0, s32 *, 0x10), val, M2C_FIELD(((s32 *)((u8 *)&data_0057C21C + (temp_r6 * 0x10))), s32 *, 4), 0);
                        break;
                    }
                    sp0.x += M2C_FIELD(var_r4_2, f32 *, 0x28);
                    sp0.y += M2C_FIELD(var_r4_2, f32 *, 0x2C);
                    sp0.z += M2C_FIELD(var_r4_2, f32 *, 0x30);
                }
            }
        } else {
            sub_00126174(0, 0, 0);
        }
    }
}

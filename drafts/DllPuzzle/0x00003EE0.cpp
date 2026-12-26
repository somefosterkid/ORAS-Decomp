//! DllPuzzle:0x00003EE0 sub_DllPuzzle_00003EE0
#include "types.h"
#include "Vec3.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllPuzzle_000001C8(void* owner);
extern "C" s32 sub_DllPuzzle_000001D0(...);
extern "C" s32 sub_DllPuzzle_000001D8(s8 * *);
extern "C" s32 sub_DllPuzzle_000001E0(s8 * *, s32, s32, s32, s32 *);
extern "C" s32 sub_DllPuzzle_000001E8(s8 * *);
extern "C" s32 sub_DllPuzzle_000001F0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPuzzle_000001F8(void* allocation);
extern "C" s32 sub_DllPuzzle_00000200(s8 * *);
extern "C" s32 sub_DllPuzzle_00000280(s32, s32, s32, s32 *, int);
extern "C" s32 sub_DllPuzzle_000004C8(u8 **);
extern "C" s32 sub_DllPuzzle_000004D0(u8 **, u8, int, s32);
extern "C" s32 sub_DllPuzzle_000004D8(u8 **, u8, s32, f32);
extern "C" s32 sub_DllPuzzle_000004E0(u8 **, s32 *);
extern "C" s32 sub_DllPuzzle_000004E8(u8 **, u8 **, int);
extern "C" s32 sub_DllPuzzle_000004F0(u8 **, u8 **);
extern "C" s32 sub_DllPuzzle_000004F8(u8 **, u8 **, int);
extern "C" s32 sub_DllPuzzle_00000500(u8 **, int, int);
extern "C" s32 sub_DllPuzzle_00003718(u8 *);


















extern "C" void sub_DllPuzzle_00003EE0(u8 *arg0) {
    s8 *sp4;
    s32 sp14;
    s8 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp64;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r1;
    u8 var_r4;
    u8 var_r7;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_sb;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r8;
    var_r1 = 1;
    var_r7 = 0;
    do {
        temp_r8 = arg0 + (var_r7 * 0x18);
        if ((sub_DllPuzzle_000001D0(sub_DllPuzzle_000001C8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), void **, 0x14)), temp_r8 + 0x48 + 4) != 0) && (M2C_FIELD(temp_r8, u8 *, 0x58) == 0)) {
            temp_r4 = temp_r8 + 0x48;
            { u8 * c36_0 = M2C_FIELD(arg0, u8 **, 0x34); temp_r6 = M2C_FIELD(c36_0, s32 *, 4); }
            sub_DllPuzzle_000001D8(&sp4);
            s32 arg2_162 = M2C_FIELD(temp_r4, s32 *, 4);
            s32 arg3_162 = M2C_FIELD(temp_r4, s32 *, 8);
            sub_DllPuzzle_000001E0(&sp4, temp_r6, arg2_162, arg3_162, &sp44);
            if (sub_DllPuzzle_000001E8(&sp4) != 0) {
                { s32 arg1_0 = 0; sub_DllPuzzle_000001F0(arg1_0, 0, 0); }
            }
            sub_DllPuzzle_000001F8(M2C_FIELD(temp_r4, void **, 4));
            M2C_FIELD(temp_r4, s32 *, 4) = sp44;
            sub_DllPuzzle_00000200(&sp4);
            temp_r0 = M2C_FIELD(arg0, u8 **, 0x34);
            temp_sb = M2C_FIELD(temp_r8, u8 ***, 0x44);
            sp14 = M2C_FIELD(temp_r0, s32 *, 8);
            { s32 rc = M2C_FIELD(temp_r0, s32 *, 0xC); temp_r6_2 = rc; }
            sp54 = 0x02010000;
            sp58 = 0x02010000;
            sp5C = 0x02010000;
            sp4 = (s8 *)1;
            u8 * temp_r8_in = temp_r8;
            sub_DllPuzzle_00000280(M2C_FIELD(temp_r8_in, s32 *, 0x48), temp_r6_2, M2C_FIELD((temp_r8_in + 0x48), s32 *, 4), &sp54, 0);
            sp18 = 0;
            sp1C = 0;
            sp20 = 0;
            M2C_FIELD(&sp24, s32 *, 0) = 4;
            M2C_FIELD(&sp24, s32 *, 4) = 0;
            sp2C = 0;
            sp40 = 1;
            sp3C = 0;
            sp30 = 0;
            sp38 = 0;
            sp34 = 3;
            sp4 = &sp18;
            M2C_FIELD(*temp_sb, s32 (**)(u8 **, s32, s32, s32, s32), 0x2C)(temp_sb, sp14, temp_r6_2, M2C_FIELD(temp_r8_in, s32 *, 0x48), 0);
            temp_r0_2 = sub_DllPuzzle_000004C8(temp_sb);
            var_r4 = 1;
            if (temp_r0_2 > 1) {
                do {
                    sub_DllPuzzle_000004D0(temp_sb, var_r4, 0, M2C_FIELD(arg0, s32 *, 0x74));
                    sub_DllPuzzle_000004D8(temp_sb, var_r4, 0, 1.5707964f);
                    var_r4 += 1;
                } while (temp_r0_2 > (s32) var_r4);
            }
            { f32 arg1_3 = 0.0f; f32 arg1_4 = 0.0f; M2C_FIELD(&sp64, Vec3 *, 0).Set(0.0f, arg1_3, arg1_4); }
            sub_DllPuzzle_000004E0(temp_sb, &sp64);
            sub_DllPuzzle_000004E8(M2C_FIELD(arg0, u8 ***, 0x3C), temp_sb, 1);
            sub_DllPuzzle_000004F0(M2C_FIELD(arg0, u8 ***, 0x3C), temp_sb);
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x3C);
            if (var_r7 == 0) {
                sub_DllPuzzle_000004F8(temp_r0_3, temp_sb, 0xA);
            } else {
                sub_DllPuzzle_000004F8(temp_r0_3, temp_sb, 0xB);
            }
            sub_DllPuzzle_00000500(M2C_FIELD(arg0, u8 ***, 0x3C), 1, 0xFF);
            temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x3C);
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x10)(temp_r0_4, 1);
            M2C_FIELD(temp_r8_in, u8 *, 0x58) = 1U;
        }
        var_r7 += 1;
    } while ((u32) var_r7 < 2U);
    u8 *arg0_40 = arg0 + 0x40;
    if (M2C_FIELD(arg0_40, u8 *, 0x18) == 0) {
        var_r1 = 0;
    }
    if ((M2C_FIELD((arg0_40), u8 *, 0x30) != 0) && (var_r1 != 0)) {
        sub_DllPuzzle_00000500(M2C_FIELD(arg0, u8 ***, 0x3C), 1, 0xFC);
        sub_DllPuzzle_00003718(arg0);
        M2C_FIELD(arg0, s8 *, 0x39) = 1;
    }
}

//! DllBattle:0x000BF9B0 sub_DllBattle_000BF9B0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


extern "C" s32 sub_DllBattle_0004FE60(...);
extern "C" s32 sub_DllBattle_0004FF6C(s32, s8);
extern "C" s32 sub_DllBattle_00050988(s32, int);
extern "C" s32 sub_DllBattle_000511D8(u8 *, s8);
extern "C" s32 sub_DllBattle_00051210(u8 *, int, int);
extern "C" s32 sub_DllBattle_00058C4C(s32, s8);
extern "C" s32 sub_DllBattle_0005BCEC(s32, int);
extern "C" s32 sub_DllBattle_0006D88C(s32, u8 *);
extern "C" u8 *sub_DllBattle_0006FCC0(s32, int, s32);









static __forceinline void Piece1(u8 *temp_r0, s8 arg2_c, s32 arg0_c, s32 val1) { M2C_FIELD ( temp_r0 , s32 * , 8 ) = val1 ; sub_DllBattle_00051210 ( temp_r0 + 0x14 , 2 , 0x46E ) ; sub_DllBattle_000511D8 ( temp_r0 + 0x14 , arg2_c ) ; sub_DllBattle_0006D88C ( arg0_c , temp_r0 ) ; }
extern "C" s32 sub_DllBattle_000BF9B0(s32 arg0, s32 arg1, s8 arg2) {
    s32 temp_sb;
    s32 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    { s32 rc = sub_DllBattle_00058C4C(arg0, arg2); temp_sb = rc; }
    var_r6 = 0;
    if (sub_DllBattle_0004FF6C(arg0, arg2) == 0) {
        s32 arg1_in1 = arg1;
        if ((sub_DllBattle_0004FE60(arg0, arg2) != 0) && (sub_DllBattle_0005BCEC(temp_sb, 0x21) == 0)) {
            temp_r0 = sub_DllBattle_0006FCC0(arg0, 0xB, arg1);
            M2C_FIELD(temp_r0, s8 *, 0xF) = arg2;
            M2C_FIELD(temp_r0, s16 *, 4) = 0x1F;
            Piece1(temp_r0, arg2, arg0, 1);
            var_r6 = 1;
            if (sub_DllBattle_0005BCEC(temp_sb, 0x1E) != 0) {
                temp_r0_2 = sub_DllBattle_0006FCC0(arg0, 0xA, arg1_in1);
                M2C_FIELD(temp_r0_2, s8 *, 0x11) = 1;
                M2C_FIELD(temp_r0_2, s8 *, 4) = 0x1E;
                M2C_FIELD(temp_r0_2, s8 *, 0x12) = 1;
                M2C_FIELD(temp_r0_2, s8 *, 5) = arg2;
                sub_DllBattle_0006D88C(arg0, temp_r0_2);
            }
            if (sub_DllBattle_0005BCEC(temp_sb, 0x20) != 0) {
                temp_r0_3 = sub_DllBattle_0006FCC0(arg0, 0xA, arg1_in1);
                M2C_FIELD(temp_r0_3, s8 *, 0x11) = 1;
                M2C_FIELD(temp_r0_3, s8 *, 4) = 0x20;
                M2C_FIELD(temp_r0_3, s8 *, 0x12) = 1;
                M2C_FIELD(temp_r0_3, s8 *, 5) = arg2;
                sub_DllBattle_0006D88C(arg0, temp_r0_3);
            }
        }
        if (sub_DllBattle_00050988(temp_sb, 3) != 0) {
            temp_r0_4 = sub_DllBattle_0006FCC0(arg0, 0x37, arg1_in1);
            M2C_FIELD(temp_r0_4, s8 *, 5) = 3;
            M2C_FIELD(temp_r0_4, s8 *, 4) = arg2;
            u8 * temp_r0_4_in = temp_r0_4;
            if (var_r6 == 0) {
                sub_DllBattle_00051210(temp_r0_4_in + 8, 2, 0x46E);
                sub_DllBattle_000511D8(temp_r0_4_in + 8, arg2);
            }
            sub_DllBattle_0006D88C(arg0, temp_r0_4_in);
        }
    }
    return var_r6;
}

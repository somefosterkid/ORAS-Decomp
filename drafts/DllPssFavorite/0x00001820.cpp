//! DllPssFavorite:0x00001820 sub_DllPssFavorite_00001820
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


#include "Vec3.h"
extern "C" s32 sub_DllPssFavorite_00000228(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPssFavorite_000003A8(s32, s32, s32, int);
extern "C" s32 sub_DllPssFavorite_000003B8(s32, s32, s32, Vec3 *);
extern "C" s32 sub_DllPssFavorite_000003C0(...);
extern "C" s32 sub_DllPssFavorite_000003C8(Vec3 *, s32, s32, s32);
extern "C" s32 sub_DllPssFavorite_000015E4(u8 *, u8 *);






extern s32 data_DllPssFavorite_00003050;

static __forceinline void Piece1(void * v1_1, s32 v2_1, s32 v3_1) { sub_DllPssFavorite_00000228( v1_1 , v2_1 , v3_1 , 1); }
static __forceinline void Part1(s32 var_r0_1, u8 *obj1, u8 *obj2, u8 *var_r5_in_2_1) { void *temp_r0_2; s32 temp_r7; s32 *temp_r6; if ( ( u32 ) var_r0_1 >= ( u32 ) ( ( u32 ) ( M2C_FIELD ( obj1 , s32 * , 0x24 ) + 0xF0 ) >> 1 ) ) { temp_r0_2 = M2C_FIELD ( obj2 , void * * , 0xC ) ; if ( temp_r0_2 != 0 ) { temp_r7 = M2C_FIELD ( ( var_r5_in_2_1 - 0x2C ) , s32 * , 0x20 ) ; temp_r6 = ( s32 * ) ( ( u8 * ) ( & data_DllPssFavorite_00003050 ) + ( temp_r7 * 0x1C ) ) ; sub_DllPssFavorite_00000228 ( temp_r0_2 , M2C_FIELD ( obj2 , s32 * , 0x18 ) , M2C_FIELD ( temp_r6 , s32 * , 0 ) , 0 ) ; sub_DllPssFavorite_00000228 ( M2C_FIELD ( obj2 , void * * , 0xC ) , M2C_FIELD ( obj2 , s32 * , 0x18 ) , M2C_FIELD ( temp_r6 , s32 * , 8 ) , 0 ) ; sub_DllPssFavorite_00000228 ( M2C_FIELD ( obj2 , void * * , 0xC ) , M2C_FIELD ( obj2 , s32 * , 0x18 ) , M2C_FIELD ( temp_r6 , s32 * , 0xC ) , 0 ) ; M2C_FIELD ( ( obj2 + temp_r7 + 0x1400 ) , s8 * , 0x208 ) = 0 ; } M2C_FIELD ( var_r5_in_2_1 , u8 * , - 3 ) = 0U ; M2C_FIELD ( var_r5_in_2_1 , s32 * , - 0xC ) = 0 ; } }
extern "C" void sub_DllPssFavorite_00001820(u8 *arg0) {
    Vec3 sp0;
    Vec3 spC;
    void *temp_r0_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r0;
    u8 *temp_r1;
    s32 *temp_r6;
    s32 *temp_r6_2;
    u8 *var_r5;
    sp0.z = 0.0f;
    u8 *arg0_1640 = arg0 + 0x1640;
    {
        s32 arg1_2 = 4;
        var_r5 = M2C_FIELD(((u8 *) (arg0_1640)), u8 **, arg1_2);
    }
    u8 * arg0_in = arg0;
    if (var_r5 != (((u8 *) (arg0_in + 0x1640)) + 4)) {
        do {
            temp_r1 = var_r5 - 0x2C;
            u16 *at1 = &M2C_FIELD(arg0_in, u16 *, 0x1C);
            s16 held1 = M2C_FIELD(var_r5, s16 *, -0xE);
            s16 val = (s16) (0 - *at1);
            var_r0 = val + held1;
            u8 * var_r5_in_2 = var_r5;
            if (M2C_FIELD(var_r5_in_2, u8 *, -3) != 0) {
                if (var_r0 < 0) {
                    var_r0 = 0 - var_r0;
                }
                Part1(var_r0, temp_r1, arg0_in, var_r5_in_2);
            } else {
                if (var_r0 < 0) {
                    var_r0 = 0 - var_r0;
                }
                if ((u32) var_r0 < (u32) ((u32) (M2C_FIELD(temp_r1, s32 *, 0x24) + 0xF0) >> 1)) {
                    sub_DllPssFavorite_000015E4(arg0_in, var_r5_in_2 - 0x2C);
                }
            }
            if (M2C_FIELD(var_r5, u8 *, -3) != 0) {
                temp_r7_2 = M2C_FIELD(var_r5, s32 *, -0xC);
                temp_r6_2 = (s32 *)((u8 *)(&data_DllPssFavorite_00003050) + (temp_r7_2 * 0x1C));
                {
                    s32 arg1_2 = -0x10;
                    sp0.x = (f32) M2C_FIELD(var_r5, s16 *, arg1_2);
                }
                sp0.y = (f32) M2C_FIELD(var_r5, s16 *, -0xE) - (f32) (s16) *(&M2C_FIELD(arg0_in, u16 *, 0x1C));
                sub_DllPssFavorite_000003B8(M2C_FIELD(arg0_in, s32 *, 0xC), M2C_FIELD(arg0_in, s32 *, 0x18), M2C_FIELD(temp_r6_2, s32 *, 0), &sp0);
                if (sub_DllPssFavorite_000003C0(M2C_FIELD((arg0_in + (temp_r7_2 * 4) + 0x1000), s32 *, 0x610)) != 0) {
                    sub_DllPssFavorite_000003C8(&spC, M2C_FIELD(arg0_in, s32 *, 0xC), M2C_FIELD(arg0_in, s32 *, 0x18), M2C_FIELD(temp_r6_2, s32 *, 4));
                    sub_DllPssFavorite_000003B8(M2C_FIELD(arg0_in, s32 *, 0xC), M2C_FIELD(arg0_in, s32 *, 0x18), M2C_FIELD(temp_r6_2, s32 *, 0xC), &spC);
                } else if (M2C_FIELD(var_r5, u8 *, -2) != 0) {
                    M2C_FIELD(var_r5, u8 *, -2) = 0U;
                    s32 arg1_2 = temp_r7_2 + 0x38;
                    sub_DllPssFavorite_000003A8(M2C_FIELD(arg0_in, s32 *, 0xC), M2C_FIELD(arg0_in, s32 *, 0x18), arg1_2, 0);
                    Piece1(M2C_FIELD(arg0_in, void **, 0xC), M2C_FIELD(arg0_in, s32 *, 0x18), M2C_FIELD(temp_r6_2, s32 *, 4));
                    sub_DllPssFavorite_00000228(M2C_FIELD(arg0_in, void **, 0xC), M2C_FIELD(arg0_in, s32 *, 0x18), M2C_FIELD(temp_r6_2, s32 *, 0xC), 0);
                }
            }
            var_r5 = M2C_FIELD(var_r5, u8 **, 0);
        } while (var_r5 != (arg0_in + 0x1400 + 0x244));
    }
}

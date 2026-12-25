//@flags: fpreg
//! DllBattle:0x00037998 sub_DllBattle_00037998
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


extern "C" s32 f_DllBattle_0002B170(...);
extern "C" s32 sub_DllBattle_00000198(s32);
extern "C" s32 sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000258(s32, int);
extern "C" s32 sub_DllBattle_000002C0(void *, void *, s32);
extern "C" s32 sub_DllBattle_000002F0(int);
extern "C" s32 sub_DllBattle_000002F8(s32, s32, int, void *, s32, s32);
extern "C" s32 sub_DllBattle_00000300(s32, int, void *);
extern "C" s32 sub_DllBattle_00000308(s32, void *);
extern "C" s32 sub_DllBattle_00000408(...);
extern "C" s32 sub_DllBattle_00000668(u8 *);
extern "C" u32 sub_DllBattle_00000690(s32);
extern "C" s32 sub_DllBattle_00037CE8(u8 *, void *, s32);
extern "C" s32 *sub_DllBattle_0007C71C(s32, int);
extern "C" s32 sub_DllBattle_0007C730(s32, s32);
extern "C" s32 sub_DllBattle_0007C76C(s32, s32, int, int);
extern "C" s32 sub_DllBattle_000A73D8(u8 *, int, void *);
extern "C" s32 sub_DllBattle_000CF54C(s32);
extern "C" s32 sub_DllBattle_000CF60C(s32);



















static __forceinline void Piece1(s32 var_r0_3_in, s32 v1_1) { sub_DllBattle_0007C730( v1_1 , var_r0_3_in); }
extern "C" void sub_DllBattle_00037998(u8 *arg0, void *arg1, s32 arg2, u8 *arg3) {
    s32 sp0;
    s32 *temp_r0_4;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_10;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;
    s32 var_r5;
    u32 temp_r0_2;
    u32 var_r5_2;
    u8 *temp_r1;
    sub_DllBattle_00000668((arg0 + 0xC00 + 0x118));
    sub_DllBattle_00000408((arg0 + 0xC00 + 0x118), arg0 + 0xC00 + 0x128);
    sub_DllBattle_000A73D8((arg0 + 0xC00 + 0x118), 0, arg1);
    M2C_FIELD(arg0, u8 **, 0xD38) = arg3;
    sub_DllBattle_000002C0(arg1, arg1, arg2);
    var_r5 = 0;
    do {
        var_r0 = sub_DllBattle_000001E8(0x1C, arg1);
        if (var_r0 != 0) {
            var_r0 = sub_DllBattle_000CF60C(var_r0);
        }
        temp_r1 = arg0 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r1, s32 *, 0xCB8) = var_r0;
    } while (var_r5 < 2);
    temp_r0_2 = sub_DllBattle_00000690(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xD38), s32 *, 0x4C));
    M2C_FIELD(arg0, s32 *, 0xCC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xCD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xCD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xCD8) = 0;
    var_r5_2 = 0;
    M2C_FIELD(arg0, s32 *, 0xCDC) = 0;
    if (temp_r0_2 > 0) {
        do {
            temp_r0_3 = sub_DllBattle_00000258(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xD38), s32 *, 0x4C), var_r5_2);
            sp0 = sub_DllBattle_00000198(temp_r0_3);
            var_r0_2 = sub_DllBattle_000001E8(0x214, arg1);
            if (var_r0_2 != 0) {
                var_r0_2 = sub_DllBattle_0007C76C(var_r0_2, temp_r0_3, 0, sp0);
            }
            M2C_FIELD((arg0 + (var_r5_2 * 4)), s32 *, 0xCC8) = var_r0_2;
            sub_DllBattle_0007C730(M2C_FIELD(arg0, s32 *, 0xCB8), var_r0_2);
            var_r5_2 += 1;
        } while (var_r5_2 < temp_r0_2);
    }
    sub_DllBattle_000CF54C(M2C_FIELD(arg0, s32 *, 0xCB8));
    temp_r0_4 = sub_DllBattle_0007C71C(M2C_FIELD((arg0 + 0xC00), s32 *, 0xB8), 0);
    M2C_FIELD(arg0, s32 **, 0xCC0) = temp_r0_4;
    {
        s32 *at = &M2C_FIELD(arg0, s32 *, 0xCB0);
        *at = (s32) *temp_r0_4;
    }
    temp_r5 = sub_DllBattle_00000258(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xD38), s32 *, 0x50), 0U);
    var_r0_3 = sub_DllBattle_000001E8(0x214, arg1);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllBattle_0007C76C(var_r0_3, temp_r5, 0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xCC4) = var_r0_3;
    s32 var_r0_3_in = var_r0_3;
    Piece1(var_r0_3_in, M2C_FIELD(arg0, s32 *, 0xCBC));
    M2C_FIELD(arg0, s32 *, 0xCB4) = (s32) *M2C_FIELD((arg0 + 0xC00), s32 **, 0xC4);
    M2C_FIELD(arg0, s8 *, 0xCE0) = 0;
    var_r0_4 = sub_DllBattle_000001E8(0x28, arg1);
    if (var_r0_4 != 0) {
        temp_r1_2 = sub_DllBattle_000002F0(8);
        var_r0_4 = sub_DllBattle_000002F8(var_r0_4, temp_r1_2, 0x93, arg1, 0, 5);
    }
    M2C_FIELD(arg0, s32 *, 0xCEC) = var_r0_4;
    var_r0_5 = sub_DllBattle_000001E8(0x28, arg1);
    if (var_r0_5 != 0) {
        temp_r1_3 = sub_DllBattle_000002F0(8);
        var_r0_5 = sub_DllBattle_000002F8(var_r0_5, temp_r1_3, 0x95, arg1, 0, 5);
    }
    M2C_FIELD(arg0, s32 *, 0xCF0) = var_r0_5;
    var_r0_6 = sub_DllBattle_000001E8(0x28, arg1);
    if (var_r0_6 != 0) {
        temp_r1_4 = sub_DllBattle_000002F0(8);
        var_r0_6 = sub_DllBattle_000002F8(var_r0_6, temp_r1_4, 0x94, arg1, 0, 5);
    }
    M2C_FIELD(arg0, s32 *, 0xCF4) = var_r0_6;
    var_r0_7 = sub_DllBattle_000001E8(0x28, arg1);
    if (var_r0_7 != 0) {
        temp_r1_5 = sub_DllBattle_000002F0(8);
        var_r0_7 = sub_DllBattle_000002F8(var_r0_7, temp_r1_5, 0x92, arg1, 0, 5);
    }
    M2C_FIELD(arg0, s32 *, 0xCF8) = var_r0_7;
    var_r0_8 = sub_DllBattle_000001E8(0x10, arg1);
    if (var_r0_8 != 0) {
        var_r0_8 = sub_DllBattle_00000300(var_r0_8, 0x80, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0xCFC) = var_r0_8;
    var_r0_9 = sub_DllBattle_000001E8(0x10, arg1);
    if (var_r0_9 != 0) {
        var_r0_9 = sub_DllBattle_00000300(var_r0_9, 0x80, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0xD00) = var_r0_9;
    var_r0_10 = sub_DllBattle_000001E8(0x28, arg1);
    if (var_r0_10 != 0) {
        var_r0_10 = sub_DllBattle_00000308(var_r0_10, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0xD04) = var_r0_10;
    f_DllBattle_0002B170(arg0 + 0xC00 + 0x108);
    sub_DllBattle_00037CE8(arg0, arg1, arg2);
}

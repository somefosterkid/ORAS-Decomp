//! DllPorocCase:0x00001490 sub_DllPorocCase_00001490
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


extern "C" u8 *sub_DllPorocCase_0000019C(u8 *, u8 *, int, int);
extern "C" s32 sub_DllPorocCase_000001A4(u8 *, u8 *, int);
extern "C" u8 *sub_DllPorocCase_000001AC(u32 size, void* heap);
extern "C" u8 *sub_DllPorocCase_000001B4(u8 *, u8 *);
extern "C" s32 sub_DllPorocCase_000001BC(u8 *, u8 *, int, int);
extern "C" s32 sub_DllPorocCase_000001C4(u8 *);
extern "C" s32 sub_DllPorocCase_000001CC(u8 *, u8 *);
extern "C" s32 sub_DllPorocCase_000001E4(...);
extern "C" s32 sub_DllPorocCase_000001EC(...);
extern "C" s32 sub_DllPorocCase_000001F4(...);
extern "C" s32 sub_DllPorocCase_0000021C(u8 *);
extern "C" s32 sub_DllPorocCase_00000224(u8 *, int, int, int);
extern "C" u8 *sub_DllPorocCase_00004E90(...);













extern s32 data_DllPorocCase_0001005C;
extern s32 data_DllPorocCase_00010954;
extern s32 data_DllPorocCase_000109C4;
extern s32 data_DllPorocCase_000149CC;
extern s32 data_DllPorocCase_000149DC;
extern s32 data_DllPorocCase_00015034;

static __forceinline void Piece1(u8 *temp_r0_3_c, s32 temp_fp) { M2C_FIELD ( temp_r0_3_c , s8 * , 0x7C ) = 0 ; M2C_FIELD ( temp_r0_3_c , s32 * , 0x80 ) = temp_fp ; }
extern "C" u8 *sub_DllPorocCase_00001490(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_fp;
    s32 temp_r4;
    s32 temp_sl;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_3_c;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r1;
    u8 * arg1_l = arg1;
    s32 arg2_l = arg2;
    temp_r0 = sub_DllPorocCase_0000019C(arg0, arg1_l, 0, 0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllPorocCase_00010954;
    M2C_FIELD(temp_r0, s8 *, 0x7C) = -1;
    M2C_FIELD(temp_r0, s8 *, 0x7D) = 0;
    sub_DllPorocCase_000001A4(temp_r0, arg1_l, 1);
    var_r0 = sub_DllPorocCase_000001AC(0x40, M2C_FIELD(arg1_l, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllPorocCase_000001B4(var_r0, arg1_l);
    }
    M2C_FIELD(temp_r0, u8 **, 0x5C) = var_r0;
    sub_DllPorocCase_000001BC(var_r0, arg1_l, 0x100, 0x20);
    temp_r0_2 = sub_DllPorocCase_000001AC(0x84, M2C_FIELD(arg1_l, void **, 4));
    if (temp_r0_2 == 0) {
        var_r1 = 0;
    } else {
        u8 * temp_r0_2_in = temp_r0_2;
        temp_fp = sub_DllPorocCase_0000021C(temp_r0);
        {
            s32 rc = sub_DllPorocCase_000001C4(temp_r0);
            temp_sl = rc;
        }
        temp_r0_3 = sub_DllPorocCase_0000019C(temp_r0_2_in, arg1_l, 0, 0);
        temp_r0_3_c = temp_r0_3;
        M2C_FIELD(temp_r0_3_c, s32 **, 0) = &data_DllPorocCase_000109C4;
        M2C_FIELD(temp_r0_3_c, s32 *, 0x74) = -1;
        Piece1(temp_r0_3_c, temp_fp);
        if (!(M2C_FIELD(&data_DllPorocCase_000149CC, s32 *, 0x10) & 1) && (sub_DllPorocCase_000001E4(&data_DllPorocCase_000149DC) != 0)) {
            M2C_FIELD(&data_DllPorocCase_00015034, s32 *, 8) = 0;
            sub_DllPorocCase_000001EC(&data_DllPorocCase_000149DC);
        }
        sub_DllPorocCase_000001F4(temp_r0_3_c, arg1_l, temp_sl, 1, &data_DllPorocCase_00015034, 1, &data_DllPorocCase_0001005C, 1, 0x4B, 1, 0, 8);
        u8 * arg3_0 = temp_r0_3_c;
        sub_DllPorocCase_00000224(arg3_0, 0, 0x2A0, 0);
        var_r1 = temp_r0_3_c;
    }
    M2C_FIELD(temp_r0, u8 **, 0x74) = var_r1;
    sub_DllPorocCase_000001CC(temp_r0, var_r1);
    var_r0_2 = sub_DllPorocCase_000001AC(0x6AC, M2C_FIELD(arg1_l, void **, 4));
    if (var_r0_2 != 0) {
        temp_r4 = sub_DllPorocCase_000001C4(temp_r0);
        s32 arg4_4 = arg2_l;
        var_r0_2 = sub_DllPorocCase_00004E90(var_r0_2, arg1_l, sub_DllPorocCase_0000021C(temp_r0), temp_r4, arg4_4);
    }
    u8 * var_r0_2_in = var_r0_2;
    M2C_FIELD(temp_r0, u8 **, 0x78) = var_r0_2_in;
    sub_DllPorocCase_000001CC(temp_r0, var_r0_2_in);
    return temp_r0;
}

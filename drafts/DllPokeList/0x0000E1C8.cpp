//@flags: fpreg
//! DllPokeList:0x0000E1C8 sub_DllPokeList_0000E1C8
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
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


extern "C" u8 *sub_DllPokeList_000001AC(u32 size, void* heap);
extern "C" s32 sub_DllPokeList_000007A4(u8 *, int, int, int, int);
extern "C" u8 *sub_DllPokeList_000007AC(u8 *, u16);
extern "C" u8 *sub_DllPokeList_000007B4(u8 *);
extern "C" u8 *sub_DllPokeList_00002288(u8 *, s32, void *, u8 *, u8 *, u8 *);
extern "C" u8 **sub_DllPokeList_0000F438(u8 *, s32, u8 *);
extern "C" s32 sub_DllPokeList_0001082C(...);







extern s32 data_DllPokeList_00012B54;

extern "C" s32 sub_DllPokeList_0000E1C8(u8 *arg0, u8 *arg1) {
    u8 *arg1_c = arg1;
    void *temp_r5;
    s32 temp_r7;
    u16 var_r6;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_s16;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r5;

    sub_DllPokeList_000007A4(arg0 + 0x20, 0x69, 0x30000, 0x6A, 0x1000);
    temp_r5 = M2C_FIELD(arg0, void **, 0x24);
    void *temp_r5_s = temp_r5;
    var_r6 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x38) == 1) {
        { u16 rc = M2C_FIELD(arg0, u16 *, 0x60); var_r6 = rc; }
    }
    var_r0 = sub_DllPokeList_000001AC(0x18, temp_r5);
    if (var_r0 != 0) {
        var_r0 = sub_DllPokeList_000007AC(var_r0, var_r6);
    }
    M2C_FIELD(arg0, u8 **, 0x118) = var_r0;
    var_r0_2 = sub_DllPokeList_000001AC(0x6C, temp_r5);
    if (var_r0_2 != 0) {
        s32 arg1_134 = M2C_FIELD(arg1_c, s32 *, 0x14);
        var_r0_2 = sub_DllPokeList_00002288(var_r0_2, arg1_134, temp_r5_s, arg0 + 0x38, M2C_FIELD(arg0, u8 **, 0x8C), M2C_FIELD(arg0, u8 **, 0x118));
    }
    M2C_FIELD(arg0, u8 **, 0x90) = var_r0_2;
    temp_r0 = sub_DllPokeList_000001AC(0x38, temp_r5_s);
    if (temp_r0 == 0) {
        var_r5 = 0;
    } else {
        temp_s16 = M2C_FIELD(arg0, u8 **, 0x90);
        M2C_FIELD(temp_r0, s32 **, 0) = &data_DllPokeList_00012B54;
        M2C_FIELD(temp_r0, u8 **, 4) = temp_s16;
        temp_r0_2 = sub_DllPokeList_000007B4(temp_r0 + 8);
        M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
        var_r5 = temp_r0_2 - 8;
        M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 0;
        M2C_FIELD(var_r5, Unk_DllPokeList_PairStep *, 0x2C) = Unk_DllPokeList_PairStep(data_DllPokeList_00011000[99]);
        temp_r7 = M2C_FIELD(arg0, s32 *, 0x24);
        temp_r0_3 = sub_DllPokeList_0000F438(var_r5, temp_r7, arg0 + 0x38);
        M2C_FIELD(var_r5, u8 ***, 0x24) = temp_r0_3;
        M2C_FIELD(temp_r0_3, u8 **, 0x1C) = temp_s16;
        temp_r0_4 = M2C_FIELD(var_r5, u8 ***, 0x24);
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 8)(temp_r0_4, temp_r7);
    }
    M2C_FIELD(arg0, u8 **, 0x94) = var_r5;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s8 *, 0) = 0;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s8 *, 1) = 0;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s16 *, 2) = 0;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s16 *, 4) = 0;
    sub_DllPokeList_0001082C(M2C_FIELD(arg0, u8 **, 0x8C) + 6, -1);
    M2C_FIELD(arg0, Unk_DllPokeList_PairStep *, 0x11C) = Unk_DllPokeList_PairStep(data_DllPokeList_00011000[46]);
    return 1;
}

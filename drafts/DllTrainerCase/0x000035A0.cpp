//@flags: fpreg
//! DllTrainerCase:0x000035A0 sub_DllTrainerCase_000035A0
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


extern "C" s32 sub_DllTrainerCase_000001E0(u32 size, void* heap);
extern "C" u8 *sub_DllTrainerCase_00000660(s32, u8 *, int, s32);
extern "C" s32 sub_DllTrainerCase_00000668(s32, s32);
extern "C" s32 sub_DllTrainerCase_00000670(s32, s32, s32, int, int, int);




extern s32 data_DllTrainerCase_00004698;
extern s32 data_DllTrainerCase_0000477C;

extern "C" u8 *sub_DllTrainerCase_000035A0(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 arg0_c = arg0;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r0;

    temp_r0 = sub_DllTrainerCase_00000660(arg0_c, arg1, 0, 0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllTrainerCase_00004698;
    M2C_FIELD(temp_r0, u8 **, 0x74) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x90) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x94) = arg3;
    M2C_FIELD(temp_r0, s8 *, 0x9C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x9D) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x9E) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA4) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xAD) = 1;
    M2C_FIELD(temp_r0, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xE0) = 1;
    M2C_FIELD(temp_r0, s32 **, 0xB0) = &data_DllTrainerCase_0000477C;
    M2C_FIELD(temp_r0, s32 *, 0xE4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xE8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xEC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x118) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x120) = 1;
    M2C_FIELD(temp_r0, s32 **, 0xF0) = &data_DllTrainerCase_0000477C;
    M2C_FIELD(temp_r0, s32 *, 0x124) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x128) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x12C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x164) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x174) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x190) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x194) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x197) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x16C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x170) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x178) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x17C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x198) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1A0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1A4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1A8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1AC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1B0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1B4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1B8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1BC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1CC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1D0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1D4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1D8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1DC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1E0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1E4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1E8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1EC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1F0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1F4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1F8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1FC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x200) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x204) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x208) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x210) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x214) = 0;
    M2C_FIELD(temp_r0, f32 *, 0x180) = 0.0f;
    M2C_FIELD(temp_r0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(temp_r0, f32 *, 0x188) = 0.0f;
    var_r0 = sub_DllTrainerCase_000001E0(0x28, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllTrainerCase_00000668(var_r0, M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x74), s32 *, 4));
    }
    M2C_FIELD(temp_r0, s32 *, 0x160) = var_r0;
    var_r0_2 = sub_DllTrainerCase_000001E0(0xC, M2C_FIELD(arg1, void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllTrainerCase_00000670(var_r0_2, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg1 + 4), s32 *, 4), 0x82000, 8, 0);
    }
    M2C_FIELD(temp_r0, s32 *, 0x18C) = var_r0_2;
    return temp_r0;
}

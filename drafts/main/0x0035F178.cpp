//@flags: fpreg
//! 0x0035F178 sub_main_0035F178
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "glob/Unk_data_0057BA44.h"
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


extern "C" s32 sub_main_0041F064(...);
extern "C" s32 sub_main_0041F34C(u8 **, u32);
extern "C" s32 sub_main_004C8C88(...);
extern "C" u8 *sub_main_004C9138(void* set, u32 idx);
extern "C" Unk_data_0057BA44 data_0057BA44;



extern "C" void sub_main_0035F178(u8 *obj) {
    u8 *temp_r7;
    u8 *temp_r5;
    u8 *temp_r0_5;
    u8 **temp_r0_3;
    u8 **temp_r0_2;
    u8 **temp_r0;
    u8 temp_r0_4;
    u32 var_r4;
    Unk_data_0057BA44 *temp_r8;
    var_r4 = 0;
loop_1:
    temp_r7 = obj + (var_r4 * 0x14);
    temp_r5 = temp_r7 + 0x48;
    if (M2C_FIELD(temp_r7, u8 *, 0x56) == 1) {
        goto block_4;
    }
    if (M2C_FIELD(temp_r5, u8 *, 0xF) == 1) {
        goto block_6;
    }
    goto block_14;
block_4:
    temp_r0 = M2C_FIELD(obj, u8 ***, 0x44);
    if (M2C_FIELD(*temp_r0, s32 (**)(u8 **, u32), 0xC)(temp_r0, var_r4) == 0) {
        goto block_12;
    }
    M2C_FIELD(*(M2C_FIELD(obj, u8 ***, 0x44)), s32 (**)(u8 **, u32, u8 *, s32), 8)((M2C_FIELD(obj, u8 ***, 0x44)), var_r4, temp_r5, 0);
    M2C_FIELD(temp_r5, s8 *, 0xE) = 0;
    M2C_FIELD(temp_r5, u8 *, 0xF) = 1U;
block_6:
    temp_r0_3 = M2C_FIELD(obj, u8 ***, 0x44);
    if (M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u32), 0xC)(temp_r0_3, var_r4) == 0) {
        goto block_14;
    }
    temp_r8 = &(&data_0057BA44)[var_r4];
    u32 arg1_1 = var_r4;
    u32 arg2_1 = arg1_1;
    const s32 &k = 0;
    const s32 &k_2 = 0;
    u8 * obj_in = obj;
    sub_main_0041F064(M2C_FIELD(obj_in, u8 ***, 0x44), arg2_1, sub_main_004C8C88(M2C_FIELD(obj_in, u8 **, 0xC), temp_r8->m_4), k, k_2);
    M2C_FIELD(temp_r5, u8 *, 0xF) = 0U;
    if ((temp_r0_4 = M2C_FIELD(temp_r5, u8 *, 0xC)) == 4) {
        goto block_10;
    }
    if (temp_r0_4 == 5) {
        goto block_10;
    }
    goto block_11;
block_10:
    goto block_13;
block_11:
    goto block_14;
block_12:
    sub_main_0041F34C((M2C_FIELD(obj, u8 ***, 0x44)), var_r4);
    goto block_14;
block_13:
    {
        s8 *at = &M2C_FIELD(sub_main_004C9138(M2C_FIELD(obj, u8 **, 0xC), M2C_FIELD(temp_r8, u32 *, 8)), s8 *, 0xB4);
        *at = 0xFF;
    }
    const s8 &c = 0;
    M2C_FIELD(sub_main_004C9138(M2C_FIELD(obj, u8 **, 0xC), (u32) temp_r8->m_4), s8 *, 0xB4) = 0;
    temp_r0_5 = sub_main_004C9138(M2C_FIELD(obj, u8 **, 0xC), (u32) temp_r8->m_4);
    M2C_FIELD(temp_r0_5, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_5, u8 *, 0xB7) & 0xFE) | 1);
    M2C_FIELD(temp_r7, s8 *, 0x58) = 1;
block_14:
    var_r4 += 1;
    if (var_r4 < 0x14U) {
        goto loop_1;
    }
    return;
}

//@flags: fpreg
//! DllStatus:0x00009C8C sub_DllStatus_00009C8C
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


extern "C" s32 sub_DllStatus_000001C0(...);
extern "C" u8 *sub_DllStatus_00000200(void*, u32);
extern "C" s32 sub_DllStatus_00000348(s32);
extern "C" s32 sub_DllStatus_00000358(...);
extern "C" s32 sub_DllStatus_00000368(s32, int, int, int, int, int, int, s32, s32);
extern "C" s32 sub_DllStatus_00000388(s32, s32, s32, f32);
extern "C" s32 sub_DllStatus_000003C8(s32);
extern "C" s32 sub_DllStatus_00000A48(...);
extern "C" u32 sub_DllStatus_00000A50(u16 v);
extern "C" u32 sub_DllStatus_00000A58(u16);
extern "C" u32 sub_DllStatus_00000A60(u16, int);
extern "C" s32 sub_DllStatus_00000A68(u16);
extern "C" u8 * data_DllStatus_00015530;










//! DllStatus:0x00009C8C sub_DllStatus_00009C8C
extern "C" void sub_DllStatus_00009C8C(s32 arg0, u16 arg1) {
    s32 arg0_c = arg0;
    u16 arg1_c45;
    s16 temp_r6_2;
    s16 temp_r6_5;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_3_c;
    s32 temp_r6_4;
    u16 temp_r6_3;
    u32 temp_r0;
    u32 temp_r6;
    u8 *temp_sl;
    temp_sl = sub_DllStatus_00000200((void *)(arg0_c + 8), 0U);
    arg1_c45 = arg1;
    temp_r6 = sub_DllStatus_00000A50(arg1_c45);
    sub_DllStatus_00000358(sub_DllStatus_00000348(arg0_c + 8), 0, 4, 1, 1);
    sub_DllStatus_00000388(sub_DllStatus_00000348(arg0_c + 8), 0, 4, (f32) temp_r6);
    u16 arg1_c45_t62 = arg1_c45;
    temp_r0 = sub_DllStatus_00000A58(arg1_c45_t62);
    if (!(temp_r0 <= 1U)) {
        temp_r6_2 = (s16) temp_r0;
        if ((s32) temp_r6_2 < 0) {
            goto block_3;
        }
        temp_r0_2 = sub_DllStatus_00000348(arg0_c + 8);
        sub_DllStatus_00000368(temp_r0_2, 0, 0x4E, 0x26, (s32) temp_r6_2, 3, 0, 0, 1);
        goto block_4;
    }
block_3:
    sub_DllStatus_000001C0(sub_DllStatus_00000348(arg0_c + 8), 0, 0x4E, 7);
block_4:
    temp_r6_3 = sub_DllStatus_00000A60(arg1, 4);
    if (!(temp_r6_3 == 0)) {
        if (sub_DllStatus_00000A68(arg1) == 0) {
            goto block_8;
        }
    }
block_6:
    sub_DllStatus_000001C0(sub_DllStatus_00000348(arg0_c + 8), 0, 0x50, 7);
block_7:
    temp_r6_4 = M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x18);
    s32 temp_r6_4_t96 = temp_r6_4;
    sub_DllStatus_00000A48(sub_DllStatus_000003C8(arg0_c + 8), temp_sl, 0x52, temp_r6_4_t96, (s32) arg1_c45);
    return;
block_8:
    temp_r6_5 = (s16) temp_r6_3;
    if ((s32) temp_r6_5 < 0) {
        goto block_6;
    }
    temp_r0_3 = sub_DllStatus_00000348(arg0_c + 8);
    temp_r0_3_c = temp_r0_3;
    sub_DllStatus_00000368(temp_r0_3_c, 0, 0x50, 0x28, (s32) temp_r6_5, 3, 0, 0, 1);
    goto block_7;
}

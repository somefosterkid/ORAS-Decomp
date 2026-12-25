//! DllNuts:0x0000614C sub_DllNuts_0000614C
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllNuts_000001D8(s32, int);
extern "C" s32 sub_DllNuts_000001E0(...);
extern "C" s32 sub_DllNuts_00000210(u8 *, s32, int);
extern "C" s32 sub_DllNuts_00000230(...);
extern "C" s32 sub_DllNuts_00000240(...);
extern "C" s32 sub_DllNuts_00000250(...);
extern "C" s32 sub_DllNuts_00000288(...);
extern "C" s32 sub_DllNuts_00000540(...);
extern "C" s32 sub_DllNuts_00001BBC(u8 *, u8 *);
extern "C" s32 sub_DllNuts_000049C8(u8 *, int);
extern "C" s32 sub_DllNuts_00004B10(...);
extern "C" s32 sub_DllNuts_00004C80(...);
extern "C" s32 sub_DllNuts_00004CCC(u8 *, int);













static inline s32 ihget_DllNuts_0000614C_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x6C); }
static inline s32 ihget_DllNuts_0000614C_1_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x21C); }
static inline s32 ihget_DllNuts_0000614C_2_c(u8 * p) { return M2C_FIELD(p, s32 *, 0xC); }
static inline u8 ihget_DllNuts_0000614C_3_c(u8 * p) { return M2C_FIELD(p, u8 *, 0x1C); }
static inline s32 ihget_DllNuts_0000614C_4_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x10); }
static inline s32 ihget_DllNuts_0000614C_5_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x20); }
static inline void Guard0000614C(u8 *self, u8 *other) {
    if (M2C_FIELD(self, u8 *, 0x1C) == 0) {
        sub_DllNuts_00001BBC(self, other);
    }
}
extern "C" s32 sub_DllNuts_0000614C(u8 *arg0) {
    s32 temp_r1;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    sub_DllNuts_00004C80(ihget_DllNuts_0000614C_0_c(arg0), 0);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x7C);
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x70);
    s32 *q = &M2C_FIELD(temp_r0, s32 *, 0x21C);
    s32 w = *q;
    sub_DllNuts_00004B10(temp_r5, 0, w, M2C_FIELD(q, s8 *, 0xC));
    sub_DllNuts_000001E0(ihget_DllNuts_0000614C_2_c(temp_r5), sub_DllNuts_000001D8(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x14), s32 *, 0x18), 1), M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x14), s32 *, 0x1C));
    sub_DllNuts_00000540(ihget_DllNuts_0000614C_2_c(temp_r5));
    sub_DllNuts_00004CCC(M2C_FIELD(arg0, u8 **, 0x84), 0);
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x68);
    Guard0000614C(temp_r5_2, M2C_FIELD(arg0, u8 **, 0x84));
    sub_DllNuts_00000540(ihget_DllNuts_0000614C_2_c(temp_r5_2));
    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x88);
    sub_DllNuts_000049C8(temp_r5_3, 0);
    sub_DllNuts_00000540(ihget_DllNuts_0000614C_4_c(temp_r5_3));
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x68), u8 *, 0x1C) != 1)) {
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x84);
        s32 const &c0 = -1;
        M2C_FIELD(temp_r0_2, s32 *, 0x2C) = c0;
        M2C_FIELD(temp_r0_2, s32 *, 0x30) = -1;
        M2C_FIELD(temp_r0_2, s32 *, 0x58) = -1;
        M2C_FIELD(temp_r0_2, s32 *, 0x5C) = -1;
        M2C_FIELD(temp_r0_2, s32 *, 0x84) = -1;
        M2C_FIELD(temp_r0_2, s32 *, 0x88) = -1;
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x70);
        u8 *ptr0 = M2C_FIELD(temp_r4, u8 **, 0x14);
        s32 val = M2C_FIELD(ptr0, s32 *, 0x44);
        sub_DllNuts_00000250(temp_r4 + 4, M2C_FIELD(temp_r4, s32 *, 0xC), 5, val, 3);
        temp_r1 = ihget_DllNuts_0000614C_2_c(temp_r4);
        if (!(*M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x14), s32 **, 0x4C) != 3)) {
            sub_DllNuts_00000240(temp_r4 + 4, temp_r1, 4);
            sub_DllNuts_00000240(temp_r4 + 4, ihget_DllNuts_0000614C_2_c(temp_r4), 5);
        } else {
            sub_DllNuts_00000210(temp_r4 + 4, temp_r1, 0);
            sub_DllNuts_00000230(temp_r4 + 4, ihget_DllNuts_0000614C_2_c(temp_r4), 4);
            sub_DllNuts_00000240(temp_r4 + 4, ihget_DllNuts_0000614C_2_c(temp_r4), 5);
        }
        M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4, s8 *, 0x1C) = 0;
        sub_DllNuts_00000288(ihget_DllNuts_0000614C_5_c(temp_r4));
        M2C_FIELD(temp_r4, s32 *, 0x28) = -1;
        M2C_FIELD((temp_r4 + 0x28), s32 *, 4) = 3;
        var_r0 = 3;
        M2C_FIELD(temp_r4, s8 *, 0x30) = 0;
        M2C_FIELD(temp_r4, s8 *, 0x31) = 0;
    } else {
        var_r0 = 2;
    }
    return var_r0;
}

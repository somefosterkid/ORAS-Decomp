//! DllHeading:0x00001380 sub_DllHeading_00001380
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


extern "C" s32 sub_DllHeading_00000210(int);
extern "C" s32 sub_DllHeading_00005720(...);


extern s32 data_DllHeading_000136E0;

//! DllHeading:0x00001380 sub_DllHeading_00001380
extern "C" void sub_DllHeading_00001380(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0: {
        u8 *self = arg0;
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), u8 **, 0x4C), u8 *, 0x58) == 1) {
            u32 n = M2C_FIELD(self, u32 *, 0x4EC) + 1;
            u32 *counter = &M2C_FIELD(self, u32 *, 0x4EC);
            M2C_FIELD(self, u32 *, 0x4EC) = n;
            if (n >= 0x1E) {
                M2C_FIELD(self, u32 *, 0x4EC) = 0;
            } else {
                u32 t = *((s32 *)((u8 *)(&data_DllHeading_000136E0) + (n * 4)));
                if (t >= 0x3E8) {
                    *counter = t % 30;
                }
            }
        }
        u8 *state = M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), u8 **, 0x4C);
        if (M2C_FIELD(state, s32 *, 0x20) == -1) {
            s32 v;
            switch (M2C_FIELD(state, s32 *, 4)) {
            case 1:
                v = sub_DllHeading_00000210(2);
                break;
            case 2:
                v = sub_DllHeading_00000210(3);
                break;
            default:
                v = 1;
                break;
            }
            sub_DllHeading_00005720(self, v, 0);
        }
        break;
    }
    case 1:
        if (M2C_FIELD(arg0 + M2C_FIELD(arg0, s32 *, 0x4CC) * 0x3C, s32 *, 0x24) == 0) {
            M2C_FIELD(arg0, s8 *, 0x4E9) = 1;
        }
        break;
    case 2: {
        u8 *e = arg0 + M2C_FIELD(arg0, s32 *, 0x4CC) * 0x3C;
        if (M2C_FIELD(e, s32 *, 0x24) == 0) {
            if (M2C_FIELD(e, u8 *, 0x20) == 3) {
                M2C_FIELD(arg0, s8 *, 0x4EA) = 1;
            } else {
                sub_DllHeading_00005720(arg0, 1, 1);
            }
        }
        break;
    }
    }
}

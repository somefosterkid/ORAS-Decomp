//! DllField:0x000ABBC4 sub_DllField_000ABBC4
#include "types.h"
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

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00001030(void *h, u32 slot, s32 value, s32 digits, u32 attr, u32 mode);
extern "C" u8 sub_DllField_00002F28(s32 *p);

extern s32 data_DllField_000FB9B4[];

static inline void Part_sub_DllField_000ABBC4(u8 *arg0, u8 idx) {
    s32 result = data_DllField_000FB9B4[idx];
    u8 * val = arg0 + 0xE8;
    if (idx == 0) {
        u8 cur = sub_DllField_00002F28(M2C_FIELD(arg0, s32 **, 0x28));
        u32 count = 0;
        for (;;) {
            if (cur == 0 && count == 0) {
                result = 0xB5;
                break;
            } else if (cur == 0) {
                sub_DllField_00001030(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), void **, 0xD0), 0, (s32)count, 1, 0, 1);
                break;
            }
            {
                u32 next = (u32)cur + 1;
                if (next >= 7U) {
                    next = 0;
                }
                cur = (u8)next;
            }
            count++;
            if (count < 7U) {
                continue;
            } else {
                sub_DllField_00000330(0, 0, 0);
            }
            result = 0xB5;
            break;
        }
    } else if (idx != 1) {
    } else {
        u8 cur = sub_DllField_00002F28(M2C_FIELD(arg0, s32 **, 0x28));
        u32 count = 0;
        for (;;) {
            if (cur == 6) {
                switch (count) {
                case 0:
                    result = 0xB7;
                    break;
                default:
                    sub_DllField_00001030(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), void **, 0xD0), 0, (s32)count, 1, 0, 1);
                    break;
                }
                break;
            }
            {
                u32 next = (u32)cur + 1;
                if (next >= 7U) {
                    next = 0;
                    cur = (u8)next;
                } else {
                    cur = (u8)next;
                }
            }
            count++;
            if (count >= 7U) {
                sub_DllField_00000330(0, 0, 0);
                result = 0xB7;
                break;
            }
        }
    }
    if (arg0 + 0x6C <= val) {
        M2C_FIELD(arg0, s32 *, 0x6C) = result;
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}
extern "C" void sub_DllField_000ABBC4(u8 *arg0) {
    u8 *flags = arg0 + 0xF0;
    u16 state = M2C_FIELD(arg0, u16 *, 0xEE);
    u8 idx = flags[state];
    Part_sub_DllField_000ABBC4(arg0, idx);
    {
        u16 nextState = (u16)(M2C_FIELD(arg0, u16 *, 0xEE) + 1);
        M2C_FIELD(arg0, u16 *, 0xEE) = nextState;
        if ((u32)nextState >= 8U) {
            M2C_FIELD(arg0, u16 *, 0xEE) = 0;
        }
    }
}

//! 0x0014BA84 sub_main_0014BA84
#include "types.h"
#include "proto/sub_main_0014D650.h"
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

// one argument word in r0 (the byte at +0x44); r1 is dead at the call site
extern "C" s32 sub_main_0014293C(s32 flag);

static __forceinline bool Ask1(s32 flag) {
    if (flag == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_0014BA84(u8 *arg0, u8 *arg1) {
    if (*M2C_FIELD(arg0, u8 ***, 0x5C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x47) = 0;
        if ((M2C_FIELD(arg0, u8 *, 0x45) != 0) && (M2C_FIELD(arg0, s32 *, 0x10) == 0)) {
            M2C_FIELD(arg0, s8 *, 0x47) = 1;
            s32 flag = M2C_FIELD(arg0, u8 *, 0x44);
            if (!Ask1(flag)) {
                if (sub_main_0014293C(flag) != 0) {
                    s32 cc = M2C_FIELD(arg0, s32 *, 0x4C);
                    s32 d0 = M2C_FIELD(arg0, s32 *, 0x50);
                    u8 *target = M2C_FIELD(arg1, u8 **, 0x178);
                    M2C_FIELD(target, s32 *, 0xC4) = 1;
                    if (cc != 0) {
                        M2C_FIELD(target, s32 *, 0xCC) = cc;
                        M2C_FIELD(target, s8 *, 0xC8) = 0;
                    }
                    if (d0 != 0) {
                        M2C_FIELD(target, s32 *, 0xD0) = d0;
                        M2C_FIELD(target, s8 *, 0xC9) = 0;
                    }
                    M2C_FIELD(arg0, s8 *, 0x66) = 1;
                } else {
                    u8 *target = M2C_FIELD(arg1, u8 **, 0x178);
                    s32 cc = M2C_FIELD(arg0, s32 *, 0x4C);
                    s32 kept = 1;
                    M2C_FIELD(target, s32 *, 0xC4) = kept;
                    s32 cc_in = cc;
                    if (cc_in != 0) {
                        M2C_FIELD(target, s32 *, 0xCC) = cc_in;
                        M2C_FIELD(target, s8 *, 0xC8) = 0;
                    }
                    M2C_FIELD(arg0, s8 *, 0x66) = 0;
                }
            } else {
                u8 *target = M2C_FIELD(arg1, u8 **, 0x178);
                s32 d4 = M2C_FIELD(arg0, s32 *, 0x4C);
                s32 kept_2 = 1;
                M2C_FIELD(target, s32 *, 0xC4) = kept_2;
                if (d4 != 0) {
                    M2C_FIELD(target, s32 *, 0xD4) = d4;
                    M2C_FIELD(target, s8 *, 0xCA) = 0;
                }
            }
        }
        u8 **obj = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x5C), u8 ***, 4);
        if (M2C_FIELD(obj, u8 *, 5) == 0) {
            sub_main_0014D650(obj);
            u8 **vobj = M2C_FIELD(obj, u8 ***, 0x10);
            M2C_FIELD(*vobj, s32 (**)(u8 **, u8), 0x34)(vobj, M2C_FIELD(obj, u8 *, 0xB8));
        }
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    }
}

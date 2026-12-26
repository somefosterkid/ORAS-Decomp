//@flags: fpreg
//! DllBattle:0x0007B45C sub_DllBattle_0007B45C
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


extern "C" s32 sub_DllBattle_00032FC8(s32);
extern "C" s32 sub_DllBattle_0005BC68(u8 *);


extern s32 data_DllBattle_00109364;

extern "C" void sub_DllBattle_0007B45C(u8 *arg0) {
    
    s32 var_r4;
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    if (M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) != 0x6FE) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0x6FE;
    }
    if (M2C_FIELD(arg0, s8 *, 0x267) != 0) {
        if ((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x74)(arg0) == 0) && ((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x68)(arg0) == 2) || (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x68)(arg0) == 3))) {
            temp_r0 = M2C_FIELD(arg0, u8 **, 0x190);
            if (M2C_FIELD(temp_r0, s8 *, 0xA1C) != 0) {
                temp_r0_2 = temp_r0 + 0x780;
                if (M2C_FIELD(temp_r0_2, s8 *, 0xD1) == 0) {
                    M2C_FIELD(temp_r0_2, s32 *, 0xD8) = 0;
                } else {
                    M2C_FIELD(temp_r0_2, s32 *, 0xD8) = 1;
                }
                M2C_FIELD(temp_r0_2, u8 *, 0xDC) = 1;
                M2C_FIELD(temp_r0_2, s32 *, 0xC8) = 0;
            }
        }
        sub_DllBattle_00032FC8(M2C_FIELD(arg0, s32 *, 0x198));
        if (M2C_FIELD(arg0, s8 *, 0x268) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        { s8 *at_5 = &M2C_FIELD(arg0, s8 *, 0x268); *at_5 = var_r0; }
        M2C_FIELD(arg0, u8 *, 0x6B4) = 0xFF;
        M2C_FIELD(arg0, u16 *, 0x6B6) = 0x2D8;
        var_r4 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > 0) {
            do {
                temp_r5 = M2C_FIELD((arg0 + (var_r4 * 4)), u8 **, 0x100);
                { u8 zero = 0; M2C_FIELD(temp_r5, u8 *, 0x190) = zero; }
                if ((M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r5) != 0) && !(M2C_FIELD(temp_r5, s32 *, 0xC0) & 0xFF) && (M2C_FIELD(temp_r5, s8 *, 0x190) == 1)) {
                    if ((M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x164), s32 *, 0x348) == 0x3F800000) && (M2C_FIELD(temp_r5, u8 *, 0x17E) == 0)) {
                        M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *, s32), 0xDC)(temp_r5, 0);
                    }
                }
                var_r4 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r4);
        }
        sub_DllBattle_0005BC68(M2C_FIELD(arg0, u8 **, 0x190));
        M2C_FIELD(arg0, u8 *, 0x85C) = 0;
    }
}

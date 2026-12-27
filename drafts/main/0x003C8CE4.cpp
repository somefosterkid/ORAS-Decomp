//@flags: O2
//! 0x003C8CE4 sub_main_003C8CE4
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);


extern "C" void sub_main_003C8CE4(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 temp_r4;
    u32 count;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r6;
    u32 var_r6_2;
    u8 *ents;
    u8 *rec;
    u8 *obj;
    u8 *obj2;
    u8 *tab;
    u8 *tab2;
    u8 *temp_r1;
    u8 *var_r8;
    u8 *var_r8_2;
    count = M2C_FIELD(arg2, u32 *, 4);
    var_r0 = 0;
    u8 * h0 = arg1;
    if (var_r0 < count) {
        ents = M2C_FIELD(arg0, u8 **, 8);
loop_3:
        temp_r4 = (var_r0 * 0x14) + 4;
        if (*(s32 *)(ents + temp_r4) != 0) {
            var_r0 += 1;
            if (count <= var_r0) {
                sub_main_0011F074(0, 0, 0);
                return;
            }
            goto loop_3;
        }
        u32 h3 = var_r0 * 0x14;
        *(u8 **)(ents + (h3)) = arg1;
        s32 h1 = 0;
        u8 * h5 = M2C_FIELD(arg0, u8 **, 8);
        s32 h6 = 8;
        var_r6 = h1;
        *(u8 **)((h5) + temp_r4) = arg1;
        u32 ahead = M2C_FIELD(arg2, u32 *, 0);
        rec = (var_r0 * 0x14) + h6 + M2C_FIELD(arg2, u8 **, 8);
        M2C_FIELD(rec, u32 *, 0) = ahead;
        CopyBlockTo<u32, 2>(&M2C_FIELD(rec, u32 *, 4), &M2C_FIELD(arg2, u32 *, 4));
        while ((u32) M2C_FIELD(*(u8 **)(M2C_FIELD(arg0, u8 **, 8) + temp_r4), s16 *, 0xC) > var_r6) {
            var_r8 = 0;
            obj = *(u8 **)(M2C_FIELD(arg0, u8 **, 8) + temp_r4);
            u32 h4 = (u32) M2C_FIELD(obj, s16 *, 0xC);
            s32 off = M2C_FIELD(obj, s32 *, 0x1C);
            tab = obj + off;
            u8 * h2 = tab;
            if (h4 > var_r6) {
                var_r8 = obj + M2C_FIELD(h2, s32 *, var_r6 * 4);
            } else {
                sub_00126174(0, 0, 0);
            }
            M2C_FIELD(var_r8, u8 **, 0x40) = arg1;
            var_r6 += 1;
        }
        var_r6_2 = 0;
        while ((u32) M2C_FIELD(*(u8 **)(M2C_FIELD(arg1, u8 **, 8) + temp_r4), s16 *, 8) > var_r6_2) {
            var_r8_2 = 0;
            obj2 = *(u8 **)(M2C_FIELD(arg0, u8 **, 8) + temp_r4);
            s32 off2 = M2C_FIELD(obj2, s32 *, 0x14);
            tab2 = obj2 + off2;
            if ((u32) M2C_FIELD(obj2, s16 *, 8) > var_r6_2) {
                var_r8_2 = obj2 + M2C_FIELD(tab2, s32 *, var_r6_2 * 4);
            } else {
                sub_00126174(0, 0, 0);
            }
            M2C_FIELD(var_r8_2, u8 **, 0x44) = h0;
            var_r6_2 += 1;
        }
        var_r0_2 = 0;
        do {
            temp_r1 = arg0 + (var_r0_2 * 0x10);
            if ((M2C_FIELD(temp_r1, s32 *, 0x810) == 0) && (M2C_FIELD(temp_r1, s32 *, 0x818) == 5)) {
                M2C_FIELD(temp_r1, s32 *, 0x81C) = 0;
                M2C_FIELD(temp_r1, s32 *, 0x814) = 0;
                M2C_FIELD(temp_r1, s32 *, 0x818) = 0;
            }
            var_r0_2 += 1;
        } while (var_r0_2 < 0x20U);
        return;
    }
    sub_main_0011F074(0, 0, 0);
}

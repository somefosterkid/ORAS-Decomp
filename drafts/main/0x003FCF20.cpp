//@flags: fpreg
//! 0x003FCF20 sub_main_003FCF20
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_main_vtable_005DE6D8.h"
#include "main/Unk_main_struct_003F5B1C.h"
#include "Unk_SeqRunner.h"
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


extern "C" u64 sub_00126174(s32 a, s16 b, s32 c);
extern "C" Unk_main_struct_003F5B1C *sub_main_0019BF60(s32);
extern "C" u8 * sub_main_003AB4C0(Unk_main_vtable_005DE6D8 *self, s32);
extern "C" u64 sub_main_003FE1CC(u8 *, int, s32);
extern "C" s32 sub_main_004E3870(Unk_main_struct_003F5B1C *self, s32);
extern "C" SeqGlobals * data_005F46FC;



extern u8 data_005DF5B0;

extern "C" void sub_main_003FCF20(Unk_main_vtable_005DE6D8 *arg0) {
    Unk_main_vtable_005DE6D8 * h2 = arg0;
    s32 h1;
    u8 **at_0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r1;
    u8 *temp_ip;
    {
        at_0 = &M2C_FIELD(arg0, u8 **, 0);
        *at_0 = &data_005DF5B0;
    }
    if (data_005F46FC == 0) {
        s32 h4;
        h4 = 0;
        sub_00126174(h4, 0, 0);
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x94);
    {
        u8 * rc = M2C_FIELD(data_005F46FC, u8 **, 0x2C);
        temp_ip = rc;
    }
    var_r0 = 0;
    var_r1 = M2C_FIELD(temp_ip, s32 *, 8);
loop_3:
    if (M2C_FIELD((var_r1 + (var_r0 * 0x10)), s32 *, 4) == temp_r2) {
        if (var_r0 == 0xC) {
            goto block_18;
        }
        var_r1 = (s32) M2C_FIELD((var_r1 + (var_r0 * 0x10)), u8 *, 0);
        if (var_r1 == 0) {
            goto block_9;
        }
    } else {
        var_r0 += 1;
        if (var_r0 < 0xC) {
            goto loop_3;
        }
        goto block_18;
block_9:
        var_r1 = (u32) (sub_main_003FE1CC(temp_ip, 2, temp_r2) >> 32);
        temp_r5 = M2C_FIELD(h2, s32 *, 0x94);
        if (data_005F46FC == 0) {
            s32 h3 = 0;
            h1 = h3;
            var_r1 = (u32) (sub_00126174(0, h1, (s8)0) >> 32);
        }
        temp_r0 = M2C_FIELD(data_005F46FC->m_0c, s32 *, 0x48);
        s32 h0 = temp_r5;
        if (temp_r0 != 0) {
            if (h0 == 0xF0) {
                goto block_14;
            }
        } else {
block_14:
            goto block_18;
        }
        temp_r0_2 = sub_main_004E3870(sub_main_0019BF60(temp_r0), h0);
        if (temp_r0_2 != 0) {
            {
                s16 *at_1 = &M2C_FIELD(temp_r0_2, s16 *, 0x50);
                *at_1 = 0xFFF0;
            }
            var_r1 = 0xFFF0;
            goto block_18;
        }
        u64 h5 = sub_00126174(0, 0, 0);
        var_r1 = (u32) (h5 >> 32);
    }
block_18:
    sub_main_003AB4C0(arg0, var_r1);
    return;
}

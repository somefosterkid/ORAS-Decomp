//@flags: fpregO2
//! DllNuts:0x00000E34 sub_DllNuts_00000E34
#include "types.h"
#include "DllNuts/Unk_DllNuts_this_00000750.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllNuts_00000180(...);

extern s32 data_main_00672DAC;
extern f32 data_DllNuts_00000060[];
extern s32 data_DllNuts_00009048;
extern s32 data_DllNuts_0000CE28[];

extern "C" void sub_DllNuts_00000E34(Unk_DllNuts_this_00000750 *arg0, s32 arg1, s32 arg2) {
    f32 temp_s0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5;
    s32 var_r6;
    u8 *temp_r0_3;
    u8 *temp_r1_2;
    u8 *temp_r5;
    u8 *temp_r7;
    u32 *p4;
    temp_r7 = ((u8 *)arg0) + (arg1 * 0x1C);
    s32 cnt = M2C_FIELD(temp_r7, s32 *, 0xC);
    s32 lim = M2C_FIELD(temp_r7, s32 *, 0x18);
    cnt++;
    M2C_FIELD(temp_r7, s32 *, 0xC) = cnt;
    if (cnt >= lim) {
        var_r6 = -1;
        u8 *tr7 = temp_r7;
        M2C_FIELD(tr7, s32 *, 0xC) = 0;
        do {
            for (;;) {
                var_r5 = 0;
                temp_r0_2 = sub_DllNuts_00000180(3);
                if ((arg0->m_6D == 1) && ((*(s32 *)&arg0->m_5C) == temp_r0_2)) {
                    var_r5 = 1;
                }
                if ((arg0->m_81 == 1) && ((*(s32 *)&arg0->m_70) == temp_r0_2)) {
                    var_r5 = 1;
                }
                if ((arg0->m_95 == 1) && ((*(s32 *)&arg0->m_84) == temp_r0_2)) {
                } else if (var_r5 == 0) {
                    var_r6 = temp_r0_2;
                } else {
                    continue;
                }
                break;
            }
        } while (var_r6 == -1);
        temp_r5 = ((u8 *)arg0) + (arg1 * 0x14);
        M2C_FIELD(temp_r5, s32 *, 0x5C) = var_r6;
        temp_r1 = (*(s32 *)&arg0->m_4);
        var_r0 = (*(s32 *)&arg0->m_98);
        if (temp_r1 == 3) {
            var_r0 = data_DllNuts_0000CE28[(*(s32 *)&arg0->m_9C)];
        }
        temp_r0_3 = (u8 *) ((u8 *)&data_DllNuts_00009048 + (temp_r1 * 0xF78) + (var_r0 * 0x2C));
        {
            s32 *g_14 = &M2C_FIELD(temp_r0_3, s32 *, 0x14);
            (*(s32 *)&arg0->m_AC) = (s32) ((*(s32 *)&arg0->m_AC) - (*g_14));
            p4 = &arg0->m_4;
            s32 callres = sub_DllNuts_00000180(M2C_FIELD(temp_r0_3, s32 *, 0x18));
            s32 ptype = *p4;
            s32 padd = M2C_FIELD(p4, s32 *, 0xA8);
            var_r0_2 = callres + padd;
            temp_r1_2 = (u8 *) ((u8 *)&data_DllNuts_00009048 + (ptype * 0xF78) + (var_r0 * 0x2C));
            temp_r2 = M2C_FIELD((temp_r1_2 + 0xC), s32 *, 4);
            temp_r1_3 = M2C_FIELD(temp_r1_2, s32 *, 0xC);
            if (var_r0_2 < temp_r2) {
                var_r0_2 = temp_r2;
            } else if (temp_r1_3 < var_r0_2) {
                var_r0_2 = temp_r1_3;
            }
            M2C_FIELD(tr7, s32 *, 0x14) = var_r0_2;
            M2C_FIELD((arg2 + (M2C_FIELD(tr7, s32 *, 8) * 0x2C)), s32 *, 0x1C) = (s32) M2C_FIELD(temp_r5, s32 *, 0x5C);
            temp_s0 = data_DllNuts_00000060[M2C_FIELD(temp_r5, s32 *, 0x5C) * 3];
            f32 ahead = M2C_FIELD(&data_main_00672DAC, f32 *, 8);
            f32 ahead_2 = M2C_FIELD(&data_main_00672DAC, f32 *, 4);
            M2C_FIELD(temp_r5, f32 *, 0x60) = M2C_FIELD(&data_main_00672DAC, f32 *, 0) * temp_s0;
            M2C_FIELD(temp_r5, f32 *, 0x64) = ahead_2 * temp_s0;
            M2C_FIELD(temp_r5, f32 *, 0x68) = ahead * temp_s0;
            M2C_FIELD(temp_r5, s8 *, 0x6D) = 1;
        }
    }
}

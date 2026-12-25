//@flags: fpreg
//! DllFieldEventTakinobori:0x00001A84 sub_DllFieldEventTakinobori_00001A84
#include "types.h"
#include "DllFieldEventTakinobori/Unk_DllFieldEventTakinobori_this_000003A8.h"
#include "Unk_Rec20_DllFieldEventTakinobori_00000388.h"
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


extern "C" u8 *sub_DllFieldEventTakinobori_000001B8(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000220(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000240(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000288(...);
extern "C" s32 sub_DllFieldEventTakinobori_000002D8(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000318(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000330(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000338(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000340(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000348(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000350(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000358(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000360(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000368(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000370(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000378(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000380(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000388(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000390(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000398(...);




















extern s32 data_DllFieldEventTakinobori_00003000;
extern s32 data_DllFieldEventTakinobori_00003094;

extern "C" s32 sub_DllFieldEventTakinobori_00001A84(Unk_DllFieldEventTakinobori_this_000003A8 *arg0) {
    s32 rec_10[4];
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r5;
    u8 **temp_r5_2;
    u8 *temp_r0_17;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_9;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r1_5;
    temp_r0 = (*(s32 *)&arg0->m_28);
    switch (temp_r0) {
        /* irregular */
    case 0:
        var_r0_6 = sub_DllFieldEventTakinobori_00000240(0x40, M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 4));
        if (var_r0_6 != 0) {
            temp_r0_17 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
            s32 *q = (s32 *)(temp_r0_17 + 4);
            {
                int k0 = 7;
                int k1 = 8;
                var_r0_6 = sub_DllFieldEventTakinobori_00000330(var_r0_6, q[0], q[3], k0, &data_DllFieldEventTakinobori_00003000, k1);
            }
        }
        (*(s32 *)&arg0->m_5C) = var_r0_6;
        sub_DllFieldEventTakinobori_00000338(var_r0_6, 0xD3, 0);
        temp_r5_3 = sub_DllFieldEventTakinobori_00000220(M2C_FIELD(sub_DllFieldEventTakinobori_000001B8(M2C_FIELD(((u8 *)arg0), u8 **, 0x18)), s32 *, 0xC));
        temp_r7 = sub_DllFieldEventTakinobori_000002D8(8);
        temp_r6 = sub_DllFieldEventTakinobori_000002D8(9);
        u8 *ptr6 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        var_r0_7 = sub_DllFieldEventTakinobori_00000240(0x28, M2C_FIELD(ptr6, s32 *, 4));
        if (var_r0_7 != 0) {
            var_r0_7 = sub_DllFieldEventTakinobori_00000340(var_r0_7, temp_r7, temp_r6);
        }
        (*(s32 *)&arg0->m_20) = var_r0_7;
        if (M2C_FIELD(sub_DllFieldEventTakinobori_000001B8(M2C_FIELD(((u8 *)arg0), u8 **, 0x18)), s32 *, 0x10) == 1) {
            var_r1 = 0;
        } else {
            var_r1 = 1;
        }
        sub_DllFieldEventTakinobori_00000348((*(s32 *)&arg0->m_20), var_r1, temp_r5_3);
        u8 *ptr5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        var_r0_8 = sub_DllFieldEventTakinobori_00000240(0x28, M2C_FIELD(ptr5, s32 *, 4));
        if (var_r0_8 != 0) {
            var_r0_8 = sub_DllFieldEventTakinobori_00000340(var_r0_8, temp_r7, temp_r6);
        }
        (*(s32 *)&arg0->m_24) = var_r0_8;
        sub_DllFieldEventTakinobori_00000350((*(s32 *)&arg0->m_24), *((u8 *)&data_DllFieldEventTakinobori_00003094 + (arg0->m_A2 * 4)), sub_DllFieldEventTakinobori_00000288(temp_r5_3, 0));
        goto block_17;
    default:
        return 0;
    case 1:
        if ((sub_DllFieldEventTakinobori_00000358((*(s32 *)&arg0->m_20)) != 0) && (sub_DllFieldEventTakinobori_00000358((*(s32 *)&arg0->m_24)) != 0) && (sub_DllFieldEventTakinobori_00000360((*(s32 *)&arg0->m_5C)) != 0)) {
block_17:
            (*(s32 *)&arg0->m_28) = (s32) ((*(s32 *)&arg0->m_28) + 1);
        }
        return 0;
    case 2:
        temp_r0_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        sub_DllFieldEventTakinobori_00000368((*(s32 *)&arg0->m_5C), 0, M2C_FIELD(temp_r0_2, s32 *, 0x2C), -1, M2C_FIELD(temp_r0_2, s32 *, 0x24));
        rec_10[1] = 1;
        rec_10[0] = 2;
        rec_10[2] = 4;
        rec_10[3] = 0;
        var_r0 = sub_DllFieldEventTakinobori_00000240(0x10, (*(s32 *)&arg0->m_80));
        if (var_r0 != 0) {
            var_r0 = sub_DllFieldEventTakinobori_00000370();
        }
        (*(s32 *)&arg0->m_60) = var_r0;
        temp_r1 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        sub_DllFieldEventTakinobori_00000378((*(s32 *)&arg0->m_5C), M2C_FIELD(temp_r1, s32 *, 0x2C), M2C_FIELD(temp_r1, s32 *, 0x24), 0, var_r0);
        var_r0_2 = sub_DllFieldEventTakinobori_00000240(0x1C, (*(s32 *)&arg0->m_80));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllFieldEventTakinobori_00000380();
        }
        (*(s32 *)&arg0->m_64) = var_r0_2;
        temp_r1_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        sub_DllFieldEventTakinobori_00000378((*(s32 *)&arg0->m_5C), M2C_FIELD(temp_r1_2, s32 *, 0x2C), M2C_FIELD(temp_r1_2, s32 *, 0x24), 6, var_r0_2);
        temp_r0_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        sub_DllFieldEventTakinobori_00000388((*(s32 *)&arg0->m_5C), M2C_FIELD((temp_r0_3 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_3, s32 *, 0x24), 4, ((u8 *)arg0) + 0x74, 0, rec_10);
        temp_r0_4 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x74);
        u8 *ptr4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(temp_r0_4, M2C_FIELD(ptr4, s32 *, 0x2C), (*(s32 *)&arg0->m_60), 0, 0, -1, 0);
        temp_r0_5 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x74);
        u8 *ptr3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(temp_r0_5, M2C_FIELD(ptr3, s32 *, 0x2C), (*(s32 *)&arg0->m_64), 0, 1, -1, 0);
        temp_r0_6 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x74);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_6, 0, 0.0f);
        temp_r0_7 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x74);
        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_7, 1, 0.0f);
        temp_r5 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x74);
        if (sub_DllFieldEventTakinobori_00000390((*(s32 *)&arg0->m_84), temp_r5, 0) == 0) {
            s32 kept = 0;
sub_DllFieldEventTakinobori_00000318(kept, kept, kept);
        }
        if (sub_DllFieldEventTakinobori_00000398((*(s32 *)&arg0->m_84), temp_r5, 0) == 0) {
            sub_DllFieldEventTakinobori_00000318(0, 0, 0);
        }
        M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32), 0x40)(temp_r5, 1);
        temp_r0_8 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x74);
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32), 0x48)(temp_r0_8, 0);
        rec_10[0] = 3;
        var_r0_3 = sub_DllFieldEventTakinobori_00000240(0x10, (*(s32 *)&arg0->m_80));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllFieldEventTakinobori_00000370();
        }
        (*(s32 *)&arg0->m_68) = var_r0_3;
        temp_r1_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        sub_DllFieldEventTakinobori_00000378((*(s32 *)&arg0->m_5C), M2C_FIELD(temp_r1_3, s32 *, 0x2C), M2C_FIELD(temp_r1_3, s32 *, 0x24), 2, var_r0_3);
        var_r0_4 = sub_DllFieldEventTakinobori_00000240(0x1C, (*(s32 *)&arg0->m_80));
        if (var_r0_4 != 0) {
            var_r0_4 = sub_DllFieldEventTakinobori_00000380();
        }
        (*(s32 *)&arg0->m_6C) = var_r0_4;
        temp_r1_4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        sub_DllFieldEventTakinobori_00000378((*(s32 *)&arg0->m_5C), M2C_FIELD(temp_r1_4, s32 *, 0x2C), M2C_FIELD(temp_r1_4, s32 *, 0x24), 5, var_r0_4);
        var_r0_5 = sub_DllFieldEventTakinobori_00000240(0x1C, (*(s32 *)&arg0->m_80));
        if (var_r0_5 != 0) {
            var_r0_5 = sub_DllFieldEventTakinobori_00000380();
        }
        (*(s32 *)&arg0->m_70) = var_r0_5;
        temp_r1_5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        sub_DllFieldEventTakinobori_00000378((*(s32 *)&arg0->m_5C), M2C_FIELD(temp_r1_5, s32 *, 0x2C), M2C_FIELD(temp_r1_5, s32 *, 0x24), 1, var_r0_5);
        temp_r0_9 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        sub_DllFieldEventTakinobori_00000388((*(s32 *)&arg0->m_5C), M2C_FIELD((temp_r0_9 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_9, s32 *, 0x24), 3, ((u8 *)arg0) + 0x78, 0, rec_10);
        temp_r0_10 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x78);
        u8 *ptr2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(temp_r0_10, M2C_FIELD(ptr2, s32 *, 0x2C), (*(s32 *)&arg0->m_68), 0, 0, -1, 0);
        temp_r0_11 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x78);
        u8 *ptr1 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(temp_r0_11, M2C_FIELD(ptr1, s32 *, 0x2C), (*(s32 *)&arg0->m_6C), 0, 1, -1, 0);
        temp_r0_12 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x78);
        u8 *ptr0 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        M2C_FIELD(*temp_r0_12, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(temp_r0_12, M2C_FIELD(ptr0, s32 *, 0x2C), (*(s32 *)&arg0->m_70), 0, 2, -1, 0);
        temp_r0_13 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x78);
        M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_13, 0, 0.0f);
        temp_r0_14 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x78);
        M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_14, 1, 0.0f);
        temp_r0_15 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x78);
        M2C_FIELD(*temp_r0_15, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_15, 2, 0.0f);
        temp_r5_2 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x78);
        if (sub_DllFieldEventTakinobori_00000390((*(s32 *)&arg0->m_84), temp_r5_2, 0) == 0) {
            sub_DllFieldEventTakinobori_00000318(0, 0, 0);
        }
        if (sub_DllFieldEventTakinobori_00000398((*(s32 *)&arg0->m_84), temp_r5_2, 0) == 0) {
            sub_DllFieldEventTakinobori_00000318(0, 0, 0);
        }
        M2C_FIELD(*temp_r5_2, s32 (**)(u8 **, s32), 0x40)(temp_r5_2, 1);
        temp_r0_16 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x78);
        M2C_FIELD(*temp_r0_16, s32 (**)(u8 **, s32), 0x48)(temp_r0_16, 0);
        (*(s32 *)&arg0->m_28) = (s32) ((*(s32 *)&arg0->m_28) + 1);
        return 1;
    }
}

//! DllGift:0x00002C28 sub_DllGift_00002C28
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"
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


extern "C" s32 sub_DllGift_00000198(u8 *);
extern "C" s32 sub_DllGift_000002F8(s32, int, int);
extern "C" s32 sub_DllGift_00000300(...);
extern "C" s32 sub_DllGift_00000330(...);




extern s32 data_DllGift_0000A7B0;

extern "C" s32 sub_DllGift_00002C28(Unk_DllGiftVtable_0000AA00 *arg0) {
    s32 var_r4;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r2;
    u8 temp_r1_2;
    u8 *temp_r1;
    u8 *temp_r4;

    if (arg0->m_4b0 != 0) {
        arg0->m_4b0 = 0U;
        temp_r4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x44);
        temp_r1 = ((u8 *)arg0) + (arg0->m_61 * 4);
        temp_r2 = M2C_FIELD(temp_r1, s32 *, 0x64) + (M2C_FIELD(temp_r4, s32 *, 0xBC) * 4);
        M2C_FIELD(((u8 *)arg0), s32 *, 0xF0) = temp_r2;
        if (M2C_FIELD(((u8 *)arg0), s32 *, 0xEC) != temp_r2) {
            arg0->m_f4 = 1;
            M2C_FIELD(((u8 *)arg0), s32 *, 0x80) = (s32) M2C_FIELD(temp_r1, s32 *, 0x64);
            temp_r0 = M2C_FIELD(temp_r4, s32 *, 0xEC);
            temp_r0_c = temp_r0;
            if (temp_r0_c != 0) {
                sub_DllGift_000002F8(temp_r0_c, 0x10, 0);
                sub_DllGift_000002F8(M2C_FIELD(temp_r4, s32 *, 0xEC), 0x11, 0);
                sub_DllGift_000002F8(M2C_FIELD(temp_r4, s32 *, 0xEC), 1, 0);
                sub_DllGift_00000300(temp_r4, 1, 0x67, &data_DllGift_0000A7B0);
                sub_DllGift_00000300(temp_r4, 1, 0x63, &data_DllGift_0000A7B0);
            }
            return 0xC;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return 0xB;
    }
    temp_r1_2 = arg0->m_c8;
    switch (temp_r1_2) {                            /* switch 1; irregular */
    case 1:                                         /* switch 1 */
        var_r4 = 0;
        temp_r1_3 = M2C_FIELD((((u8 *)arg0) + (arg0->m_61 * 4)), s32 *, 0x64);
        temp_r1_4 = temp_r1_3 - ((temp_r1_3 + ((u32) (temp_r1_3 >> 0x1F) >> 0x1E)) & ~3);
        switch (temp_r1_4) {                        /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            var_r4 = 0x3F;
            break;
        case 1:                                     /* switch 2 */
            var_r4 = 0x33;
            break;
        case 2:                                     /* switch 2 */
            var_r4 = 0x4B;
            break;
        case 3:                                     /* switch 2 */
            var_r4 = 0x57;
            break;
        }
        sub_DllGift_00000330(sub_DllGift_00000198(M2C_FIELD(((u8 *)arg0), u8 **, 0x44)), var_r4);
        /* fallthrough */
    default:                                        /* switch 1 */
        return 0xB;
    case 2:                                         /* switch 1 */
        M2C_FIELD(((u8 *)arg0), s32 *, 0x80) = (s32) M2C_FIELD((((u8 *)arg0) + (arg0->m_61 * 4)), s32 *, 0x64);
        return 7;
    }
}

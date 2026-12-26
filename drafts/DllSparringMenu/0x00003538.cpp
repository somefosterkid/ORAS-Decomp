//! DllSparringMenu:0x00003538 sub_DllSparringMenu_00003538
#include "types.h"
#include "DllSparringMenu/Unk_DllSparringMenu_flow_00000698_A1.h"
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


extern "C" f32 sub_DllSparringMenu_00000208(Unk_DllSparringMenu_flow_00000698_Owner *, s32, s8);
extern "C" s32 sub_DllSparringMenu_000002F8(...);
extern "C" s32 sub_DllSparringMenu_00000300(...);



//! DllSparringMenu:0x00003538 sub_DllSparringMenu_00003538
extern "C" void sub_DllSparringMenu_00003538(Unk_DllSparringMenu_flow_00000698_A1 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg2_c = arg2;
    s32 arg1_c = arg1;
    s32 temp_r7;
    s32 temp_sb;
    s32 h2 = arg1;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    s32 h5 = arg1;
    var_r5 = h5;
    if (arg1 <= arg2_c) {
        for (;;) {
            f32 h6 = 0.0f;
            s8* p_705 = &arg0->m_70;
            if (sub_DllSparringMenu_00000208(arg0->m_4, var_r5, (*p_705)) != h6) {
                var_r5 += 1;
                if (var_r5 > arg2_c) goto block_5;
                continue;
            }
            break;
        }
    } else {
block_5:
        u32 h1_1 = h2 + 6;
        temp_sb = h1_1;
        if (arg3 != 0) {
            s32 h4 = 0;
            var_r5_2 = temp_sb;
            temp_r7 = arg2_c + 6;
            var_r6 = h4;
            s32 h0 = temp_sb <= temp_r7;
            if (h0) {
                do {
                    if (sub_DllSparringMenu_000002F8(arg0->m_4, var_r5_2) == 0) {
                        sub_DllSparringMenu_00000300(arg0->m_4, var_r5_2);
                        var_r6 += 1;
                    }
                    var_r5_2 += 1;
                } while (var_r5_2 <= temp_r7);
                u8 * h7 = (u8 *)arg0;
                if (var_r6 == 6) {
                    {
                        u8 * c36_0 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
                        u8 * h3 = c36_0;
                        M2C_FIELD(h3, s32 *, 0xC) = var_r6;
                    }
                    M2C_FIELD(M2C_FIELD((h7), u8 **, 0x18), s32 *, 0x10) = temp_sb;
                }
            }
        } else if (sub_DllSparringMenu_000002F8(arg0->m_4, temp_sb) == 0) {
            u8 * h1_0 = (u8 *)arg0;
            s32 h1 = arg1_c;
            sub_DllSparringMenu_00000300(arg0->m_4, h1 + 6);
            M2C_FIELD(M2C_FIELD((h1_0), u8 **, 0x18), s32 *, 0xC) = 1;
            M2C_FIELD(M2C_FIELD((h1_0), u8 **, 0x18), s32 *, 0x10) = temp_sb;
        }
    }
}

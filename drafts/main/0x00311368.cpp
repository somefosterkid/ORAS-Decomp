//@flags: fpreg
//! 0x00311368 sub_main_00311368
#include "types.h"
#include "Unk_RelPtrCalls.h"
#include "nw_gfx_ResPtr.h"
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


extern "C" s32 sub_main_004B5988(u8 ** *, s32, s32, u8 *);
extern "C" s32 sub_main_004B6234(s32, s32, s32, s32);
extern "C" u8 **sub_main_004B62E0(s32, s32, s32);



extern "C" s32 sub_main_00311368(u8 **arg0, s32 arg1) {
    u8 **arg0_c = arg0;
    u8 **sp10;
    u8 **sp0;
    s32 *temp_r0_2;
    s32 temp_r0_10;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r4;
    s32 var_r8;
    u8 **temp_r0_9;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *var_r0;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r3;
    u8 *var_r3_2;
    u8 *var_r6;
    u8 *var_sb;
    sp0 = arg0_c;
    var_r8 = 0;
    var_sb = 0;
    var_r4 = 0;
    bool kHeld1 = true;
    temp_r7 = M2C_FIELD(*arg0_c, s32 *, 0x14);
    if (temp_r7 > 0) {
        do {
            temp_r0 = *arg0_c;
            temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x18);
            var_r0 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) (temp_r0 + 0x18)).m_Data;
            temp_r0_2 = (s32 *)(var_r0 + (var_r4 * 4));
            temp_r1_2 = *temp_r0_2;
            var_r6 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) temp_r0_2).m_Data;
            if (M2C_FIELD(var_r6, u8 ***, 8) == (u8 **)-1) {
                temp_r0_3 = M2C_FIELD(var_r6, s32 *, 0);
                var_r3 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) var_r6).m_Data;
                temp_r0_4 = *arg0_c;
                if ((M2C_FIELD(temp_r0_4, s32 *, 0x84)) != 0) {
                    var_r1 = temp_r0_4 + 0x84 + (M2C_FIELD(temp_r0_4, s32 *, 0x84));
                } else {
                    var_r1 = 0;
                }
                sub_main_004B5988(&sp0, M2C_FIELD(var_r1, s32 *, 0x40), M2C_FIELD(temp_r0_4, s32 *, 0xC), var_r3);
                if ((s32) sp0 >= 0) {
                    M2C_FIELD(var_r6, s8 *, 5) = 0;
                    goto block_27;
                }
                temp_r0_5 = M2C_FIELD(var_r6, s32 *, 0);
                var_r3_2 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) var_r6).m_Data;
                temp_r0_6 = *arg0_c;
                var_r1_2 = (u8 *)((Unk_RelPtr *)(temp_r0_6 + 0x84))->Ref().m_Data;
                sub_main_004B5988(&sp0, M2C_FIELD(var_r1_2, s32 *, 0x40), M2C_FIELD(temp_r0_6, s32 *, 0x10), var_r3_2);
                if (!((s32) sp0 >= 0)) {
                    var_r8 |= 0x10;
                    M2C_FIELD(var_r6, u8 ***, 8) = (u8 **)-1;
                } else {
                    {
                        s8 *at = &M2C_FIELD(var_r6, s8 *, 5);
                        *at = kHeld1;
                    }
block_27:
                    M2C_FIELD(var_r6, u8 ***, 8) = sp0;
                }
            }
            var_r4 += 1;
        } while (var_r4 < temp_r7);
    }
    temp_r0_7 = *arg0_c;
    if (M2C_FIELD(temp_r0_7, s32 *, 0x7C) != 0) {
        return var_r8;
    }
    temp_r1_3 = M2C_FIELD(temp_r0_7, s32 *, 0x84);
    var_sb = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) (temp_r0_7 + 0x84)).m_Data;
    temp_r0_8 = *arg0_c;
    temp_sl = M2C_FIELD(var_sb, s32 *, 0x40);
    temp_r7_2 = M2C_FIELD(temp_r0_8, s32 *, 0xC);
    temp_sb = M2C_FIELD((temp_r0_8 + 0xC), s32 *, 4);
    temp_r0_9 = sub_main_004B62E0(temp_sl, temp_r7_2, temp_sb);
    temp_r0_10 = M2C_FIELD(*sp10, s32 (**)(u8 **, u8 **, s32), 8)(sp10, temp_r0_9, 4);
    temp_r4 = temp_r0_10;
    temp_r3 = temp_r0_10;
    sp0 = temp_r0_9;
    temp_r1_4 = sub_main_004B6234(temp_sl, temp_r7_2, temp_sb, temp_r3);
    s32 temp_r4_in = temp_r4;
    M2C_FIELD(*arg0_c, s32 *, 0x7C) = temp_r4_in;
    M2C_FIELD(*arg0_c, s32 *, 0x80) = temp_r1_4;
    return var_r8;
}

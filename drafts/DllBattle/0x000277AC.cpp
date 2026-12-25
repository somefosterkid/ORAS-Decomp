//! DllBattle:0x000277AC sub_DllBattle_000277AC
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


extern "C" s32 sub_DllBattle_000003A8(int, int, int);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8, int);
extern "C" u32 sub_DllBattle_00075B9C(s32);
extern "C" u32 sub_DllBattle_00077DCC(s32, s32);




extern "C" void sub_DllBattle_000277AC(u8 *arg0, s32 arg1) {
    s32 temp_sb;
    u8 *temp_sl;
    u8 *temp_sl_2;
    u32 var_sb;
    u8 temp_sb_2;
    u8 var_r0;
    u32 var_r4;
    u8 *temp_r8;
    u32 temp_r0;
  s32 arg1_l = arg1;
  u8 * arg0_l = arg0;
    temp_r0 = sub_DllBattle_00075B9C(M2C_FIELD(arg0_l, s32 *, 4));
    for (var_r4 = 0; var_r4 < temp_r0; var_r4++) {
        u8 *base = M2C_FIELD(arg0_l, u8 **, 4);
        var_r0 = (u8) var_r4;
        u8 slot;
        for (slot = 0; slot < 10; slot++) {
            u8 slot_in = slot;
            if ((base + slot_in)[0x7EC] == arg1_l) {
                if (var_r0 == 0) {
                    break;
                }
                var_r0 -= 1;
            }
        }
        if (slot != 0xA) {
            if (slot >= 0xAU) {
                s32 kept = 0;
sub_DllBattle_000003A8(kept, kept, kept);
            }
            temp_r8 = arg0_l + 0x1000 + 0x20C;
            temp_sb = slot * 3;
            if (*(temp_r8 + temp_sb) == 0) {
sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_sb_2 = M2C_FIELD((temp_sb + temp_r8), u8 *, 2);
            if (temp_sb_2 != 0x1F) {
                temp_sl = M2C_FIELD(arg0_l, u8 **, 8);
                if ((u32) temp_sb_2 >= 0x18U) {
                    s32 kept_3 = 0;
sub_DllBattle_000003A8(kept_3, kept_3, kept_3);
                }
                temp_sl_2 = temp_sl + (temp_sb_2 * 4);
                if (M2C_FIELD(temp_sl_2, s32 *, 0x84) == 0) {
                    s32 kept_4 = 0;
sub_DllBattle_000003A8(kept_4, kept_4, kept_4);
                }
                if (sub_DllBattle_00077DCC(M2C_FIELD(arg0_l, s32 *, 4), M2C_FIELD(temp_sl_2, s32 *, 0x84)) >= 0x96U) {
                    sub_DllBattle_00071F78(M2C_FIELD(arg0_l, s32 *, 0xC), 0x63, temp_sb_2, 1);
                }
            }
        }
    }
}

//! 0x004D689C sub_main_004D689C
#include "types.h"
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


extern "C" s32 sub_main_003C9284(...);
extern "C" u8 *sub_main_004D551C(...);
extern "C" u8 *sub_main_004D5D90(s32, s32, s32);
extern "C" s32 sub_main_004D5E60(s32, s32);
extern "C" s32 sub_main_004D7A00(s32, s32, u8 * *, u8 * *, u8 * *);
extern "C" s32 sub_main_004D7DA8(...);






//! 0x004D689C sub_main_004D689C
//softfp-evidence: 0x004D689C loads its float argument from the caller stack (vldr s17, [sp, #0x6c])
extern "C" __softfp s32 sub_main_004D689C(s32 arg0, s32 arg1, s32 *arg2, u8 *arg3, s32 arg4, f32 arg5) {
    u8 *arg3_c = arg3;
    s32 arg1_c91;
    arg1_c91 = arg1;
    f32 arg5_c = arg5;
    s32 arg1_c = arg1_c91;
    Vec3 sp10;
    u8 *sp24;
    u8 *sp1C;
    u8 *sp20;
    u8 *sp2C;
    u8 *sp30;
    u8 *sp34;
    s32 sp38[4];
    s32 *var_r4;
    s32 var_r4_2;
    u8* temp_r0;
    s32 var_r6;
    f32 var_s16;
    var_r4 = arg2;
    var_s16 = 1.0f;
    if (sub_main_004D7A00(arg0, arg1_c, &sp2C, &sp30, &sp34) != 0) {
        if (!(sp2C == 0)) {
            if (var_r4 == 0) {
                sub_main_004D7DA8(arg0, arg1_c, sp38, (u8) M2C_FIELD(sp2C, s32 *, 0x10));
                var_r4 = sp38;
            }
            var_s16 = M2C_FIELD(var_r4, f32 *, 8) / ((f32) M2C_FIELD(sp2C, u16 *, 0x3C) * M2C_FIELD(M2C_FIELD(sp34, u8 **, 4), f32 *, 4));
        } else {
            if (var_r4 == 0) {
                sub_main_004D7DA8(arg0, arg1_c, sp38, (u8) M2C_FIELD(sp30, s32 *, 0x10));
                var_r4 = sp38;
            }
            var_s16 = M2C_FIELD(var_r4, f32 *, 8) / ((f32) M2C_FIELD(sp30, u16 *, 0x3C) * M2C_FIELD(M2C_FIELD(sp34, u8 **, 4), f32 *, 4));
        }
    }
    { Vec3 rc = M2C_FIELD(arg3_c, Vec3 *, 0); sp10 = rc; }
    if (sub_main_004D7A00(arg0, arg1_c, &sp20, &sp1C, &sp24) != 0) {
        if (sp20 != 0) {
            var_r6 = sub_main_004D5E60(arg0, M2C_FIELD(sp20, s32 *, 0x14));
            var_r4_2 = sub_main_004D5E60(arg0, M2C_FIELD(sp20, s32 *, 0x18));
            goto block_15;
        }
        if (sp1C != 0) {
            s32 a_8 = arg0;
            s32 a_32 = a_8;
            var_r6 = sub_main_004D5E60(a_32, M2C_FIELD(sp1C, s32 *, 0x18));
            var_r4_2 = sub_main_004D5E60(arg0, M2C_FIELD(sp1C, s32 *, 0x14));
            temp_r0 = sub_main_004D551C(arg0, M2C_FIELD(sub_main_004D5D90(arg0, M2C_FIELD((sp1C + 4), s32 *, 4), M2C_FIELD(sp1C, s32 *, 4)), s32 *, 8));
            if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 0x10) != M2C_FIELD(sp1C, s32 *, 0x10))) {
                sp10.x = -sp10.x;
                sp10.y = -sp10.y;
                sp10.z = -sp10.z;
            }
block_15:
            if ((var_r6 != 0) && (var_r4_2 != 0)) {
                sub_main_003C9284(var_r6, var_r4_2, (f32 *)&sp10, arg4, var_s16, arg5_c);
                return 1;
            }
            goto dupret_r0;
        }
        goto dupret_r0;
    }
dupret_r0:
    return 0;
}

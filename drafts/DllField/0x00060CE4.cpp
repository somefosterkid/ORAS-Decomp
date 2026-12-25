//! DllField:0x00060CE4 sub_DllField_00060CE4
#include "types.h"
#include "Unk_Rec8_DllField_000033F8.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00001048(...);
extern "C" s32 sub_DllField_00002858(...);
extern "C" s32 sub_DllField_000033D0(...);
extern "C" s32 sub_DllField_000033F8(...);
extern "C" s32 sub_DllField_00003400(...);
extern "C" s32 sub_DllField_00003408(...);
extern "C" s32 sub_DllField_00003430(...);
extern "C" s32 sub_DllField_00003488(...);
extern "C" s32 sub_DllField_00003490(...);
extern "C" s32 sub_DllField_00003498(...);
extern "C" s32 sub_DllField_000034A0(...);
extern "C" s32 sub_DllField_000034A8(...);
extern "C" s32 sub_DllField_000034B0(...);
extern "C" s32 sub_DllField_000034B8(...);
extern "C" s32 sub_DllField_000034C0(...);
extern "C" s32 sub_DllField_000034C8(...);
extern "C" s32 sub_DllField_000034D0(...);
extern "C" s32 sub_DllField_0008D878(...);




















extern "C" s32 sub_DllField_00060CE4(s32 arg0, u8 *arg1) {
    s32 f8 = M2C_FIELD(arg1, s32 *, 8);
    const s32 rc_k = 0xFFFF;
    s32 sp400;
    Unk_Rec8_DllField_000033F8 rec_3F8;
    Unk_Rec8_DllField_000033F8 rec_3F0;
    s32 sp8[250];
    u8 sp0[8];
    s32 *temp_r4;
    s32 temp_sl;
    u16 temp_r6;
    u8 *temp_r5;

    if ((temp_r6 = (u16) M2C_FIELD(arg1, s32 *, 4)) == rc_k) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        temp_r5 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
        temp_r4 = M2C_FIELD(temp_r5, s32 **, 0x1C);
        temp_sl = *temp_r4 + 0x20400;
        if (sub_DllField_00002858(temp_r6) != 0) {
            sub_DllField_000033F8((s32 *)&rec_3F8, temp_sl, temp_r6);
            if (sub_DllField_00003488((s32 *)&rec_3F8, sp0) != 0) {
                sub_DllField_00003490(&sp400, *temp_r4 + 0x3400 + 0x18);
                sub_DllField_00003498(&sp400, sp0);
                sub_DllField_000034A0(&sp400);
            } else {
                s32 kept = 0;
sub_DllField_00000330(kept, kept, kept);
            }
            sub_DllField_00003408((s32 *)&rec_3F8);
        }
        sub_DllField_000033F8((s32 *)&rec_3F0, temp_sl, temp_r6);
        if (sub_DllField_00003400((s32 *)&rec_3F0) != 0) {
            s32 kept_2 = 0;
sub_DllField_00000420(kept_2, kept_2, kept_2);
        }
        sub_DllField_00003430((s32 *)&rec_3F0, 8, 0);
        if (f8 != 0) {
            sub_DllField_000034A8(sp8);
            sub_DllField_000034B0((s32 *)&rec_3F0, sp8);
            if (sub_DllField_000034B8(temp_sl, sp8, sp0) != 0) {
                sub_DllField_000034C0(temp_sl, sp0[0]);
            }
            sub_DllField_00003430((s32 *)&rec_3F0, 9, 0);
            sub_DllField_000033D0(sp8);
        }
        sub_DllField_000034C8(temp_sl, temp_r6);
        sub_DllField_0008D878(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x48), s32 *, 0x1F0), temp_r5);
        sub_DllField_000034D0(temp_r4, rc_k);
        sub_DllField_00003408((s32 *)&rec_3F0);
    }
    return 0;
}

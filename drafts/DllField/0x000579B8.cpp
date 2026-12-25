//@flags: fpreg
//! DllField:0x000579B8 sub_DllField_000579B8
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


extern "C" s32 sub_DllField_00000330(...);
extern "C" s32 sub_DllField_00000BE8(s32);
extern "C" s32 sub_DllField_00000C30(s32, s32);
extern "C" s32 sub_DllField_00000D18(s32);
extern "C" s32 sub_DllField_00000D20(void);
extern "C" s32 sub_DllField_00000D90(s32);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_000022B8(...);
extern "C" s32 sub_DllField_00002898(s32, int);
extern "C" s32 sub_DllField_000028A0(s32, int, int);
extern "C" s32 sub_DllField_00002D90(s32);
extern "C" s32 sub_DllField_0008C078(...);












//! DllField:0x000579B8 sub_DllField_000579B8
extern "C" u16 sub_DllField_000579B8(u8 *arg0, u8 *arg1) {
    u8* arg0_c33 = arg0;
    s16 var_r5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r6;
    s32 var_z;
    

    u8 *ptr1 = M2C_FIELD(arg0_c33, u8 **, 0x44);
    u32 *rec = (u32 *)(arg1 + 4);
    u32 w0 = rec[0];
    u32 w1 = rec[1];
    u32 * rec_t3 = rec;
    u32 w2 = rec_t3[2];
    u16 var_r4;
    var_r4 = (w1 & 0xffff);
    var_r4 = (u16) w1;
    u8 temp_r7 = (u8) w2;
    s32 temp_r8 = M2C_FIELD(arg1, s32 *, 0x10);
    var_r5 = (s16) w0;
    s32 temp_sl = M2C_FIELD(ptr1, s32 *, 0x90);
    s32 temp_r6 = sub_DllField_00002898(temp_sl, 0x8013);
    s32 temp_sb = sub_DllField_00002898(temp_sl, 0x8012);
    if (temp_r6 != 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    if (temp_sb != 0xF0) {
        sub_DllField_00000330(0, 0, 0);
        return 0x6FU;
    }
    if (var_r5 == -1) {
        var_r5 = (s16) sub_DllField_00002898(temp_sl, 0x8011);
    }
    var_r6 = 1;
    u8 *ptr0 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    if (!((temp_r0 = sub_DllField_000022B8(sub_DllField_0008C078(M2C_FIELD(ptr0, s32 *, 0x48)), var_r5)) != 0)) {
        sub_DllField_00000330(0, 0, 0);
    }
    else {
        if ((sub_DllField_00000D20() != sub_DllField_00000D18(temp_r0)) && !(var_r4 & 8)) {
            var_r6 = 0;
        }
        var_z = ((sub_DllField_00000BE8(temp_r0) == 0xA1) && ((var_r4 & 8) == 0)) || (var_r6 == 0);
        if (var_z) {
            sub_DllField_00000330(0, 0, 0);
            var_r4 |= 8;
        }
        temp_r0_2 = sub_DllField_00000D90(temp_r0);
        var_r1 = (temp_r0_2 - 0x100) - 0x16;
        if (var_r1 == 0) {
            var_r4 = (var_r4 & ~0x10) | 8;
        } else {
            var_r1 = 0x117;
            if ((temp_r0_2 != 0x117) && (((temp_r0_2 - 0x1000) - 0x35) != 0) && (((temp_r0_2 - 0x100) - 0x41) != 0)) {

            } else {
                var_r4 |= 8;
            }
            var_r1 = 0x117;
            if (temp_r0_2 == 0x117) {
                var_r4 &= ~0x10;
            }
        }
        if (var_r4 & 8) {
            s32 afret0 = sub_DllField_00000C30(temp_r0, var_r1);
            if (sub_DllField_00002D90(afret0) == temp_r7) {
                var_r4 &= ~0x10;
                if (!(var_r4 & 2) && (temp_r8 != 0)) {
                    var_r4 |= 4;
                }
            }
        }
        sub_DllField_000028A0(temp_sl, 0x8013, var_r4);
        sub_DllField_000028A0(temp_sl, 0x8012, (u16) var_r5);
    }
    return var_r4;
}

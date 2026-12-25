//! 0x001209CC sub_main_001209CC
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


extern "C" s32 sub_main_0012084C(void);
extern "C" u8 *sub_main_001235A8(...);
extern "C" u8 *sub_main_0012BA8C(void);
extern "C" u8 *sub_main_0012BA9C(void);
extern "C" s32 sub_main_0012BAAC(void);
extern "C" s32 sub_main_0012BABC(void);
extern "C" s32 sub_main_0012BACC(void);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" u8 sub_main_0012C934(s32);
extern "C" s32 sub_main_0012CA60(u8 *, int, int);
extern "C" s32 sub_main_0012D3D8(...);
extern "C" s32 sub_main_0012D638(u8 *);
extern "C" s32 sub_main_00133150(u8 *);
extern "C" s32 sub_main_00139C4C(void);
extern "C" s32 sub_main_0013B694(int);
extern "C" s32 sub_main_00150804(int);
extern "C" s32 sub_main_00160294(u8 *);
extern "C" s32 sub_main_0016035C(u8 *);
extern "C" s32 sub_main_00160AF4(u8 *);



















extern s32 data_005E0364;

extern "C" s8 sub_main_001209CC(void) {
    s8 var_r0;
    u8 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *temp_sb;
    u8 *var_r4;

    u8 *temp_r0_s1C = temp_r0 + 0x1C;
    temp_r7 = sub_main_0012BA8C();
    temp_r6 = sub_main_0012BA9C();
    var_r0 = M2C_FIELD(temp_r7, s8 *, 0x2E);
    if (var_r0 != 0) {
        temp_r0 = sub_main_001235A8(0x50, sub_main_0012BCA4(0xD));
        if (temp_r0 == 0) {
            var_r4 = 0;
        } else {
            var_r4 = temp_r0;
            temp_sb = (u8 *) (&data_005E0364 + 0x40);
            M2C_FIELD(temp_r0, s32 **, 0) = &data_005E0364;
            M2C_FIELD(temp_r0, u8 **, 4) = temp_sb;
            M2C_FIELD(temp_r0, u8 **, 8) = (u8 *) (temp_sb + 0x30);
            M2C_FIELD(temp_r0, s8 *, 0xC) = 3;
            M2C_FIELD(temp_r0, s8 *, 0xD) = 0;
            M2C_FIELD(temp_r0, s8 *, 0xE) = 0;
            M2C_FIELD(temp_r0, s8 *, 0xF) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x10) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x11) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x12) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x13) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x14) = 0;
            M2C_FIELD(var_r4, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r0_s1C, s32 *, 0x0) = 0;
            M2C_FIELD((temp_r0 + 0x1C), s32 *, 4) = 0;
            M2C_FIELD(var_r4, s32 *, 0x24) = 0;
            M2C_FIELD(var_r4, s8 *, 0x28) = 0;
            M2C_FIELD(var_r4, s32 *, 0x2C) = 0;
            M2C_FIELD(var_r4, s32 *, 0x30) = 0;
            M2C_FIELD((var_r4 + 0x30), s32 *, 4) = -1;
            M2C_FIELD(var_r4, s32 *, 0x38) = sub_main_0012BABC();
            M2C_FIELD(var_r4, u8 **, 0x3C) = sub_main_0012BA9C();
            M2C_FIELD(var_r4, s32 *, 0x44) = sub_main_0012BAAC();
            M2C_FIELD(var_r4, s32 *, 0x48) = sub_main_00139C4C();
            M2C_FIELD(var_r4, s32 *, 0x40) = sub_main_0012BACC();
            sub_main_00133150(var_r4 + 0x2C);
            M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0x3C), u8 **, 0x1B8) = (u8 *) (var_r4 + 4);
        }
loop_4:
        sub_main_0012CA60(temp_r6, 0x32, 0);
        temp_r5 = var_r4 + 0x2C;
        sub_main_00160294(temp_r5);
        temp_r0_2 = M2C_FIELD(var_r4, u8 *, 0xC);
        if (temp_r0_2 != 2) {
            if (temp_r0_2 == 3) {
                sub_main_0012D3D8(var_r4, 1);
                goto block_11;
            } else {
                sub_main_0012D638(var_r4);
                if (M2C_FIELD(var_r4, u8 *, 0xD) != 0) {

                } else {
                    M2C_FIELD(var_r4, u8 *, 0xD) = sub_main_0012C934(M2C_FIELD(var_r4, s32 *, 0x48));
                    goto block_11;
                }
            }
        } else {
            sub_main_0012D3D8(var_r4, 0, 0);
block_11:
            if (M2C_FIELD(var_r4, u8 *, 0xD) == 0) {
                if (M2C_FIELD(var_r4, u8 *, 0xF) != 0) {

                } else {
                    sub_main_0016035C(temp_r5);
                    goto loop_4;
                }
            }
        }
        sub_main_0016035C(temp_r5);
        if (M2C_FIELD(var_r4, s32 *, 0x44) != 0) {
            sub_main_00150804(0);
        }
        if (M2C_FIELD(var_r4, s32 *, 0x38) != 0) {
            sub_main_0013B694(0);
        }
        if (M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0x3C), s8 *, 3) != 0) {
            sub_main_00160AF4(M2C_FIELD(var_r4, u8 **, 0x3C));
        }
        M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0x3C), s32 *, 0x1B8) = 0;
        M2C_FIELD(var_r4, s32 *, 0x34) = -1;
        if (var_r4 != 0) {
            M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(u8 *), 8)(var_r4);
        }
        M2C_FIELD(temp_r7, s8 *, 0x2E) = 0;
        sub_main_0012084C();
        var_r0 = 1;
    }
    return var_r0;
}

//@flags: fpreg
//! 0x00416E18 sub_main_00416E18
#include "types.h"
#include "main/Unk_main_Obj28.h"
#include "main/Unk_sub_0040FEA0_Local.h"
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


extern "C" s32 sub_main_001F43EC(void);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_00409568(void *, int, s32 *);
extern "C" s32 sub_main_0040F73C(...);
extern "C" s32 sub_main_0040F7C4(void *);
extern "C" s32 sub_main_004107F0(void);
extern "C" s32 sub_main_00413ED0(s32 *, int, s32);
extern "C" s32 sub_main_004184FC(s32 *, u8, s8);
extern "C" s32 sub_main_004189A4(s32 *, s32, s32, s32);
extern "C" s32 sub_main_00418B20(...);
extern "C" u32 sub_main_004B297C(s32 *);
extern "C" s32 *sub_main_004B29CC(s32 *);
extern "C" s32 sub_main_004E60E8(s32 *, s32 *);
extern "C" s32 *sub_main_004E61B0(s32 *);
extern "C" f32 sub_main_004E61E0(s32 *);
extern "C" s32 sub_main_004E6E70(s32 *);
extern "C" s32 sub_main_004E6E78(s32 *);
extern "C" s32 sub_main_004E6E80(void);
extern "C" s32 sub_main_004E6EC0(s32 *);
extern "C" u8 **data_0062F854;
static __forceinline void Part1(s32 *temp_r0_3_1, s32 val_1) { if ( * temp_r0_3_1 == 0x31534433 ) { sub_main_00300CDC ( val_1 , temp_r0_3_1 , 0x40U ) ; } }
extern "C" s8 sub_main_00416E18(u8 *arg0) {
    s32 sp68;
    s32 sp4C;
    Unk_main_TextRec_0040FEA0 sp78;
    s32 spB0;
    s32 *temp_r0_3;
    s32 *temp_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s8 var_r0;
    s8 var_r4;
    u32 temp_r5_2;
    u8 **temp_r5;
    s32 *at_0;
    u8 *arg0_in;
    s32 twinVec[3];
    {
        at_0 = &M2C_FIELD(arg0, s32 *, 0x3C);
        *at_0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_r0 != 0) {
            if ((temp_r0 & 3) || (M2C_FIELD(arg0, s32 *, 0x30) & 3) || ((temp_r0_2 = M2C_FIELD(arg0, s32 *, 4), (temp_r0_2 != 0)) && ((M2C_FIELD(arg0, u32 *, 8) == 0) || (temp_r0_2 & 3)))) {
                var_r0 = 2;
                return var_r0;
            }
            sub_main_00413ED0(&spB0, 0x2C, M2C_FIELD(arg0, s32 *, 0x20));
            temp_r5 = data_0062F854;
            if (sub_main_001F43EC() == 0) {
                var_r0 = 8;
                return var_r0;
            }
            if ((sub_main_001F43EC() != 0) && (M2C_FIELD(*temp_r5, s32 (**)(u8 **), 0x10)(temp_r5) == 0)) {
                var_r0 = 0xE;
                return var_r0;
            }
            sub_main_0040F73C(&sp78, sub_main_004107F0());
            if (!(sub_main_00409568(&sp78, 1, &spB0) != 0)) {
                var_r4 = sp78.Get28();
                if ((M2C_FIELD(*data_0062F854, s32 (**)(...), 0x10)(data_0062F854) != 0) && (sub_main_001F43EC() != 0) && (var_r4 != 8) && (var_r4 != 0xE)) {
                } else {
                    var_r4 = 5;
                }
                sub_main_0040F7C4(&sp78);
                return var_r4;
            } else {
                twinVec[0] = M2C_FIELD(arg0, s32 *, 0x18);
                u8 *part = arg0 + 0x14;
                twinVec[1] = M2C_FIELD(part, s32 *, 0x0);
                s32 arg1_2 = M2C_FIELD(&sp78, s32 *, 0x18);
                s32 arg1_3 = M2C_FIELD(part, s32 *, 0x18);
                sub_main_004189A4(&twinVec[2], M2C_FIELD(&sp78, s32 *, 0x14), arg1_2, arg1_3);
                sp4C = M2C_FIELD(part, s32 *, 0x10);
                if (sub_main_004184FC(&twinVec[2], M2C_FIELD(arg0, u8 *, 0x28), M2C_FIELD(arg0, s8 *, 0x29)) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x38) = sub_main_004E6E80();
                    M2C_FIELD(arg0, s32 *, 0x3C) = sub_main_004E6EC0(&twinVec[2]);
                    M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(&twinVec[2], s32 *, 0x60);
                    M2C_FIELD(arg0, s32 *, 0x44) = sub_main_004E6E70(&twinVec[2]);
                    M2C_FIELD(arg0, s32 *, 0x48) = sub_main_004E6E78(&twinVec[2]);
                    twinVec[0] = 0;
                    twinVec[1] = 0;
                    if (sub_main_004E60E8(&twinVec[2], &twinVec[0]) != 0) {
                        M2C_FIELD(arg0, s32 *, 0xC) = twinVec[0];
                        arg0_in = arg0;
                        M2C_FIELD(arg0_in, s8 *, 0x14) = 1;
                        M2C_FIELD(arg0_in, s32 *, 0x10) = twinVec[1];
                    }
                    if ((M2C_FIELD(arg0, s32 *, 4) != 0) && (M2C_FIELD(arg0, u32 *, 8) != 0)) {
                        temp_r6 = sub_main_004B29CC(&twinVec[2]);
                        temp_r5_2 = sub_main_004B297C(&twinVec[2]);
                        if ((temp_r6 != 0) && (temp_r5_2 != 0)) {
                            if (temp_r5_2 <= (u32) M2C_FIELD(arg0, u32 *, 8)) {
                                sub_main_00300CDC(M2C_FIELD(arg0, s32 *, 4), temp_r6, temp_r5_2);
                                M2C_FIELD(arg0, u32 *, 0x18) = temp_r5_2;
                            }
                        }
                    }
                    if (sub_main_004E61B0(&twinVec[2]) != 0) {
                        temp_r0_3 = sub_main_004E61B0(&twinVec[2]);
                        Part1(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x1C));
                    }
                    M2C_FIELD(arg0, f32 *, 0x4C) = sub_main_004E61E0(&twinVec[2]);
                    sub_main_00418B20(&twinVec[2]);
                    sub_main_0040F7C4(&sp78);
                    return 0;
                }
                sub_main_00418B20();
                sub_main_0040F7C4(&sp78);
                return 6;
            }
        }
    }
block_9:
    var_r0 = 2;
    return var_r0;
}

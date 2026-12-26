//@flags: fpreg
//! DllHologramMail:0x000039CC sub_DllHologramMail_000039CC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_main_vtable_005DCC80.h"
#include "Unk_main_vtable_005E1930.h"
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


extern "C" s32 sub_DllHologramMail_00000210(...);
extern "C" s32 sub_DllHologramMail_00000558(s32 *);
extern "C" s32 sub_DllHologramMail_00000560(s32 *, s32, s32);
extern "C" s32 *sub_DllHologramMail_00000568(void);
extern "C" s32 sub_DllHologramMail_00000570(...);
extern "C" s32 sub_DllHologramMail_00000578(s32 *, s32 *);
extern "C" s32 sub_DllHologramMail_00000580(s32 *, s32 *);
extern "C" s32 sub_DllHologramMail_00000588(s32 *, int);








extern s32 data_DllHologramMail_0000E02C;
extern s32 data_DllHologramMail_0000E22C;
extern s32 data_DllHologramMail_0000E254;
extern s32 data_DllHologramMail_0000E264;
extern s32 data_DllHologramMail_0000EE90;

//! DllHologramMail:0x000039CC sub_DllHologramMail_000039CC
extern "C" s32 *sub_DllHologramMail_000039CC(Unk_main_vtable_005DCC80 *self, s32 arg1, s32 arg2, Unk_main_vtable_005E1930 *arg3, s32 arg4, s32 arg5) {
    s32 *var_r0;
    s32 var_r1;
    s16 k28 = 0x74;
    s32 temp_r8;
    s32 *temp_r0;
    s32 var_r6;
    u32 var_r4;
    u8 *temp_r5;
    temp_r0 = sub_DllHologramMail_00000568();
    M2C_FIELD(temp_r0, u8 **, 0x74) = (u8 *) ((u8 *)&data_DllHologramMail_0000EE90 + 0x4C);
    s32 * temp_r0_in = temp_r0;
    M2C_FIELD(temp_r0, u8 **, 0x84) = (u8 *) ((u8 *)&data_DllHologramMail_0000EE90 + 0x70);
    s32* a_27 = temp_r0;
    M2C_FIELD(a_27, s32 *, 0) = (s32) &data_DllHologramMail_0000EE90;
    M2C_FIELD(temp_r0_in, s32 *, 0x88) = 0;
    M2C_FIELD(((s32 *)((u8 *)(temp_r0_in) + 0x88)), s32 *, 4) = 4;
    M2C_FIELD(temp_r0_in, u8 *, 0x98) = (u8) arg5;
    if (!(arg5 != 2)) {
        sub_DllHologramMail_00000570(temp_r0_in, arg1, arg3, arg4, 0, 0);
    } else {
        if (!(arg5 != 0)) {
            M2C_FIELD(temp_r0_in, s32 **, 0x90) = &data_DllHologramMail_0000E22C;
            M2C_FIELD(temp_r0_in, s32 *, 0x94) = 5;
        } else {
            if (arg5 == 1) {
                M2C_FIELD(temp_r0_in, s32 **, 0x90) = &data_DllHologramMail_0000E254;
                M2C_FIELD(temp_r0_in, s32 *, 0x94) = 2;
            } else if (arg5 == 3) {
                M2C_FIELD(temp_r0_in, s32 **, 0x90) = &data_DllHologramMail_0000E02C;
                M2C_FIELD(temp_r0_in, s32 *, 0x94) = 1;
            }
        }
        sub_DllHologramMail_00000570(temp_r0_in, arg1, arg3, arg4, M2C_FIELD(temp_r0_in, s32 **, 0x90), M2C_FIELD(temp_r0_in, s32 *, 0x94));
        sub_DllHologramMail_00000578(temp_r0_in, (s32 *)((u8 *)(temp_r0_in) + 0x74));
        sub_DllHologramMail_00000580(temp_r0_in, (s32 *)((u8 *)(temp_r0_in) + 0x84));
        temp_r8 = M2C_FIELD(temp_r0_in, s32 *, 0x8C);
        if (M2C_FIELD(temp_r0_in, u8 *, 0x98) == 0) {
            var_r4 = 0;
            do {
                u32 var_r4_t12 = var_r4;
                temp_r5 = (u8 *) ((u8 *)&data_DllHologramMail_0000E264 + (var_r4_t12 * 8));
                var_r6 = 1;
                if (M2C_FIELD(temp_r5, s32 *, 0) == temp_r8) {
                    var_r6 = 0;
                }
                sub_DllHologramMail_00000210(sub_DllHologramMail_00000558(temp_r0_in), 0, M2C_FIELD(temp_r5, s32 *, 4), var_r6 ^ 1);
                sub_DllHologramMail_00000560(temp_r0_in, M2C_FIELD(temp_r5, s32 *, 0), var_r6);
                var_r4 += 1;
            } while (var_r4 < 3U);
            M2C_FIELD(temp_r0_in, s32 *, 0x8C) = temp_r8;
        }
        sub_DllHologramMail_00000588(temp_r0_in, 1);
    }
    return temp_r0_in;
}

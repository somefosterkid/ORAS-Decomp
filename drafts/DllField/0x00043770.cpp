//@flags: fpreg
//! DllField:0x00043770 sub_DllField_00043770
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000558(void* p);
extern "C" s32 sub_DllField_00001768(u8 **, int);
extern "C" s32 sub_DllField_00002080(s32);
extern "C" s32 sub_DllField_00002088(void);
extern "C" s32 sub_DllField_00002090(void);
extern "C" s32 sub_DllField_00002098(void);
extern "C" s32 sub_DllField_000020A0(s32);
extern "C" s32 sub_DllField_00041BF4(u8 *, s32, u8 *, s32, f32);
extern "C" s32 sub_DllField_00041FAC(u8 *);
extern "C" s32 sub_DllField_00042874(u8 *);
extern "C" s32 sub_DllField_00042D0C(u8 *);
extern "C" s32 sub_DllField_0008055C(u8 *);
extern "C" s32 sub_DllField_00080738(u8 *);
extern "C" s32 sub_DllField_0009F5EC(s32);
















extern s32 data_005F5020;

#include "InlineCopy.h"
//! DllField:0x00043770 sub_DllField_00043770
extern "C" void sub_DllField_00043770(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, f32 arg_s0) {
    s32 arg3_c = arg3;
    s32 arg1_c = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x24) == 1) {
        sub_DllField_00000330(0, 0, 0);
    }
    u8 temp_r0 = M2C_FIELD(arg0, u8 *, 0x24);
    switch (temp_r0) {
        /* irregular */
    case 3:
        if (sub_DllField_00042874(arg0) != 0) {
            sub_DllField_00002080(M2C_FIELD(arg0, s32 *, 0x3C));
            if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
                sub_DllField_00002088();
                _ZdlPv();
                M2C_FIELD(arg0, s32 *, 0x38) = 0;
            }
            sub_DllField_00041FAC(arg0);
            sub_DllField_0008055C(arg0);
            if (data_005F5020 != 0) {
                sub_DllField_00002090();
                _ZdlPv();
            }
            data_005F5020 = 0;
            {
                u32 var_r4 = 0;
                do {
                    u8 * temp_r6 = arg0 + (var_r4 * 4);
                    u8 ** temp_r0_2 = M2C_FIELD(temp_r6, u8 ***, 0x30);
                    if (temp_r0_2 != 0) {
                        u8 * * temp_r0_2_t51 = temp_r0_2;
                        M2C_FIELD(*temp_r0_2_t51, s32 (**)(...), 4)(temp_r0_2_t51);
                    }
                    var_r4 += 1;
                    M2C_FIELD(temp_r6, u8 ***, 0x30) = 0;
                } while (var_r4 < 2U);
            }
            u8 * temp_r4 = arg0 + 0x2C00;
            u8 * arg0_in = arg0;
            M2C_FIELD(arg0_in, s16 *, 0x2EC6) = 0;
            M2C_FIELD(arg0_in, s16 *, 0x2EC4) = 0;
            M2C_FIELD(arg0_in, s32 *, 0x2EC0) = 0;
            u8 *temp_r4_s2A8 = temp_r4 + 0x2A8;
            sub_DllField_00001768(M2C_FIELD(temp_r4_s2A8, u8 ***, 0x0), 1);
            {
                u8 ** temp_r0_3 = M2C_FIELD(temp_r4_s2A8, u8 ***, 0x0);
                if (temp_r0_3 != 0) {
                    M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
                }
            }
            u8 ** temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x1C);
            if (temp_r0_4 != 0) {
                M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
            }
            u8 ** temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x20);
            if (temp_r0_5 != 0) {
                M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
            }
            do {
            } while (sub_DllField_0009F5EC(M2C_FIELD(arg0, s32 *, 0x2C)) != 0);
            sub_DllField_00000558(M2C_FIELD(arg0_in, void **, 0x14));
            sub_DllField_00000558(M2C_FIELD(arg0_in, void **, 0x18));
            sub_DllField_00000558(M2C_FIELD(arg0_in, void **, 0x10));
            sub_DllField_00002098();
            M2C_FIELD(arg0, u8 *, 0x24) = 0U;
        }
        /* fallthrough */
    case 0:
        return;
    case 2:
        sub_DllField_000020A0(M2C_FIELD(arg0, s32 *, 0x3C));
        sub_DllField_000020A0(M2C_FIELD(arg0, s32 *, 0x38));
        sub_DllField_00042D0C(arg0);
        sub_DllField_00080738(arg0);
        M2C_FIELD(arg0, s16 *, 0x2EC4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2EC0) = 0;
        u8 *arg0_s2C00 = arg0 + 0x2C00;
        CopyBlockTo<u32, 3>((u32 *) (arg0 + 0x2C00 + 0x2AC), (const u32 *) arg2);
        M2C_FIELD(arg0_s2C00, f32 *, 0x2B8) = arg_s0;
        sub_DllField_00041BF4(arg0, arg1_c, arg2, arg3_c, arg_s0);
        return;
    }
}

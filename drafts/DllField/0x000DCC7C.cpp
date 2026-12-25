//! DllField:0x000DCC7C sub_DllField_000DCC7C
#include "types.h"
#include "Unk_Rec12_DllField_00003900.h"
#include "Unk_Rec12_DllField_0008461C.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllField_00000BD0(s32);
extern "C" s32 sub_DllField_00001F60(s32, s32 *, float *, s32 *);
extern "C" s32 sub_DllField_00002EE0(u8 **, s32);
extern "C" s32 sub_DllField_00003900(u8 **, s32 *);
extern "C" s32 sub_DllField_00005B30(u8 **, f32, f32, f32);
extern "C" s32 sub_DllField_0008461C(s32 *, s32);
extern "C" s32 sub_DllField_00084634(s32, int);







extern "C" s32 sub_DllField_000DCC7C(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    Unk_Rec12_DllField_0008461C rec_20;
    Unk_Rec12_DllField_00003900 rec_14;
    s32 sp8;
    f32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 var_r5;
    u8 temp_r0_2;
    u8 **temp_r0_4;

    temp_r0 = sub_DllField_00000BD0(arg3);
    if (temp_r0 != 0) {
        var_r5 = 0;
        temp_r0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg2, u8 **, 0x10), u8 **, 0x60), u8 **, 0x2C), u8 *, 0x1C);
        if ((temp_r0_2 != 2) && (temp_r0_2 != 7) && (temp_r0_2 != 1)) {

        } else {
            var_r5 = 1;
        }
        sub_DllField_00002EE0(M2C_FIELD(arg1, u8 ***, 4), var_r5);
        if (var_r5 != 0) {
            temp_r0_3 = sub_DllField_00084634(temp_r0, 6);
            if (temp_r0_3 != 0) {
                temp_r5 = temp_r0_3 + 0x30;
                sub_DllField_0008461C((s32 *)&rec_20, temp_r5);
                rec_14.m_0 = rec_20.m_0;
                rec_14.m_4 = rec_20.m_4;
                rec_14.m_8 = rec_20.m_8;
                sub_DllField_00001F60(temp_r5, &sp0, &sp4, &sp8);
                sub_DllField_00003900(M2C_FIELD(arg1, u8 ***, 4), (s32 *)&rec_14);
                sub_DllField_00005B30(M2C_FIELD(arg1, u8 ***, 4), 0.0f, sp4, 0.0f);
                temp_r0_4 = M2C_FIELD(arg1, u8 ***, 4);
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x1C)(temp_r0_4, 1);
            }
        }
    }
    return 0;
}

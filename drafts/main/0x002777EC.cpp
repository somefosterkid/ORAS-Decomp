//! 0x002777EC sub_main_002777EC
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


extern "C" s32 sub_main_00163EB4(...);
extern "C" s32 sub_main_00171FCC(s32, s32);
extern "C" s32 sub_main_00173214(...);
extern "C" s32 sub_main_00173244(void);
extern "C" s32 sub_main_0017328C(void*);
extern "C" u8 *sub_main_00173464(s32 *, s32 *);
extern "C" s32 sub_main_00178584(...);
extern "C" s32 **sub_main_001792E0(s32 *);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_0018B904(...);
extern "C" s32 sub_main_0025F6D8(...);
extern "C" s32 sub_main_0029F5F8(u8 *);












extern s32 data_005DA7C0;

extern "C" void sub_main_002777EC(u8 *arg0) {
    s32 sp8;
    s32 sp28;
    s32 sp34;
    s32 sp38;
    s32 sp44;
    s32 **temp_r0;
    f32 temp_s16;
    f32 var_s16;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;
    u8 temp_r8;
    u8 var_r8;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r8 = M2C_FIELD(arg0, u8 *, 0x88);
    if ((temp_r8 == 2) || (*(u8 *)0x6124EF != 0)) {
        sub_main_0018B904(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C), u8 **, 0x20), s32 *, 0x14), arg0 + 0xD8);
        temp_r0 = sub_main_001792E0(&sp8);
        *temp_r0 = &data_005DA7C0;
        sub_main_00173214(temp_r0, sub_main_00173244(), 0);
        if (sub_main_0025F6D8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C), u8 **, 0x20), s32 *, 0x14), arg0 + 0x188, &sp8) != 0) {
            sp34 = 0x10001;
            sub_main_00163EB4(M2C_FIELD(arg0, s32 *, 0x1A8), sub_main_00173464(&sp28, &sp34));
            var_r8 = M2C_FIELD(arg0, u8 *, 0x120);
            sp34 = 0x10001;
            temp_r0_2 = sub_main_00173464(&sp28, &sp34);
            var_r5 = M2C_FIELD(temp_r0_2, s32 *, 0);
            var_r6 = M2C_FIELD(temp_r0_2, s32 *, 4);
            var_s16 = M2C_FIELD(temp_r0_2, f32 *, 8);
            sub_main_0029F5F8(arg0);
            var_r0 = sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x68));
            if (var_r0 != 0) {
                goto block_6;
            }
        } else {
            sp44 = 0x80030065;
            sub_main_00163EB4(M2C_FIELD(arg0, s32 *, 0x1A8), sub_main_00173464(&sp38, &sp44));
            var_r8 = 2;
            sp44 = 0x8003006A;
            temp_r0_3 = sub_main_00173464(&sp38, &sp44);
            var_r5 = M2C_FIELD(temp_r0_3, s32 *, 0);
            var_r6 = M2C_FIELD(temp_r0_3, s32 *, 4);
            var_s16 = M2C_FIELD(temp_r0_3, f32 *, 8);
            sub_main_0029F5F8(arg0);
            var_r0 = sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x68));
            if (var_r0 != 0) {
block_6:
                sub_main_00178584(var_r0, var_r8, var_r5, var_r6, var_s16, 1);
            }
        }
        sub_main_0017328C(&sp8);
    } else {
        temp_s16 = M2C_FIELD(arg0, f32 *, 0xB8);
        temp_r5 = M2C_FIELD(arg0, s32 *, 0xB0);
        temp_r6 = M2C_FIELD((arg0 + 0xB0), s32 *, 4);
        sub_main_0029F5F8(arg0);
        temp_r0_4 = sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x68));
        if (temp_r0_4 != 0) {
            sub_main_00178584(temp_r0_4, temp_r8, temp_r5, temp_r6, temp_s16, 1);
        }
    }
}

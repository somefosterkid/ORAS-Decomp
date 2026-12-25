//! DllTrainerCase:0x00001DF8 sub_DllTrainerCase_00001DF8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllTrainerCase_000001B8(u32 a, u32 b, u32 c);
extern "C" u8 **sub_DllTrainerCase_000001E0(u32 size, void* heap);
extern "C" u8 **sub_DllTrainerCase_00000410(u8 **, int, int, int, int, s32);
extern "C" s32 sub_DllTrainerCase_00000418(u8 **, s32, s32, int, int);
extern "C" s32 sub_DllTrainerCase_00000420(u8 **);
extern "C" u8 **sub_DllTrainerCase_00000428(u8 **);
extern "C" s32 sub_DllTrainerCase_00000430(s32, u8 **, int);
extern "C" u8 **sub_DllTrainerCase_00000438(void);
extern "C" s32 sub_DllTrainerCase_00000440(s32, s32);
extern "C" s32 sub_DllTrainerCase_00000448(s32, int, s32);










extern "C" void sub_DllTrainerCase_00001DF8(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 var_r6;
    s32 var_r6_2;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 *temp_r6;
    u8 *temp_r7;

    temp_r6 = arg0 + (arg1 * 4);
    if (M2C_FIELD(temp_r6, s32 *, 0x1D8) != 0) {
        var_r0 = sub_DllTrainerCase_000001E0(0x40, M2C_FIELD(arg2, void **, 4));
        if (var_r0 != 0) {
            var_r0 = sub_DllTrainerCase_00000410(var_r0, 0, 0, 0, 1, 0);
        }
        M2C_FIELD(arg0, u8 ***, 0x174) = var_r0;
        sub_DllTrainerCase_00000418(var_r0, M2C_FIELD(arg2, s32 *, 0x10), M2C_FIELD(temp_r6, s32 *, 0x198), 0, 0);
        if (sub_DllTrainerCase_00000420(M2C_FIELD(arg0, u8 ***, 0x174)) != 2) {
            sub_DllTrainerCase_000001B8(0, 0, 0);
        }
        var_r6 = 0;
        do {
            var_r0_2 = sub_DllTrainerCase_000001E0(0x94, M2C_FIELD(arg2, void **, 4));
            if (var_r0_2 != 0) {
                var_r0_2 = sub_DllTrainerCase_00000428(var_r0_2);
            }
            temp_r7 = arg0 + (var_r6 * 4);
            M2C_FIELD(temp_r7, u8 ***, 0x16C) = var_r0_2;
            M2C_FIELD(*var_r0_2, s32 (**)(u8 **, s32, s32, u8 **, s32, s32), 0x2C)(var_r0_2, M2C_FIELD(arg2, s32 *, 0xC), M2C_FIELD((arg2 + 0xC), s32 *, 4), M2C_FIELD(arg0, u8 ***, 0x174), var_r6, 0);
            u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x78);
            sub_DllTrainerCase_00000430(M2C_FIELD(ptr0, s32 *, 0x38), M2C_FIELD(temp_r7, u8 ***, 0x16C), 0);
            var_r6 += 1;
        } while (var_r6 < 2);
        var_r6_2 = 0;
        do {
            var_r0_3 = sub_DllTrainerCase_000001E0(8, M2C_FIELD(arg2, void **, 4));
            if (var_r0_3 != 0) {
                var_r0_3 = sub_DllTrainerCase_00000438();
            }
            M2C_FIELD((arg0 + (var_r6_2 * 4)), u8 ***, 0x178) = var_r0_3;
            M2C_FIELD(*var_r0_3, s32 (**)(u8 **, s32, s32), 8)(var_r0_3, M2C_FIELD(arg2, s32 *, 0x10), 0);
            var_r6_2 += 1;
        } while (var_r6_2 < 2);
        sub_DllTrainerCase_00000440(M2C_FIELD(arg0, s32 *, 0x178), M2C_FIELD(arg0, s32 *, 0x16C));
        sub_DllTrainerCase_00000440(M2C_FIELD(arg0, s32 *, 0x178), M2C_FIELD(arg0, s32 *, 0x170));
        sub_DllTrainerCase_00000448(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), s32 *, 0x38), 0, M2C_FIELD(arg0, s32 *, 0x178));
        sub_DllTrainerCase_00000440(M2C_FIELD(arg0, s32 *, 0x17C), M2C_FIELD(arg0, s32 *, 0x170));
        sub_DllTrainerCase_00000448(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), s32 *, 0x38), 2, M2C_FIELD((arg0 + 0x78), s32 *, 0x104));
    }
}

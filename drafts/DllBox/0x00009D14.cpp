//@flags: fpreg
//! DllBox:0x00009D14 sub_DllBox_00009D14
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


#include "Vec3.h"
extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, bool d);
extern "C" s32 sub_DllBox_00000328(s32, int, int);
extern "C" s32 sub_DllBox_00000390(Vec3 *, s32, s32, s32);
extern "C" s32 sub_DllBox_00010568(u8 *, u8 *, int);
extern "C" s32 sub_DllBox_00010600(u8 *, u8 *, int);
extern "C" s32 sub_DllBox_00011350(u8 *, int);
extern "C" s32 sub_DllBox_000122D0(u8 *, int, int, int);







extern u8 data_DllBox_000204F8;
extern u8 data_DllBox_000208D0;

extern "C" s32 sub_DllBox_00009D14(u8 *arg0) {
    Vec3 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r4_2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;
    temp_r7 = arg0 + 4;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r0 = M2C_FIELD(temp_r5, s32 *, 0x558);
    s32 one = 1;
    s32 zero = 0;
    switch (temp_r0) {
    case 0:
        sub_DllBox_000122D0(arg0, 0, 0, -1);
        temp_r6 = M2C_FIELD(temp_r5, u8 **, 0);
        var_r4 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r6, void **, 4), 2, M2C_FIELD((&data_DllBox_000204F8 + (var_r4 * 0xC)), s32 *, 0), 0);
            var_r4 += 1;
        } while (var_r4 < 6);
        temp_r6_2 = M2C_FIELD(temp_r5, u8 **, 0);
        var_r4_2 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r6_2, void **, 4), 2, M2C_FIELD((&data_DllBox_000208D0 + (var_r4_2 * 8)), s32 *, 0), 0);
            var_r4_2 += 1;
        } while (var_r4_2 < 3);
        sub_DllBox_00000390(&sp0, M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 4), 2, 0x116);
        if (sp0.x < 0.0f) {
            sub_DllBox_00010600(M2C_FIELD(temp_r5, u8 **, 0), temp_r5 + 8, 3);
            M2C_FIELD(temp_r5, s32 *, 0x558) = 2;
            return 0xC;
        }
        M2C_FIELD(temp_r5, s32 *, 0x558) = one;
        break;
    case 1:
        break;
    default:
        {
            if (temp_r0 != 2) {
                return 0xC;
            }
            {
                u8 * temp_r5_in = temp_r5;
                s32 k_2 = 2;
                s32 k_3 = 3;
                if (sub_DllBox_00000328(M2C_FIELD(M2C_FIELD(temp_r5_in, u8 **, 0), s32 *, 4), k_2, k_3) == 0) {
                    return 0xC;
                }
            }
            sub_DllBox_00010568(M2C_FIELD(temp_r5, u8 **, 0), temp_r5 + 8, 3);
            temp_r4 = M2C_FIELD(temp_r5, u8 **, 0);
            const bool &k = true;
            sub_DllBox_000001B8(M2C_FIELD(temp_r4, void **, 4), 2, 0x10C, k);
            sub_DllBox_000001B8(M2C_FIELD(temp_r4, void **, 4), 2, 0x10E, k);
            temp_r0_2 = M2C_FIELD(temp_r7, s32 *, 0x3C);
            if (temp_r0_2 != 0x48 && temp_r0_2 != 0x54) {
                sub_DllBox_00011350(arg0, 1);
            }
            M2C_FIELD(temp_r5, s32 *, 0x558) = one;
            return 0xC;
        }
    }
    M2C_FIELD(temp_r5, s32 *, 0x558) = zero;
    return M2C_FIELD(temp_r7, s32 *, 0x3C);
}

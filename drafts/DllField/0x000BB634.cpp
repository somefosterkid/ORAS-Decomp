//@flags: fpreg
//! DllField:0x000BB634 sub_DllField_000BB634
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


extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" bool sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_00000810(int);
extern "C" u8 **sub_DllField_00003A98(s32, u8 *);
extern "C" s32 sub_DllField_00003C70(s32);
extern "C" s32 sub_DllField_000053D0(s32);
extern "C" s32 sub_DllField_00005460(s32);
extern "C" s32 sub_DllField_00070664(u8 **);
extern "C" s32 sub_DllField_000706AC(u8 **);
extern "C" s32 sub_DllField_00070880(u8 *);










extern "C" s32 sub_DllField_000BB634(u8 *arg0) {
    u8 temp_r0;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;
    u8 **temp_r0_2;
    u8 **temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_4;
    temp_r5 = M2C_FIELD(arg0, u8 ***, 0x20);
    s32 teq;
    if (((teq = (sub_DllField_00070880(arg0)) ^ 1, teq != 0)) || ((sub_DllField_000706AC(temp_r5) != 0) && (sub_DllField_00070664(temp_r5) != 0))) {
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x28);
        temp_r7 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x60));
        if (M2C_FIELD(temp_r5_2, u8 *, 0x54) != 0) {
            temp_r6 = sub_DllField_00005460(M2C_FIELD(arg0, s32 *, 0x64));
            temp_r5_3 = sub_DllField_000053D0(temp_r7) ^ 1;
            if ((sub_DllField_00003C70(M2C_FIELD(arg0, s32 *, 0x64)) != 0) && (temp_r6 != temp_r5_3)) {
                temp_r0 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x60));
                temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x28);
                M2C_FIELD(temp_r5_4, s32 *, 0) = 0;
                M2C_FIELD(temp_r5_4, s32 *, 4) = 0;
                M2C_FIELD(temp_r5_4, s32 *, 8) = 0;
                M2C_FIELD(temp_r5_4, s32 *, 0xC) = 0;
                M2C_FIELD(temp_r5_4, s32 *, 0x10) = 0;
                M2C_FIELD(temp_r5_4, s32 *, 0x14) = 0;
                u8 * h5 = temp_r5_4;
                M2C_FIELD(h5, s32 *, 0x18) = 0;
                M2C_FIELD(h5, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
                M2C_FIELD(h5, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x58);
                M2C_FIELD(h5, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
                s8 h3 = temp_r0;
                s16 h0 = (u16)h3;
                if (sub_DllField_000053D0(h0) != 0) {
                    var_r0_2 = 0x14A;
                } else {
                    var_r0_2 = 0x14B;
                }
                M2C_FIELD(h5, s32 *, 0xC) = var_r0_2;
                _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                temp_r0_2 = sub_DllField_00003A98(M2C_FIELD(arg0, s32 *, 0x1C), h5);
                {
                    u8 ***at_11 = &M2C_FIELD(arg0, u8 ***, 0x20);
                    *at_11 = temp_r0_2;
                }
                M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 8)(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x1C));
                var_r0 = 1;
            } else {
                var_r0 = 4;
            }
            return var_r0;
        }
        sub_DllField_00000810(1);
        return 3;
    }
    return 0;
}

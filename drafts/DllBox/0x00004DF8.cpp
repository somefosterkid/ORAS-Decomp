//@flags: fpreg
//! DllBox:0x00004DF8 sub_DllBox_00004DF8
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBox_000002F8(s32);
extern "C" s32 sub_DllBox_00000300(s32);
extern "C" s32 sub_DllBox_00010748(u8 *, int);
extern "C" s32 sub_DllBox_00010FFC(u8 *, u8 *, u8, int);
extern "C" s32 sub_DllBox_000122D0(u8 *, int, int, int);







extern s32 data_DllBox_000208D0;

static __forceinline s32 Leave(s32 next, s32 ret, u8 *self, s32 zero) {
    u8 *ui = M2C_FIELD(self, u8 **, 0x50);
    M2C_FIELD(self, s32 *, 0x40) = next;
    M2C_FIELD(ui, s32 *, 0x558) = zero;
    return ret;
}
extern "C" s32 sub_DllBox_00004DF8(u8 *arg0) {
    u8 *v_50;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r4;
    s32 var_r4_2;
    u8 temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_2_c;
    u8 *temp_r6;
    u8 *temp_r7;
    temp_r6 = arg0 + 4;
    {
        u8 * rc = M2C_FIELD(arg0, u8 **, 0x50);
        temp_r7 = rc;
    }
    u8 * temp_r7_in = temp_r7;
    u8 * arg0_in = arg0;
    temp_r0 = sub_DllBox_000002F8(M2C_FIELD(temp_r7_in, s32 *, 0x51C));
    if (temp_r0 == 0) {
        temp_r5 = M2C_FIELD(temp_r7_in, u8 **, 0);
        var_r4 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r5, void **, 4), 2, M2C_FIELD(((u8 *)&data_DllBox_000208D0 + (var_r4 * 8)), s32 *, 0), 0);
            var_r4 += 1;
        } while (var_r4 < 3);
        temp_r4_2 = M2C_FIELD(arg0_in, u8 **, 0x50);
        temp_r0_3 = M2C_FIELD(temp_r4_2, s32 *, 0x51C);
        if (temp_r0_3 != 0) {
            sub_DllBox_00000300(temp_r0_3);
            _ZdlPv();
        }
        M2C_FIELD(temp_r4_2, s32 *, 0x51C) = 0;
        sub_DllBox_000122D0(arg0_in, 0, 0, -1);
        temp_r0_4 = M2C_FIELD(temp_r6, u8 *, 0x1E);
        temp_r1 = M2C_FIELD(temp_r6, u8 **, 0);
        if (!((u32) temp_r0_4 < 0x1EU)) {
            M2C_FIELD(temp_r1, u8 *, 0x32) = (u8) (temp_r0_4 - 0x1E);
            M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x0), s8 *, 0x33) = 0xFE;
        } else {
            M2C_FIELD(temp_r1, u8 *, 0x32) = temp_r0_4;
            {
                M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x0), s8 *, 0x33) = (s8) M2C_FIELD(temp_r6, u16 *, 0x20);
            }
        }
        return sub_DllBox_00010748(arg0_in, 0);
    }
    if (temp_r0 != 1) {
        var_r0 = 0x3E;
    } else {
        {
            u8 * rc = M2C_FIELD(temp_r7_in, u8 **, 0);
            temp_r5_2 = rc;
        }
        temp_r5_2_c = temp_r5_2;
        var_r4_2 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r5_2_c, void **, 4), 2, M2C_FIELD(((u8 *)&data_DllBox_000208D0 + (var_r4_2 * 8)), s32 *, 0), 0);
            var_r4_2 += 1;
        } while (var_r4_2 < 3);
        temp_r4 = M2C_FIELD(arg0_in, u8 **, 0x50);
        temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 0x51C);
        if (temp_r0_2 != 0) {
            sub_DllBox_00000300(temp_r0_2);
            _ZdlPv();
        }
        M2C_FIELD(temp_r4, s32 *, 0x51C) = 0;
        sub_DllBox_00010FFC(M2C_FIELD(temp_r7_in, u8 **, 0), temp_r7_in + 8, M2C_FIELD(temp_r6, u8 *, 0x1E), 0);
        var_r0 = Leave(0x33, 0xC, arg0_in, 0);
    }
    return var_r0;
}

//@flags: fpreg
//! DllContest:0x00010D30 sub_DllContest_00010D30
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


extern "C" s32 sub_DllContest_00000208(s32, s32);
extern "C" s32 sub_DllContest_00000320(s32, int);
extern "C" s32 sub_DllContest_00000328(s32, int);
extern "C" s32 sub_DllContest_00000360(...);
extern "C" s32 sub_DllContest_00000450(...);
extern "C" s32 sub_DllContest_000004A8(void* p, u32 a, u32 b);
extern "C" s32 sub_DllContest_000004B0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllContest_000004F8(s32);
extern "C" s32 sub_DllContest_00000500(s32);
extern "C" s32 sub_DllContest_00000508(s32);
extern "C" s32 sub_DllContest_00000610(void* dev, u32 i);
extern "C" s32 sub_DllContest_00000618(s32, int, int);
extern "C" s32 sub_DllContest_00000620(s32, int);
extern "C" s32 sub_DllContest_00000648(s32, int);
extern "C" s32 sub_DllContest_00000650(u8 *);
extern "C" s32 sub_DllContest_00000658(int);
extern "C" s32 sub_DllContest_00000660(void* p);
extern "C" s32 sub_DllContest_00000668(u8, s32, s32, int);
extern "C" s32 sub_DllContest_00000670(u8 *);



















extern s32 data_DllContest_00014000;

static __forceinline void Call1(void * a0, s32 a1, s32 a2) { sub_DllContest_000004B0(a0, a1, a2); }
extern "C" void sub_DllContest_00010D30(u8 *arg0) {
    s32 sp4;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    u32 var_r5;
    u32 var_r5_2;
    u8 temp_r6_2;
    u8 *temp_sl;
    {
        s32 sp0;
        if (M2C_FIELD(arg0, u8 *, 0x25A) != 0) {
            return;
        }
        temp_sl = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x1C);
        void* arg0_146 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), void **, 0x2B8);
        temp_r6 = sub_DllContest_00000610(arg0_146, 0);
        if (!(sub_DllContest_00000648(M2C_FIELD(arg0, s32 *, 0x20), 8) != 0)) {
            if (sub_DllContest_00000650(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x1C)) == 0) {
                goto block_4;
            }
            sub_DllContest_000004A8(M2C_FIELD(arg0, void **, 0x20), 8, 0);
            sub_DllContest_000004A8(M2C_FIELD(arg0, void **, 0x20), 0x11, 0);
            sub_DllContest_000004A8(M2C_FIELD(arg0, void **, 0x20), 0x12, 0);
        }
block_4:
        var_r5 = 0;
        do {
            if (!(sub_DllContest_00000648(M2C_FIELD(arg0, s32 *, 0x20), var_r5 + 0xD) != 0)) {
                if (sub_DllContest_00000658((u8) (var_r5 + 1)) == 0) {
                    goto block_8;
                }
                sub_DllContest_000004A8(M2C_FIELD(arg0, void **, 0x20), var_r5 + 0xD, 0);
            }
block_8:
            var_r5 += 1;
        } while (var_r5 < 4U);
        if (sub_DllContest_000004F8(M2C_FIELD(arg0, s32 *, 0x20)) != 0) {
            temp_r0 = sub_DllContest_00000660(M2C_FIELD(arg0, void **, 0x20));
            if (temp_r0 == 8) {
                goto block_18;
            }
            if (!((u32) (temp_r0 - 0xD) > 3U)) {
                temp_r6_2 = temp_r0 - 0xC;
                var_r5_2 = 0;
                temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2C);
                do {
                    s32 val = 1;
                    if (!(temp_r6_2 != M2C_FIELD((temp_r7 + ((var_r5_2 + val) * 0x10)), u8 *, 0xD))) {
                        if (sub_DllContest_00000658(temp_r6_2) == 0) {
                            goto block_16;
                        }
                        temp_fp = M2C_FIELD((M2C_FIELD(temp_sl, s32 *, 0xCF4) + ((var_r5_2 * 4) + 0x30)), s32 *, 0);
                        sp4 = sub_DllContest_00000508(temp_fp);
                        temp_r0_2 = sub_DllContest_00000500(temp_fp);
                        sp0 = 0;
                        sub_DllContest_00000668(temp_r6_2, temp_r0_2, sp4, 0);
                        sub_DllContest_000004B0(M2C_FIELD(arg0, void **, 0x20), temp_r0, 0);
                    }
block_16:
                    var_r5_2 += 1;
                } while (var_r5_2 < 4U);
block_17:
                return;
block_18:
                if (!(sub_DllContest_00000650(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x1C)) == 0)) {
                    if (!(M2C_FIELD(arg0, s32 *, 0x2D0) == -1)) {
                        sub_DllContest_00000208(M2C_FIELD(arg0, s32 *, 0x18), *(u32 *)((u8 *)arg0 + 0x2D0));
                        M2C_FIELD(arg0, s32 *, 0x2D0) = -1;
                    }
                    if (!(M2C_FIELD(arg0, s32 *, 0x2CC) == 0)) {
                        sub_DllContest_00000320(M2C_FIELD(arg0, s32 *, 0x18), 0x18);
                        sub_DllContest_00000328(M2C_FIELD(arg0, s32 *, 0x18), 0x18);
                        M2C_FIELD(arg0, s32 *, 0x2D0) = 0x18;
                        goto block_24;
                    }
                    sub_DllContest_00000320(M2C_FIELD(arg0, s32 *, 0x18), 0x17);
                    sub_DllContest_00000328(M2C_FIELD(arg0, s32 *, 0x18), 0x17);
                    M2C_FIELD((arg0 + 0x2CC), s32 *, 4) = 0x17;
                    M2C_FIELD(arg0, s32 *, 0x2CC) = 1;
                    M2C_FIELD((arg0 + 0x2CC), s32 *, 4) = 0x17;
                }
block_24:
                sub_DllContest_00000670(temp_sl);
                sub_DllContest_000004B0(M2C_FIELD(arg0, void **, 0x20), 8, 0);
                sub_DllContest_000004B0(M2C_FIELD(arg0, void **, 0x20), 0x11, 0);
                Call1(M2C_FIELD(arg0, void **, 0x20), 0x12, 0);
            }
            if ((u32) (temp_r0 - 0x11) > 1U) {
                return;
            }
            temp_r4 = temp_r0 - 0x11;
            sp0 = M2C_FIELD(&data_DllContest_00014000, s32 *, 0x4C);
            sp4 = M2C_FIELD(&data_DllContest_00014000, s32 *, 0x50);
            if (sub_DllContest_00000450(M2C_FIELD((((u8 *) &sp0) + (temp_r4 * 4)), s32 *, 0), -1) == 0) {
                return;
            }
            sub_DllContest_00000360((&sp0)[temp_r4], 0, -1, 0);
            return;
        }
        if (sub_DllContest_00000618(temp_r6, 0x200, 0) == 0) {
            return;
        }
        if (sub_DllContest_00000650(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x1C)) == 0) {
            return;
        }
    }
    sub_DllContest_00000620(M2C_FIELD(arg0, s32 *, 0x20), 8);
    return;
}

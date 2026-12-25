//@flags: fpreg
//! DllPCMenu:0x00000FE4 sub_DllPCMenu_00000FE4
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


extern "C" s32 sub_DllPCMenu_00000188(int, int, int, int);
extern "C" s32 sub_DllPCMenu_000001D0(s32, int, int);
extern "C" s32 sub_DllPCMenu_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPCMenu_00000230(s32);
extern "C" s32 sub_DllPCMenu_00000238(s32, int);
extern "C" s32 sub_DllPCMenu_00000240(s32, s32, s32);
extern "C" s32 sub_DllPCMenu_00000248(s32);
extern "C" s32 sub_DllPCMenu_00000250(...);
extern "C" s32 sub_DllPCMenu_00000258(s32, s32);
extern "C" s32 sub_DllPCMenu_00000260(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPCMenu_00000268(s32);
extern "C" s32 sub_DllPCMenu_00000270(...);
extern "C" s32 sub_DllPCMenu_00000278(s32);
extern "C" s32 sub_DllPCMenu_00000280(s32, u16);
extern "C" s32 sub_DllPCMenu_00000288(void);
extern "C" s32 sub_DllPCMenu_00001410(u8 *, int);
















extern "C" s32 sub_DllPCMenu_00000FE4(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r0;
    s32 var_r5;
    u16 temp_r1;
    u16 temp_r4_5;
    u16 temp_r4_5_c;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r6;
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x28);
    var_r5 = M2C_FIELD((temp_r6 + 0x1C), s32 *, 4);
    if (!((s32) M2C_FIELD(temp_r6, s32 *, 0x1C) <= var_r5)) {
        do {
            temp_r4 = M2C_FIELD(temp_r6, u8 **, 0x18);
            if (!(M2C_FIELD(temp_r4, u8 *, 0x11) == 1)) {
                sub_DllPCMenu_000001F8(0, 0, 0);
            }
            if ((s32) M2C_FIELD(temp_r4, s32 *, 0x1C) <= var_r5) {
                sub_DllPCMenu_000001F8(0, 0, 0);
                var_r0 = 0;
                return var_r0;
            }
            temp_r0 = temp_r4 + (var_r5 * 8);
            temp_r1 = M2C_FIELD(temp_r0, u16 *, 0x20);
            if (!(temp_r1 == 0)) {
                temp_r0_2 = temp_r0 + 0x20;
                if (temp_r0_2 != 0) goto block_8;
            }
            sub_DllPCMenu_000001F8(0, 0, 0);
            var_r0 = 0;
            return var_r0;
block_8:
            switch (temp_r1) {
                case 0:
                goto sw0_0;
                case 3:
                return 1;
                sub_DllPCMenu_000001F8(0, 0, 0);
                var_r0 = 0;
                return var_r0;
                case 5:
                temp_r4_2 = M2C_FIELD(temp_r6, u8 **, 0);
                temp_r0_3 = sub_DllPCMenu_00000230(M2C_FIELD(temp_r4_2, s32 *, 8));
                if (M2C_FIELD(temp_r4_2, u8 *, 0x14) == 1) {
                    if (temp_r0_3 == 4) goto block_41;
                } else {
                    if (temp_r0_3 == 0) goto block_41;
                }
                return 0;
                case 4:
                temp_r4_3 = M2C_FIELD(temp_r6, u8 **, 0);
                temp_r7 = M2C_FIELD(temp_r0_2, s32 *, 4);
                temp_sb = sub_DllPCMenu_00000238(M2C_FIELD(temp_r4_3, s32 *, 8), 0);
                temp_r8 = sub_DllPCMenu_00000238(M2C_FIELD(temp_r4_3, s32 *, 8), 1);
                sub_DllPCMenu_00000240(M2C_FIELD(temp_r4_3, s32 *, 0x18), temp_r7, temp_sb);
                sub_DllPCMenu_00000250(sub_DllPCMenu_00000248(M2C_FIELD(temp_r4_3, s32 *, 8)), temp_r8, temp_sb);
                sub_DllPCMenu_00000258(M2C_FIELD(temp_r4_3, s32 *, 8), temp_r8);
                sub_DllPCMenu_00000260(M2C_FIELD(temp_r4_3, void **, 8), 0, 0x67, 0);
                sub_DllPCMenu_00001410(temp_r4_3, 1);
                goto block_41;
                case 6:
                case 7:
                temp_r4_4 = M2C_FIELD(temp_r6, u8 **, 4);
                if (!(sub_DllPCMenu_000001D0(M2C_FIELD(temp_r4_4, s32 *, 0x10), 0x10, 0) != 0)) {
                    if (sub_DllPCMenu_000001D0(M2C_FIELD(temp_r4_4, s32 *, 0x10), 0x20, 0) == 0) {
                        var_r0 = sub_DllPCMenu_00000268(M2C_FIELD(temp_r4_4, s32 *, 0x14));
                        if (var_r0 == 0) {
                            return var_r0;
                        }
                    }
                }
                sub_DllPCMenu_00000188(0x60000, 0, -1, 0);
                goto block_41;
                case 10:
                temp_r4_5 = M2C_FIELD(temp_r0_2, u16 *, 2);
                temp_r4_5_c = temp_r4_5;
                temp_r7_2 = M2C_FIELD(temp_r0_2, s32 *, 4);
                u8 * c86_0 = M2C_FIELD(temp_r6, u8 **, 0);
                s32 arg0_203 = M2C_FIELD(c86_0, s32 *, 8);
                sub_DllPCMenu_00000270(sub_DllPCMenu_00000248(arg0_203), temp_r4_5_c, temp_r7_2, 3, 0, 1);
                goto block_41;
                case 12:
                sub_DllPCMenu_00000278(M2C_FIELD(temp_r0_2, s32 *, 4));
                goto block_41;
                case 13:
                var_r0 = sub_DllPCMenu_00000280(M2C_FIELD(temp_r0_2, s32 *, 4), temp_r1);
                if (var_r0 == 0) {
                    return var_r0;
                }
                sub_DllPCMenu_00000288();
                case 1:
                case 2:
                case 8:
                case 9:
                case 11:
                default:
block_41:
                var_r5 += 1;
                M2C_FIELD(temp_r6, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r6, s32 *, 0x20) + 1);
            }
        } while ((s32) M2C_FIELD(temp_r6, s32 *, 0x1C) > var_r5);
sw0_0:
    }
    return 1;
}

//! DllGift:0x000053E4 sub_DllGift_000053E4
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


extern "C" s32 sub_DllGift_00000260(...);
extern "C" s32 sub_DllGift_00000300(...);
extern "C" s32 sub_DllGift_00000328(s32, u32);
extern "C" u8 **sub_DllGift_00000568(u8 *, s32, int);
extern "C" s8 sub_DllGift_00000570(u8 **);
extern "C" s32 sub_DllGift_000005F8(...);
extern "C" s32 sub_DllGift_00000600(u8 *, int, int, int);
extern "C" u8 *sub_DllGift_00000610(s32, u32);
extern "C" s32 sub_DllGift_00000618(s32, u32);
extern "C" s32 sub_DllGift_00000658(s32 *, int, s32);
extern "C" s32 sub_DllGift_00000660(s32, u8, s32 *);
extern "C" u8 *sub_DllGift_00000668(s32 *);
extern "C" s32 sub_DllGift_00000670(s32 *);
extern "C" u8 *sub_DllGift_00000678(s32, u32);
extern "C" s8 sub_DllGift_00000680(u8 *);
extern "C" s16 sub_DllGift_00000688(u8 **);
extern "C" s8 sub_DllGift_00000690(u8 **);
extern "C" s8 sub_DllGift_00000698(u8 **, int);
extern "C" s32 sub_DllGift_000006A0(u8 **);



















extern "C" void sub_DllGift_000053E4(s32 unused, u8 *arg0, s32 arg1) {
    s32 sp8;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r0_4;
    s8 var_r7;
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r7;
    u8 var_r6;
    u8 **temp_r6;
    u8 **temp_r6_c2;
    u8 **temp_r6_c;
    u8 *temp_r0_3;
    u8 *temp_r0_5;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xB8);
    M2C_FIELD(arg0, s32 *, 0xC8) = arg1;
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s16 *, 0xCE) = 0;
    } else {
        temp_r7 = arg1 + (M2C_FIELD(arg0, s32 *, 0xBC) * 4);
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x5C);
        temp_r0_2_c = temp_r0_2;
        if (temp_r0 > temp_r7) {
            sub_DllGift_00000260(temp_r0_2_c, 0, 0xB9, 1);
            temp_r0_3 = sub_DllGift_00000610(M2C_FIELD(arg0, s32 *, 0xB4), temp_r7);
            if (temp_r0_3 != 0) {
                sub_DllGift_00000300(arg0, 0, 0xAF, temp_r0_3 + 2);
                sub_DllGift_00000658(&sp8, 0x200, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74), s32 *, 4));
                var_r6 = M2C_FIELD(temp_r0_3, u8 *, 0x50);
                if (sub_DllGift_00000328(M2C_FIELD(arg0, s32 *, 0xB4), temp_r7) != 0) {
                    var_r6 += 0x100;
                }
                sub_DllGift_00000660(M2C_FIELD(arg0, s32 *, 0xF0), var_r6, &sp8);
                sub_DllGift_00000300(arg0, 0, 0xAD, sub_DllGift_00000668(&sp8));
                temp_r1 = ((u32) ((M2C_FIELD(temp_r0_3, s32 *, 0x4C))) / 10000U);
                sub_DllGift_000005F8(M2C_FIELD(arg0, s32 *, 0x5C), 0, temp_r1 + (((u32) (MULTU_HI(0xD1B71759, (M2C_FIELD(temp_r0_3, s32 *, 0x4C))) / 25600) >> 5) * -0x64), 2, 2, 1);
                sub_DllGift_000005F8(M2C_FIELD(arg0, s32 *, 0x5C), 1, ((u32) (((M2C_FIELD(temp_r0_3, s32 *, 0x4C)) + (temp_r1 * -0x2710))) / 100U), 2, 2, 1);
                sub_DllGift_000005F8(M2C_FIELD(arg0, s32 *, 0x5C), 2, ((u32) (M2C_FIELD(temp_r0_3, s32 *, 0x4C)) % 100U), 2, 1);
                sub_DllGift_00000600(arg0, 0, 0xB3, 0x27);
                if (sub_DllGift_00000618(M2C_FIELD(arg0, s32 *, 0xB4), temp_r7) != 0) {
                    M2C_FIELD(arg0, s16 *, 0xCE) = 0;
                } else {
                    temp_r0_5 = sub_DllGift_00000678(M2C_FIELD(arg0, s32 *, 0xB4), temp_r7);
                    if (temp_r0_5 != 0) {
                        temp_r6 = sub_DllGift_00000568(temp_r0_5, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74), s32 *, 4), 1);
                        temp_r6_c2 = temp_r6;
                        temp_r6_c = temp_r6_c2;
                        var_r7 = sub_DllGift_00000680(arg0);
                        if (M2C_FIELD(temp_r0_5, u8 *, 0x3B) == 1) {
                            var_r7 = 0;
                        }
                        M2C_FIELD(arg0, s16 *, 0xD4) = sub_DllGift_00000688(temp_r6_c);
                        M2C_FIELD(arg0, s8 *, 0xD6) = sub_DllGift_00000690(temp_r6_c);
                        M2C_FIELD(arg0, s8 *, 0xD7) = sub_DllGift_00000570(temp_r6_c);
                        M2C_FIELD(arg0, s8 *, 0xD8) = var_r7;
                        M2C_FIELD(arg0, s8 *, 0xD9) = sub_DllGift_00000698(temp_r6_c, 0);
                        M2C_FIELD(arg0, s32 *, 0xDC) = sub_DllGift_000006A0(temp_r6_c);
                        M2C_FIELD(arg0, s16 *, 0xCE) = sub_DllGift_00000688(temp_r6_c);
                        if (temp_r6_c != 0) {
                            M2C_FIELD(*temp_r6_c, s32 (**)(u8 **), 8)(temp_r6_c);
                        }
                    }
                }
                sub_DllGift_00000670(&sp8);
            }
            return;
        }
        sub_DllGift_00000260(temp_r0_2_c, 0, 0xB9);
        M2C_FIELD(arg0, s16 *, 0xCE) = 0;
    }
}

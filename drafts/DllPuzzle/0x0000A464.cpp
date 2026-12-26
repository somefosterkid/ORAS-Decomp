//! DllPuzzle:0x0000A464 sub_DllPuzzle_0000A464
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


extern "C" s32 sub_DllPuzzle_000009D8(s32);
extern "C" s32 sub_DllPuzzle_00000A10(int);
extern "C" s32 sub_DllPuzzle_00000A18(...);
extern "C" s32 sub_DllPuzzle_000054B8(u8 *);
extern "C" s32 sub_DllPuzzle_000056C4(s32, s32);
extern "C" s32 sub_DllPuzzle_00005AC4(u8 *);
extern "C" s32 sub_DllPuzzle_00005BCC(void);
extern "C" s32 sub_DllPuzzle_00005E14(s32);
extern "C" s32 sub_DllPuzzle_00005EE4(s32);
extern "C" s32 sub_DllPuzzle_00006050(u8 *);
extern "C" s32 sub_DllPuzzle_00006C78(u8 *);
extern "C" s32 sub_DllPuzzle_00006F80(s32);
extern "C" s32 sub_DllPuzzle_00007D08(u8 *);













extern s32 data_DllPuzzle_0000E0F4;

extern "C" s32 sub_DllPuzzle_0000A464(u8 *arg0) {
    s32 temp_r1_2;
    s32 var_ip;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    u8 temp_r0;
    u8 temp_r0_c;
    u8 temp_r1;
    u8 temp_r5;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *var_r0;
    sub_DllPuzzle_00005EE4(M2C_FIELD(arg0, s32 *, 0xD0));
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xB8);
    temp_r0_c = temp_r0;
    switch (temp_r0_c) {
    case 0:
        {
            goto block_5;
        }
        break;
    case 1:
        {
            goto block_7;
        }
        break;
    case 2:
        {
            goto block_18;
        }
        break;
    case 3:
        {
            goto block_20;
block_5:
            sub_DllPuzzle_00005AC4(M2C_FIELD(arg0, u8 **, 0xDC));
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xDC);
            if (M2C_FIELD(temp_r0_2, u8 *, 0x63) != 1) {
                goto block_30;
            }
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x4C);
            M2C_FIELD(arg0, u8 *, 0x58) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x60);
            goto block_19;
block_7:
            sub_DllPuzzle_00007D08(M2C_FIELD(arg0, u8 **, 0xD8));
            temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xD8);
            temp_r1 = M2C_FIELD(arg0, u8 *, 0x88);
            {
                u8 rc = M2C_FIELD(temp_r0_3, u8 *, 0x26);
                temp_r5 = rc;
            }
            if ((u32) temp_r1 >= (u32) temp_r5) {
                goto block_10;
            }
            if ((u32) temp_r1 >= 3U) {
                goto block_10;
            }
            goto block_11;
block_10:
            goto block_13;
block_11:
            if ((u32) temp_r5 < 3U) {
                goto block_13;
            }
            M2C_FIELD(arg0, s8 *, 0xAB) = 1;
block_13:
            var_ip = 0xC;
            {
                {
                    u8 * *g_c = &M2C_FIELD(temp_r0_3, u8 **, 0xC);
                    u8 * c60_0 = (*g_c);
                    temp_r0_4 = (u8 *)(((s32 *)((u8 *)&data_DllPuzzle_0000E0F4 + (*M2C_FIELD(c60_0, u8 **, 0x2C) * 0x310) + (M2C_FIELD(temp_r0_3, u8 *, 0x26) * 0x68))));
                }
            }
            var_r2 = 0;
            var_r0 = temp_r0_4 + 0x38;
            {
                s32 rc = M2C_FIELD(temp_r0_4, s32 *, 0x38);
                var_r1 = rc;
            }
            var_r3 = M2C_FIELD(var_r0, s32 *, 4);
loop_14:
            var_ip -= 1;
            var_r0 += 8;
            var_r1 += var_r3;
            var_r3 = M2C_FIELD(var_r0, s32 *, 4);
            var_r2 += M2C_FIELD(var_r0, s32 *, 0);
            if (var_ip != 0) {
                goto loop_14;
            }
            M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD((temp_r0_4 + 0x38), s32 *, 0x64) + (var_r1 + var_r2));
            if ((u32) (sub_DllPuzzle_00000A18(*M2C_FIELD(arg0, s32 **, 0x40) + 8) + M2C_FIELD(arg0, s32 *, 0xA0)) <= 0x64U) {
                goto block_17;
            }
            M2C_FIELD(arg0, s8 *, 0xAC) = 1;
block_17:
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 0xDC);
            M2C_FIELD(temp_r0_5, u8 *, 0x61) = temp_r5;
            M2C_FIELD(temp_r0_5, s32 *, 0x54) = -1;
            M2C_FIELD(temp_r0_5, s8 *, 0x48) = 3;
            goto block_19;
block_18:
            sub_DllPuzzle_00005AC4(M2C_FIELD(arg0, u8 **, 0xDC));
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xDC), u8 *, 0x62) != 1) {
                goto block_30;
            }
block_19:
            M2C_FIELD(arg0, u8 *, 0xB8) = (u8) (M2C_FIELD(arg0, u8 *, 0xB8) + 1);
            goto block_30;
block_20:
            temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xD8), s32 *, 0x44);
            if (temp_r1_2 == 3) {
                goto block_29;
            }
            if (M2C_FIELD(arg0, u8 *, 0xA9) == 1) {
                goto block_25;
            }
            switch (temp_r1_2) {
            case 1:
                goto block_26;
            case 2:
                goto block_27;
            }
            goto block_30;
block_25:
            sub_DllPuzzle_000054B8(arg0);
            sub_DllPuzzle_00006050(M2C_FIELD(arg0, u8 **, 0xD8));
            sub_DllPuzzle_00006C78(M2C_FIELD(arg0, u8 **, 0xDC));
            goto block_28;
block_26:
            M2C_FIELD(arg0, u8 *, 0xA9) = 1U;
            sub_DllPuzzle_000009D8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC0), s32 *, 0x28));
            sub_DllPuzzle_00005E14(M2C_FIELD(arg0, s32 *, 0xCC));
            sub_DllPuzzle_000056C4(M2C_FIELD((arg0 + 0xC8), s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0xC8));
            goto block_30;
block_27:
            sub_DllPuzzle_000054B8(arg0);
            sub_DllPuzzle_00006F80(M2C_FIELD(arg0, s32 *, 0xD4));
            sub_DllPuzzle_00000A10(0x3C);
block_28:
            return 8;
block_29:
            sub_DllPuzzle_00005BCC();
block_30:
            return 7;
        }
        break;
    default:
        {
            goto block_30;
        }
        break;
    }
}

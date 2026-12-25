//@flags: fpreg
//! DllField:0x000567C0 sub_DllField_000567C0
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


extern "C" u8 **sub_DllField_000001F8(u32 size, void* heap);
extern "C" u8 **sub_DllField_00000208(u8 **, s32, int, void *, int, void *);
extern "C" void *sub_DllField_00000278(int);
extern "C" u8 **sub_DllField_00000290(u8 **, int, void *);
extern "C" s32 sub_DllField_000002B8(u8 **, int, u8 **);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00001240(u8 **);
extern "C" s32 sub_DllField_000029D8(u32 a0);
extern "C" s32 sub_DllField_00002AB8(void *, u16, int, int, s32);
extern "C" s32 sub_DllField_00002AC0(void* o, u32 a);
extern "C" u8 *sub_DllField_00002BF0(...);
extern "C" s32 sub_DllField_00002CA8(...);
extern "C" s32 sub_DllField_00002CB0(s32 *, u8 **);
extern "C" s32 sub_DllField_00002CB8(s32 *, u8 **);
extern "C" s32 sub_DllField_00002CC0(s32 *, u8 **);
extern "C" s32 sub_DllField_00002CC8(s32 *, u8 **);
extern "C" s32 sub_DllField_00002CD0(s32 *, u8 **);
extern "C" s32 sub_DllField_00002CD8(s32 *, u8 **);
extern "C" s32 sub_DllField_00002CE0(s32 *, u8 **);
extern "C" s32 sub_DllField_00002CE8(s32 *, u8 **);
extern "C" s32 sub_DllField_00002CF0(s32 *, u8 **);
extern "C" s32 sub_DllField_00002CF8(s32 *, u8 **);
extern "C" s32 sub_DllField_00002D00(s32 *, u8 **);
extern "C" s32 sub_DllField_00002D08(s32 *, u8 **);
extern "C" s32 sub_DllField_00002D10(s32 *);
extern "C" s32 sub_DllField_0007E840(s32);



























extern s32 data_DllField_00056AD8;
extern s32 sub_DllField_00096F7C;

extern "C" s32 sub_DllField_000567C0(s32 unused0, u8 *arg1) {
    s32 spC;
    u64 sp8;
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r4;
    void *temp_sl;
    s32 var_r7;
    s32 var_r8;
    u16 temp_sb;
    u32 var_r5;
    u8 **var_r0;
    u8 **var_r6;
    u8 *temp_r0_2;
    u8 *temp_r6;
    u32 r2v = M2C_FIELD(arg1, u32 *, 4);
    var_r5 = M2C_FIELD(arg1, u32 *, 8);
    if (M2C_FIELD(arg1, s32 *, 0xC) != 0) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        var_r8 = 1;
        temp_sb = (u16) r2v;
        sp8 = M2C_FIELD(&data_DllField_00056AD8, u64 *, 0);
    } else {
        var_r8 = 0;
        temp_sb = (u16) M2C_FIELD(arg1, s32 *, 4);
        sp8 = M2C_FIELD(&data_DllField_00056AD8, u64 *, 0);
    }
    if (var_r5 >= 6U) {
        sub_DllField_00000330(0, 0, 0);
        var_r5 = 2;
    }
    temp_r6 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    temp_r4 = M2C_FIELD(temp_r6, s32 *, 0x18);
    temp_sl = sub_DllField_00000278(8);
    temp_r0 = sub_DllField_0007E840(temp_r4);
    temp_r0_2 = sub_DllField_00002BF0(temp_r0, 2, 0x20, &sub_DllField_00096F7C, 0);
    {
        s32 *at_0 = &M2C_FIELD(temp_r0_2, s32 *, 0);
        *at_0 = (s32) (*M2C_FIELD(temp_r6, s32 **, 0x1C) + 0x3400 + 0x18);
    }
    var_r0 = sub_DllField_000001F8(0x10, temp_sl);
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00000290(var_r0, 0x31, temp_sl);
    }
    M2C_FIELD(temp_r0_2, u8 ***, 0x14) = var_r0;
    M2C_FIELD(temp_r0_2, s32 *, 4) = (s32) ((u8 *) &sp8)[var_r5];
    M2C_FIELD((temp_r0_2 + 4), u32 *, 4) = var_r5;
    if (var_r7 != 0) {
        var_r1 = 0;
    } else {
        var_r1 = 4;
    }
    sub_DllField_00002AC0(((void *) (temp_r0)), var_r1);
    sub_DllField_00002AB8(((void *) (temp_r0)), temp_sb, 0, 0, 0);
    if ((var_r8 != 0) && (var_r5 <= 5U)) {
        s32 sp10;
        sub_DllField_00002CA8(&sp10, *M2C_FIELD(temp_r6, s32 **, 0x1C) + 0x20400);
        var_r6 = sub_DllField_000001F8(0x28, temp_sl);
        if (var_r6 != 0) {
            temp_r0_3 = sub_DllField_000029D8(8);
            var_r6 = sub_DllField_00000208(var_r6, temp_r0_3, 0x85, temp_sl, 0, (void *) (5));
        }
        switch (var_r5) {
        default:
            break;
        case 0:
            sub_DllField_00002CB0(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            if (sub_DllField_00001240(M2C_FIELD(temp_r0_2, u8 ***, 0x14)) == 0) {
                sub_DllField_00000330(0, 0, 0);
                sub_DllField_000002B8(var_r6, 0x35, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
                sub_DllField_00002CB8(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            }
            break;
        case 1:
            sub_DllField_00002CC0(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            if (sub_DllField_00001240(M2C_FIELD(temp_r0_2, u8 ***, 0x14)) == 0) {
                sub_DllField_00000330(0, 0, 0);
                sub_DllField_000002B8(var_r6, 0x36, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
                sub_DllField_00002CC8(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            }
            break;
        case 2:
            sub_DllField_00002CD0(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            if (sub_DllField_00001240(M2C_FIELD(temp_r0_2, u8 ***, 0x14)) == 0) {
                sub_DllField_00000330(0, 0, 0);
                sub_DllField_000002B8(var_r6, 0x37, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
                sub_DllField_00002CD8(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            }
            break;
        case 3:
            sub_DllField_00002CE0(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            if (sub_DllField_00001240(M2C_FIELD(temp_r0_2, u8 ***, 0x14)) == 0) {
                sub_DllField_00000330(0, 0, 0);
                sub_DllField_000002B8(var_r6, 0x38, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
                sub_DllField_00002CE8(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            }
            break;
        case 4:
            sub_DllField_00002CF0(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            if (sub_DllField_00001240(M2C_FIELD(temp_r0_2, u8 ***, 0x14)) == 0) {
                sub_DllField_00000330(0, 0, 0);
                sub_DllField_000002B8(var_r6, 0x39, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
                sub_DllField_00002CF8(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            }
            break;
        case 5:
            sub_DllField_00002D00(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            if (sub_DllField_00001240(M2C_FIELD(temp_r0_2, u8 ***, 0x14)) == 0) {
                sub_DllField_00000330(0, 0, 0);
                sub_DllField_000002B8(var_r6, 0x3A, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
                sub_DllField_00002D08(&sp10, M2C_FIELD(temp_r0_2, u8 ***, 0x14));
            }
            break;
        }
        if (var_r6 != 0) {
            M2C_FIELD(*var_r6, s32 (**)(u8 **), 4)(var_r6);
        }
        sub_DllField_00002D10(&sp10);
        return 0;
    }
    return 0;
}

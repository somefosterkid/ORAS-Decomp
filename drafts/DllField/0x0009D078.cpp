//@flags: fpreg
//! DllField:0x0009D078 sub_DllField_0009D078
#include "types.h"
#include "Vec3.h"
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
extern "C" u8 *sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000360(u8 *);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" void *sub_DllField_000004A8(u8 *);
extern "C" s32 sub_DllField_000005F8(void);
extern "C" s32 sub_DllField_00000B10(void *, int);
extern "C" s32 sub_DllField_00000B18(void* dev, u32 i);
extern "C" s32 sub_DllField_00000B20(void *, int);
extern "C" s32 sub_DllField_00000E38(...);
extern "C" s32 sub_DllField_00000F80(...);
extern "C" s32 sub_DllField_00002268(void *, int);
extern "C" s32 sub_DllField_000041E8(s32);
extern "C" s32 sub_DllField_00004978(u8 *);
extern "C" s32 sub_DllField_00004B50(...);
extern "C" s32 sub_DllField_00004B68(s32);
extern "C" u8 *sub_DllField_00004B70(void);
extern "C" s32 sub_DllField_00004B78(u8 *, int, s32);
extern "C" s32 sub_DllField_00004B80(u8 *, u8 *);
extern "C" s32 sub_DllField_00004B88(...);
extern "C" s32 sub_DllField_00004B90(void);
extern "C" u8 *sub_DllField_0001EFBC(void);
extern "C" u8 *sub_DllField_0003832C(...);
extern "C" s32 sub_DllField_00078CF8(s32, s32);
extern "C" s32 sub_DllField_0009E3D4(u8 *, s32, u8 *, u8 *);
extern "C" u8 *sub_DllField_000A0530(u8 *);



























extern s32 data_DllField_001073B0;

static __forceinline void Piece1(u8 *temp_r0_5) { M2C_FIELD ( temp_r0_5 , s32 * , 0xC ) = 0 ; M2C_FIELD ( temp_r0_5 , s32 * , 0x18 ) = 0 ; }
extern "C" s32 sub_DllField_0009D078(u8 *arg0) {
    s32 ahead;
    void *temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 temp_r6_3_c;
    u16 temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r6_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r5;
    s32 sp0[7];
    temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), u8 **, 0x1C), s32 *, 0x28);
    if (!(temp_r5 != 0)) {
        sub_DllField_00000420(0, 0, 0);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xDE);
    if (temp_r0 != 0) {
        if (!(temp_r0 == 1)) {
            return 0;
        }
    } else {
        sub_DllField_00004B50(sub_DllField_000005F8(), 1);
        temp_r0_2 = sub_DllField_000004A8(M2C_FIELD(arg0, u8 **, 0x60));
        M2C_FIELD(arg0, void **, 0x14C) = temp_r0_2;
        M2C_FIELD(arg0, s32 *, 0x150) = sub_DllField_00000B20(temp_r0_2, 0);
        M2C_FIELD(arg0, s32 *, 0x154) = sub_DllField_00000B18(temp_r0_2, 0);
        M2C_FIELD(arg0, s32 *, 0x158) = sub_DllField_00000B10(temp_r0_2, 0);
        M2C_FIELD(arg0, s32 *, 0x15C) = sub_DllField_00002268(temp_r0_2, 0);
        var_r0 = sub_DllField_000001F8(0x1438, M2C_FIELD(arg0, s32 *, 4));
        if (!(var_r0 == 0)) {
            var_r0 = sub_DllField_000A0530(var_r0);
        }
        M2C_FIELD(arg0, u8 **, 0x100) = var_r0;
        temp_r6 = sub_DllField_00004B68(temp_r5);
        sp0[0] = sub_DllField_00000360(M2C_FIELD(arg0, u8 **, 0x60));
        M2C_FIELD(sp0, u8 * *, 0x4) = M2C_FIELD(arg0, u8 **, 0);
        s32 h2 = temp_r6;
        sp0[2] = h2;
        sub_DllField_0009E3D4(M2C_FIELD(arg0, u8 **, 0x100), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, u8 **, 0x2C), M2C_FIELD(arg0, u8 **, 0x60));
        sub_DllField_00078CF8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x100), s32 *, 0xB7C), temp_r5);
        temp_r6_2 = M2C_FIELD(arg0, u8 **, 0x100);
        M2C_FIELD(temp_r6_2, s32 *, 0xB74) = sub_DllField_000041E8(temp_r5);
        var_r0_2 = sub_DllField_000001F8(8, M2C_FIELD(arg0, s32 *, 4));
        if (!(var_r0_2 == 0)) {
            var_r0_2 = sub_DllField_0001EFBC();
        }
        M2C_FIELD(arg0, u8 **, 0x1CC) = var_r0_2;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x100), u8 **, 0xAF0) = var_r0_2;
        M2C_FIELD(arg0, s32 *, 0x170) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x5C);
        sp0[0] = M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(sp0, u8 * *, 0x4) = M2C_FIELD(arg0, u8 **, 0x2C);
        sp0[2] = M2C_FIELD(arg0, s32 *, 0x14C);
        sp0[3] = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x100), s32 *, 0xAE4);
        sp0[4] = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x100), s32 *, 0xAA4);
        sp0[5] = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x100), s32 *, 0x18);
        M2C_FIELD(sp0, u8 * *, 0x18) = arg0;
        var_r0_3 = sub_DllField_000001F8(0x708, M2C_FIELD(arg0, s32 *, 4));
        if (!(var_r0_3 == 0)) {
            s32 h0 = 0;
            temp_r5_2 = sub_DllField_00000F80(M2C_FIELD(arg0, u8 **, 0) + 0x84, 2);
            var_r0_3 = sub_DllField_0003832C(var_r0_3, &sp0[h0], sub_DllField_00000F80(M2C_FIELD(arg0, u8 **, h0) + 0x84, 3), temp_r5_2);
        }
        M2C_FIELD(arg0, u8 **, 0x19C) = var_r0_3;
        temp_r5_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), u8 **, 0x1C), s32 *, 0x188);
        temp_r0_3 = sub_DllField_000001F8(0x20, M2C_FIELD(arg0, s32 *, 4));
        if (!(temp_r0_3 == 0)) {
            M2C_FIELD(temp_r0_3, u8 **, 0) = arg0;
            M2C_FIELD(temp_r0_3, s32 *, 4) = temp_r5_3;
            M2C_FIELD(temp_r0_3, s8 *, 8) = 0;
            M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
            u8 *temp_r0_3_in = temp_r0_3;
            M2C_FIELD(temp_r0_3_in, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r0_3_in, s32 *, 0x14) = -1;
            M2C_FIELD(temp_r0_3_in, s32 *, 0x18) = -1;
            M2C_FIELD(temp_r0_3_in, s32 *, 0x14) = -1;
            M2C_FIELD(temp_r0_3_in, s8 *, 0x1C) = 0;
            M2C_FIELD(temp_r0_3_in, s8 *, 0x1D) = 0;
            M2C_FIELD(temp_r0_3_in, s8 *, 0x1E) = 1;
        }
        M2C_FIELD(arg0, u8 **, 0x1D0) = temp_r0_3;
        temp_r0_4 = sub_DllField_000001F8(0xDC, M2C_FIELD(arg0, s32 *, 4));
        u8 * h1 = temp_r0_4;
        if (!(temp_r0_4 != 0)) {
            var_r5 = 0;
        } else {
            M2C_FIELD(temp_r0_4, s32 **, 0x4C) = &data_DllField_001073B0;
            M2C_FIELD(temp_r0_4, s8 *, 0x50) = 0;
            temp_r0_5 = h1 + 0x80;
            M2C_FIELD(temp_r0_4, s32 *, 0x80) = 0;
            Piece1(temp_r0_5);
            M2C_FIELD(temp_r0_5, s32 *, 0x1C) = 0;
            temp_r0_6 = (u8 *) (sub_DllField_00000E38(sub_DllField_00000E38(temp_r0_5 + 0x1C + 0x10) + 4) - 0xB0);
            M2C_FIELD(temp_r0_6, s32 *, 0xB4) = 0;
            M2C_FIELD(temp_r0_6, s32 *, 0xC4) = 0;
            M2C_FIELD(temp_r0_6, s32 *, 0xC8) = 0;
            M2C_FIELD(temp_r0_6, s8 *, 0xCC) = 0;
            temp_r0_7 = temp_r0_6 + 0xD0;
            u8 *temp_r0_7_in = temp_r0_7;
            M2C_FIELD(temp_r0_6, Vec3 *, 0xD0).Set(0.0f, 0.0f, 0.0f);
            var_r5 = temp_r0_7_in - 0xD0;
        }
        M2C_FIELD(arg0, u8 **, 0x10C) = var_r5;
        temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x44);
        M2C_FIELD(var_r5, u8 **, 0) = arg0;
        M2C_FIELD(var_r5, s32 *, 0x44) = 0;
        M2C_FIELD(var_r5, s32 *, 0x34) = 0;
        M2C_FIELD(var_r5, s32 *, 0x58) = 0;
        M2C_FIELD(var_r5, s32 *, 0x5C) = 0;
        M2C_FIELD(var_r5, s32 *, 0x64) = 0;
        M2C_FIELD(var_r5, s32 *, 0x68) = 0;
        M2C_FIELD(var_r5, s32 *, 0x7C) = 0;
        ahead = M2C_FIELD((arg0 + 0x44), s32 *, 4);
        M2C_FIELD(var_r5, u8 **, 4) = temp_r0_8;
        M2C_FIELD((var_r5 + 4), s32 *, 4) = (s32) ahead;
        M2C_FIELD(var_r5, f32 *, 0x70) = 1.0f;
        M2C_FIELD(var_r5, s32 *, 0x54) = 0x27;
        temp_r6_3 = M2C_FIELD(temp_r0_8, s32 *, 4);
        temp_r6_3_c = temp_r6_3;
        if (M2C_FIELD(var_r5, u8 **, 0x48) != 0) {
            sub_DllField_00000330(0, 0, 0);
            temp_r0_9 = M2C_FIELD(var_r5, u8 **, 0x48);
            if (temp_r0_9 != 0) {
                sub_DllField_00004978(temp_r0_9);
                _ZdlPv();
                M2C_FIELD(var_r5, u8 **, 0x48) = 0;
            }
        }
        var_r0_4 = sub_DllField_000001F8(8, temp_r6_3_c);
        if (!(var_r0_4 == 0)) {
            var_r0_4 = sub_DllField_00004B70();
        }
        M2C_FIELD(var_r5, u8 **, 0x48) = var_r0_4;
        sub_DllField_00004B78(var_r0_4, 1, temp_r6_3_c);
        sub_DllField_00004B80(M2C_FIELD(var_r5, u8 **, 0x48), var_r5 + 0x4C);
        temp_r0_10 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(arg0, s32 *, 0x160) = (s32) M2C_FIELD(temp_r0_10, s32 *, 0x58);
        sub_DllField_00004B88(sub_DllField_00000F80(temp_r0_10 + 0x7C, 1));
        sub_DllField_00000F80(M2C_FIELD(arg0, u8 **, 0) + 0x7C, 2);
        sub_DllField_00004B90();
        M2C_FIELD(arg0, u16 *, 0xDE) = (u16) (M2C_FIELD(arg0, u16 *, 0xDE) + 1);
    }
    M2C_FIELD(arg0, s16 *, 0xE0) = 0;
    M2C_FIELD(arg0, s16 *, 0xE2) = 0;
    M2C_FIELD(arg0, s16 *, 0xE4) = 0;
    return 1;
}

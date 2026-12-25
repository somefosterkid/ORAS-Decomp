//! DllPorocCase:0x0000B7E8 sub_DllPorocCase_0000B7E8
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C98.h"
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllPorocCase_000004F4(u8 *);
extern "C" u8 *sub_DllPorocCase_000004FC(u8 *);
extern "C" s32 sub_DllPorocCase_00000724(void);
extern "C" s32 sub_DllPorocCase_00000AFC(void* allocation);
extern "C" s32 sub_DllPorocCase_00000BC4(...);
extern "C" s32 sub_DllPorocCase_00000BCC(s32);
extern "C" s32 sub_DllPorocCase_00000BD4(u8 **);
extern "C" s32 sub_DllPorocCase_00000BDC(s32);
extern "C" s32 sub_DllPorocCase_00000BE4(s32);










extern s32 data_DllPorocCase_00010B48;
extern s32 data_DllPorocCase_00010C64;
extern s32 data_DllPorocCase_00010C98;

extern "C" u8 *sub_DllPorocCase_0000B7E8(u8 *arg0) {
    void *temp_r0_11;
    s32 temp_r0_9;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_8;
    u8 *temp_r0_10;
    u8 *temp_r0_10_c;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x24);
    M2C_FIELD(arg0, s32 **, 0) = &data_DllPorocCase_00010B48;
    if (!(temp_r5 == 0)) {
        temp_r0 = M2C_FIELD(temp_r5, u8 ***, 8);
        M2C_FIELD(temp_r5, s32 **, 0) = &data_DllPorocCase_00010C64;
        if (!(temp_r0 == 0)) {
            M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x18)(temp_r0);
            M2C_FIELD(temp_r5, u8 ***, 8) = 0;
        }
        temp_r0_2 = M2C_FIELD(temp_r5, u8 ***, 4);
        if (!(temp_r0_2 == 0)) {
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x18)(temp_r0_2);
            M2C_FIELD(temp_r5, u8 ***, 4) = 0;
        }
        _ZdlPv(temp_r5);
        M2C_FIELD(arg0, u8 **, 0x24) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x20);
    if (!(temp_r5_2 == 0)) {
        temp_r0_3 = M2C_FIELD(temp_r5_2, u8 ***, 0x308);
        if (!(temp_r0_3 == 0)) {
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x18)(temp_r0_3);
            M2C_FIELD(temp_r5_2, u8 ***, 0x308) = 0;
        }
        temp_r0_4 = M2C_FIELD(temp_r5_2, u8 ***, 0x304);
        if (!(temp_r0_4 == 0)) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0x18)(temp_r0_4);
            M2C_FIELD(temp_r5_2, u8 ***, 0x304) = 0;
        }
        _ZdlPv(temp_r5_2);
        M2C_FIELD(arg0, u8 **, 0x20) = 0;
    }
    sub_DllPorocCase_00000BC4(sub_DllPorocCase_00000724());
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x50);
    if (!(temp_r0_5 == 0)) {
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
        M2C_FIELD(arg0, u8 ***, 0x50) = 0;
    }
    temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x48);
    if (M2C_FIELD(temp_r0_6, s32 *, 4) == 0 || sub_DllPorocCase_00000BCC(M2C_FIELD(temp_r0_6, s32 *, 8)) != 0) {
        temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x48);
        if (!(temp_r0_7 == 0)) {
            reinterpret_cast<Unk_DllPorocCase_vtable_00010C98_Poly *>(temp_r0_7)->vf1();
            M2C_FIELD(arg0, u8 **, 0x48) = 0;
        }
    }
    if (sub_DllPorocCase_00000BD4(M2C_FIELD(arg0, u8 ***, 0x4C)) != 0) {
        temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x4C);
        if (temp_r0_8 != 0) {
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
            M2C_FIELD(arg0, u8 ***, 0x4C) = 0;
        }
    }
    sub_DllPorocCase_00000BDC(M2C_FIELD(arg0, s32 *, 0x44));
    temp_r0_9 = M2C_FIELD(arg0, s32 *, 0x44);
    if (!(temp_r0_9 == 0)) {
        sub_DllPorocCase_00000BE4(temp_r0_9);
        _ZdlPv();
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    sub_DllPorocCase_000004F4(arg0 + 0x2C);
    temp_r0_10 = sub_DllPorocCase_000004FC(arg0 + 0x2C);
    temp_r0_10_c = temp_r0_10;
    temp_r4 = temp_r0_10_c - 0x2C;
    temp_r0_11 = M2C_FIELD(temp_r0_10_c, void **, -0x18);
    M2C_FIELD(temp_r4, s32 **, 0) = &data_DllPorocCase_00010C98;
    if (!(temp_r0_11 == 0)) {
        sub_DllPorocCase_00000AFC(temp_r0_11);
        M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
    }
    return temp_r4;
}

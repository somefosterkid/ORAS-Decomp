//! DllStrInput:0x00002054 sub_DllStrInput_00002054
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


extern "C" u8 *sub_DllStrInput_000001A8(u32 size, void* heap);
extern "C" s32 sub_DllStrInput_00000268(int);
extern "C" s32 sub_DllStrInput_00000270(u8 *, s32, s32, int, int, s32, s32);
extern "C" s32 sub_DllStrInput_00000278(u8 *, int, int, int, int);
extern "C" s32 sub_DllStrInput_00000280(...);
extern "C" s32 sub_DllStrInput_00000288(void* dev, u32 i);
extern "C" s32 sub_DllStrInput_00000290(s32, int);
extern "C" s32 sub_DllStrInput_00000298(s32, int);
extern "C" s32 sub_DllStrInput_000002A0(s32, int);
extern "C" s32 sub_DllStrInput_000002A8(...);
extern "C" s32 sub_DllStrInput_000002B0(void);
extern "C" s32 sub_DllStrInput_000002B8(void);
extern "C" s32 sub_DllStrInput_000002C0(s32, s32);
extern "C" s32 sub_DllStrInput_000002C8(s32, s32);
extern "C" s32 sub_DllStrInput_000002D0(void);
extern "C" u8 *sub_DllStrInput_000002D8(...);
extern "C" s32 sub_DllStrInput_000058B4(u8 *, u8 *);
extern "C" s32 sub_DllStrInput_000066B0(u8 *, u8 *);


















extern s32 data_DllStrInput_00007008;

//! DllStrInput:0x00002054 sub_DllStrInput_00002054
extern "C" void sub_DllStrInput_00002054(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r5;
    void *temp_r6;
    s8 var_r7;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r6_2;
    u8 *var_r0;
    u8 *var_r5;
    u8 *res3 = 0;
    u8 *res6 = 0;
    u8 *obj7;
    temp_r0 = M2C_FIELD(arg0, u8 **, 4);
    var_r7 = (M2C_FIELD(temp_r0, u8 *, 0x1E) == 0) ? 1 : 0;
    if (M2C_FIELD(temp_r0, u8 *, 0x10) != 0) {
        M2C_FIELD(arg0, s32 *, 0x80) = sub_DllStrInput_00000268(8);
        u32 h2 = sub_DllStrInput_00000268(9);
        temp_r5 = h2;
        {
            s32 arg1_0 = 9;
            temp_r0_2 = sub_DllStrInput_00000268(arg1_0);
        }
        sub_DllStrInput_00000270(arg0 + 0x68, temp_r0_2, temp_r5, 0x8E, 0xC0000, 0x8F, 0x50000);
        var_r7 = 0;
    } else {
        sub_DllStrInput_00000278(arg0 + 0x68, 0x8E, 0xC0000, 0x8F, 0x50000);
        {
            s32 *at_0 = &M2C_FIELD(arg0, s32 *, 0x80);
            *at_0 = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
        }
    }
    u8 * h1 = arg0;
    M2C_FIELD(arg0, u8 **, 0x64) = sub_DllStrInput_000001A8(0x2C, M2C_FIELD(arg0, void **, 0x6C));
    temp_r0_3 = sub_DllStrInput_000001A8(0x228, M2C_FIELD(arg0, void **, 0x6C));
    if (temp_r0_3 != 0) {
        s32 h0 = 0;
        u8 * h4 = temp_r0_3;
        res3 = h4;
        temp_r6 = M2C_FIELD(h1, void **, 0x10);
        M2C_FIELD(temp_r0_3, s32 *, 0x14) = sub_DllStrInput_00000280(sub_DllStrInput_00000268(0x8E), 0x90, 0x3000, 0, 0);
        M2C_FIELD(temp_r0_3, void **, 0) = temp_r6;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = sub_DllStrInput_00000288(temp_r6, 0);
        M2C_FIELD(temp_r0_3, s32 *, 4) = sub_DllStrInput_00000290(M2C_FIELD(temp_r0_3, s32 *, 0), 1);
        M2C_FIELD(temp_r0_3, s32 *, 8) = sub_DllStrInput_00000298(M2C_FIELD(temp_r0_3, s32 *, h0), 0);
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = sub_DllStrInput_000002A0(M2C_FIELD(temp_r0_3, s32 *, 0), 0);
        sub_DllStrInput_000002A8(M2C_FIELD(temp_r0_3, s32 *, 4), &data_DllStrInput_00007008);
    }
    M2C_FIELD(M2C_FIELD(h1, u8 **, 0x64), u8 **, 4) = res3;
    temp_r0_4 = sub_DllStrInput_000001A8(0x2C, M2C_FIELD(h1, void **, 0x6C));
    if (temp_r0_4 == 0) {
        var_r5 = 0;
    } else {
        M2C_FIELD(temp_r0_4, s8 *, 8) = var_r7;
        M2C_FIELD(temp_r0_4, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0x14) = 0;
        var_r5 = temp_r0_4;
        temp_r6_2 = h1 + 0x68;
        M2C_FIELD(temp_r0_4, s32 *, 0x18) = 0;
        sub_DllStrInput_000002B0();
        temp_r0_5 = sub_DllStrInput_000002B8();
        M2C_FIELD(var_r5, s32 *, 0) = temp_r0_5;
        if (var_r7 != 0) {
            sub_DllStrInput_000002C0(temp_r0_5, M2C_FIELD(temp_r6_2, s32 *, 0x10));
            sub_DllStrInput_000002C8(M2C_FIELD(temp_r6_2, s32 *, 0xC), M2C_FIELD(temp_r6_2, s32 *, 0x10));
        }
        sub_DllStrInput_000058B4(var_r5, temp_r6_2);
    }
    u8 * h3 = h1;
    M2C_FIELD(M2C_FIELD(h3, u8 **, 0x64), u8 **, 0) = var_r5;
    temp_r0_6 = sub_DllStrInput_000001A8(0x30, M2C_FIELD(h3, void **, 0x6C));
    u8 * h5 = temp_r0_6;
    if (temp_r0_6 != 0) {
        res6 = temp_r0_6;
        sub_DllStrInput_000066B0(h5, h3 + 0x68);
    }
    M2C_FIELD(M2C_FIELD(h3, u8 **, 0x64), u8 **, 8) = res6;
    M2C_FIELD(M2C_FIELD(h3, u8 **, 0x64), s8 *, 0x24) = 0;
    obj7 = sub_DllStrInput_000001A8(0x20, M2C_FIELD(h3, void **, 0x6C));
    var_r0 = obj7;
    if (obj7 != 0) {
        var_r0 = sub_DllStrInput_000002D8(obj7, sub_DllStrInput_000002D0());
    }
    M2C_FIELD(M2C_FIELD(h3, u8 **, 0x64), u8 **, 0x28) = var_r0;
}

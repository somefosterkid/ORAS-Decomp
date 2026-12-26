//! DllSecretBaseQR:0x0000352C sub_DllSecretBaseQR_0000352C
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


extern "C" s32 sub_DllSecretBaseQR_000001B8(u32 size, void* heap);
extern "C" s32 sub_DllSecretBaseQR_00000290(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllSecretBaseQR_00000298(int, s32, int);
extern "C" s32 sub_DllSecretBaseQR_000002F8(u8 *, int);
extern "C" s32 sub_DllSecretBaseQR_00000430(void);
extern "C" s32 sub_DllSecretBaseQR_00000558(s32, M2C_UNK32 *);
extern "C" s32 sub_DllSecretBaseQR_00000560(s32, int);
extern "C" s32 sub_DllSecretBaseQR_00000568(s32);
extern "C" s32 sub_DllSecretBaseQR_00000570(s32);
extern "C" s32 sub_DllSecretBaseQR_00000578(s32);
extern "C" s32 sub_DllSecretBaseQR_00000580(...);
extern "C" u8 *sub_DllSecretBaseQR_00000588(void);
extern "C" s32 sub_DllSecretBaseQR_00000590(s32);
extern "C" s32 sub_DllSecretBaseQR_00000598(s32, int);
extern "C" s32 sub_DllSecretBaseQR_000005A0(...);















extern s32 data_005A5740;

//! DllSecretBaseQR:0x0000352C sub_DllSecretBaseQR_0000352C
extern "C" void sub_DllSecretBaseQR_0000352C(u8 *arg0) {
    M2C_UNK32 sp0[30];
    s32 sp70;
    s32 sp74;
    s32 sp78;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r0_2;
    s32 var_r0;
    u8 *temp_r1;
    u8 *temp_r5;
    sub_DllSecretBaseQR_00000290(&sp0[0], &data_005A5740, 0x7C);
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x7C);
    M2C_UNK32 ahead_2 = M2C_FIELD(temp_r1, M2C_UNK32 *, 8);
    sp0[0] = M2C_FIELD(temp_r1, M2C_UNK32 *, 8);
    sp70 = 0xD;
    M2C_FIELD(sp0, s8 *, 0x36) = 0;
    sp78 = 0xD;
    M2C_FIELD(sp0, s8 *, 0x37) = 4;
    M2C_FIELD(sp0, s8 *, 0x34) = 5;
    M2C_FIELD(sp0, s8 *, 0x2A) = 1;
    sp0[1] = ahead_2;
    sp74 = 0xD;
    M2C_FIELD(sp0, s8 *, 0xA) = 0;
    M2C_FIELD(sp0, s8 *, 0x2B) = 0;
    M2C_FIELD(sp0, s8 *, 0x21) = 0;
    var_r0 = sub_DllSecretBaseQR_000001B8(0x34, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllSecretBaseQR_00000558(var_r0, &sp0[0]);
    }
    M2C_FIELD(arg0, s32 *, 0x204) = var_r0;
    temp_r0 = sub_DllSecretBaseQR_00000560(var_r0, 0);
    temp_r0_c = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x208) = temp_r0_c;
    if (temp_r0_c != 0) {
        sub_DllSecretBaseQR_00000568(temp_r0_c);
        sub_DllSecretBaseQR_00000570(M2C_FIELD(arg0, s32 *, 0x208));
        temp_r0_2 = sub_DllSecretBaseQR_00000578(M2C_FIELD(arg0, s32 *, 0x208));
        M2C_FIELD(arg0, s32 *, 0x210) = temp_r0_2;
        M2C_FIELD(arg0, s32 *, 0x20C) = sub_DllSecretBaseQR_00000298(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), M2C_UNK32 *, 8), temp_r0_2, 0x40);
        const int &k38 = 0x38;
        if (sub_DllSecretBaseQR_00000580(sub_DllSecretBaseQR_000002F8(arg0, 0), k38) != 0) {
            temp_r5 = sub_DllSecretBaseQR_00000588();
            M2C_FIELD(temp_r5, s32 *, 4) = sub_DllSecretBaseQR_00000590(M2C_FIELD(arg0, s32 *, 0x20C));
        }
        sub_DllSecretBaseQR_00000598(M2C_FIELD(arg0, s32 *, 0x208), -4);
        sub_DllSecretBaseQR_000005A0(sub_DllSecretBaseQR_00000430(), arg0 + 0x78);
    }
}

//@flags: fpreg
//! DllStatus:0x0000764C sub_DllStatus_0000764C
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


extern "C" s32 sub_DllStatus_00000200(void*, u32);
extern "C" s32 sub_DllStatus_000002B8(s32);
extern "C" s32 sub_DllStatus_000003C8(u8 *);
extern "C" s32 sub_DllStatus_00000558(s32);
extern "C" u8 sub_DllStatus_00000560(void* p);
extern "C" s32 sub_DllStatus_000006A8(...);
extern "C" s32 sub_DllStatus_000007C0(s32, s32, s32, int, int);
extern "C" s32 sub_DllStatus_000007C8(s32, s32);
extern "C" s32 sub_DllStatus_000007D0(s32, s32, s32);
extern "C" s32 sub_DllStatus_000007D8(void* p);
extern "C" s32 sub_DllStatus_000007E0(...);











extern s32 data_DllStatus_000101D4;
extern s32 data_DllStatus_00010BEC;
extern s32 data_DllStatus_00010C04;

static inline void SetState(u8 *p, u8 v) { M2C_FIELD(p, u8 *, 0xD) = v; }
static __forceinline void Piece1(u8 *arg0, s32 temp_r1, s32 temp_r0_3, u8 *h0) {
  u8 *h0_s = h0;
 M2C_FIELD ( arg0 , s32 * , 0x44 ) = ( s32 ) ( ( temp_r1 & ~ temp_r0_3 ) | ( temp_r0_3 & ~ ( temp_r1 & temp_r0_3 ) ) ) ; sub_DllStatus_000006A8 ( ( u8 ) M2C_FIELD ( h0_s , s32 * , 0x44 ) , sub_DllStatus_00000200 ( h0 + 8 , 0 ) , & data_DllStatus_00010C04 ) ; }
extern "C" void sub_DllStatus_0000764C(u8 *arg0) {
    u8 * h0 = arg0;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 var_r4;
    u8 temp_r0;
    u8 var_r5;
    M2C_FIELD(arg0, u8 *, 0x40) = 0U;
    s32 *temp_r0_2;
    u8 *temp_r4;
    var_r5 = 0;
    int kHeld2 = 2;
    do {
        temp_r4 = M2C_FIELD((arg0 + (var_r5 * 4)), u8 **, 0x28);
        temp_r0 = M2C_FIELD(temp_r4, u8 *, 0xD);
        switch (temp_r0) {
        case 0:
            if (M2C_FIELD(temp_r4, u8 *, 0xC) != true) {
                break;
            }
            SetState(temp_r4, kHeld2);
            sub_DllStatus_000007C0(M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0x10), 1, 1);
            break;
        case 2:
            if (sub_DllStatus_000007C8(M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0x10)) == 0) {
                break;
            }
            SetState(temp_r4, 1);
            sub_DllStatus_000007D0(M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0x10));
            sub_DllStatus_000007C0(M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0x18), 1, 1);
            break;
        case 1:
            if (M2C_FIELD(temp_r4, u8 *, 0xC) != 0) {
                break;
            }
            SetState(temp_r4, 3);
            sub_DllStatus_000007D0(M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0x18));
            sub_DllStatus_000007C0(M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0x14), 1, 1);
            break;
        case 3:
            if (!(sub_DllStatus_000007C8(M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0x14)) == 0)) {
                SetState(temp_r4, 0);
                sub_DllStatus_000007D0(M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0x14));
            }
            break;
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 6U);
    temp_r4_2 = sub_DllStatus_000007D8(M2C_FIELD(arg0, void **, 0x24));
    if (!(sub_DllStatus_00000558(M2C_FIELD(arg0, s32 *, 0x24)) == 0)) {
        temp_r0_2 = ((s32 *)(((u8 *)data_DllStatus_000101D4) + (sub_DllStatus_00000560(M2C_FIELD(arg0, void **, 0x24)) << 5)));
        s8 h1 = M2C_FIELD(temp_r0_2, u8 *, 0);
        M2C_FIELD(arg0, u8 *, 0x40) = (u8) h1;
        u8 h3 = (u8) M2C_FIELD(temp_r0_2, u8 *, 1);
        M2C_FIELD(arg0, u8 *, 0x41) = h3;
    }
    if (!(temp_r4_2 != 0)) {
        u8 * h2 = arg0;
        if (M2C_FIELD(h2, u8 *, 0x40) == 0) {
            goto block_21;
        }
    }
    goto block_26;
block_21:
    if (!(M2C_FIELD(arg0, u8 *, 0x50) == 0)) {
        temp_r5 = sub_DllStatus_00000200(arg0 + 8, 0);
        var_r4 = 0;
        do {
            if (!(sub_DllStatus_000007E0(sub_DllStatus_000003C8(arg0 + 8), temp_r5, (&data_DllStatus_00010BEC)[var_r4]) == 0)) {
                temp_r1 = M2C_FIELD(arg0, s32 *, 0x44);
                temp_r0_3 = 1 << var_r4;
                Piece1(arg0, temp_r1, temp_r0_3, h0);
                M2C_FIELD(arg0, u8 *, 0x40) = kHeld2;
                s32 afret0 = sub_DllStatus_00000200(arg0 + 8, 0);
                sub_DllStatus_000002B8(afret0);
                return;
            }
            var_r4 += 1;
        } while (var_r4 < 6);
    }
block_26:
    s32 afret0 = sub_DllStatus_00000200(arg0 + 8, 0);
    sub_DllStatus_000002B8(afret0);
    return;
}

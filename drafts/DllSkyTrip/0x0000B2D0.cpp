//@flags: fpreg
//! DllSkyTrip:0x0000B2D0 sub_DllSkyTrip_0000B2D0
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllSkyTrip_00000208(void* p, s32 id);
extern "C" void *sub_DllSkyTrip_000003D8(void* owner);
extern "C" s32 sub_DllSkyTrip_00000468(void* p);
extern "C" s32 sub_DllSkyTrip_00000740(s32);
extern "C" s32 sub_DllSkyTrip_00000748(...);
extern "C" s32 sub_DllSkyTrip_00000750(...);
extern "C" s32 sub_DllSkyTrip_00000758(void* allocation);
extern "C" s32 sub_DllSkyTrip_00000760(void *, s32);
extern "C" s32 sub_DllSkyTrip_00000768(u8 **);
extern "C" s32 sub_DllSkyTrip_00000770(u8 **);
extern "C" s32 sub_DllSkyTrip_00000778(u8 **);
extern "C" s32 sub_DllSkyTrip_00000780(u8 **);
extern "C" s32 sub_DllSkyTrip_00000788(u8 **);
extern "C" s32 sub_DllSkyTrip_00000790(u8 **);
extern "C" s32 sub_DllSkyTrip_00000798(s32);
extern "C" s32 sub_DllSkyTrip_000007A0(s32);
extern "C" s32 sub_DllSkyTrip_000007A8(s32);
extern "C" s32 sub_DllSkyTrip_000060B0(u8 *);



















extern s32 data_DllSkyTrip_0000D738;
extern s32 data_DllSkyTrip_0000D748;
extern s32 sub_00374EE0;
extern s32 sub_0039E1B8;

//! DllSkyTrip:0x0000B2D0 sub_DllSkyTrip_0000B2D0
extern "C" s32 sub_DllSkyTrip_0000B2D0(u8 *arg0) {
    void *sp0;
    s32 temp_r0_10;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0_6;
    void *temp_r0_7;
    s32 temp_r0_9;
    s32 temp_r4;
    s32 entry_id;
    u32 temp_r7;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r8;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_8;
    u8 *temp_r4_2;
    u8 *temp_r5;
    switch (M2C_FIELD(arg0, u32 *, 4)) {
    case 0:
        M2C_FIELD(arg0, u32 *, 4) = 1;
        break;
    case 1:
    sub_DllSkyTrip_000060B0(arg0);
    if (!(M2C_FIELD(arg0, s32 *, 0x194) == 0)) {
        _ZdlPv();
        M2C_FIELD(arg0, s32 *, 0x194) = 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x15C) == 0)) {
        _ZdlPv();
        M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xB8);
    if (!(temp_r0_2 == 0)) {
        sub_DllSkyTrip_00000740(temp_r0_2);
        _ZdlPv();
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0xA0);
    if (temp_r5 != 0) {
    s32 *count = &M2C_FIELD(temp_r5, s32 *, 0);
    if ((*count) != 0) {
    for (var_r4 = 0; var_r4 < M2C_FIELD(temp_r5, u32 *, 4); var_r4++) {
        sub_DllSkyTrip_00000748((u8 *)(*count) + var_r4 * 0x4C, 1);
    }
    if ((*count) != 0) {
        sub_DllSkyTrip_00000750((*count), &sub_00374EE0);
        (*count) = 0;
    }
    temp_r0_3 = M2C_FIELD(temp_r5, s32 *, 0xC);
    M2C_FIELD(temp_r5, u32 *, 4) = 0U;
    if (!(temp_r0_3 == 0)) {
        sub_DllSkyTrip_00000750(temp_r0_3, &sub_0039E1B8);
        M2C_FIELD(temp_r5, s32 *, 0xC) = 0;
    }
    temp_r0_4 = M2C_FIELD(temp_r5, u8 ***, 8);
    M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
    if (!(temp_r0_4 == 0)) {
        sub_DllSkyTrip_00000748(temp_r0_4, 1);
        temp_r0_5 = M2C_FIELD(temp_r5, u8 ***, 8);
        if (temp_r0_5 != 0) {
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
            M2C_FIELD(temp_r5, u8 ***, 8) = 0;
        }
    }
    }
    _ZdlPv(temp_r5);
    M2C_FIELD(arg0, u8 **, 0xA0) = 0;
    }
    sp0 = sub_DllSkyTrip_000003D8(M2C_FIELD(arg0, void **, 0x140));
    for (var_r8 = 0; var_r8 < 4U; var_r8++) {
        temp_r7 = M2C_FIELD(((s32 *)((u8 *)(&data_DllSkyTrip_0000D748) + (var_r8 * 4))), u32 *, 0);
        for (var_r4_2 = 0; var_r4_2 < temp_r7; var_r4_2++) {
            temp_r0_6 = M2C_FIELD((M2C_FIELD(arg0 + (var_r8 * 4), s32 *, 0x90) + (var_r4_2 * 0xC)), void **, 0);
            if (!(temp_r0_6 == 0)) {
                sub_DllSkyTrip_00000758(temp_r0_6);
                M2C_FIELD((M2C_FIELD(arg0 + (var_r8 * 4), s32 *, 0x90) + (var_r4_2 * 0xC)), s32 *, 0) = 0;
            }
        }
        temp_r4 = M2C_FIELD(((s32 *)((u8 *)(&data_DllSkyTrip_0000D738) + (var_r8 * 4))), s32 *, 0);
        entry_id = temp_r4;
        if (!(sub_DllSkyTrip_00000760(sp0, entry_id) == 0)) {
            sub_DllSkyTrip_00000208(sp0, entry_id);
        }
    }
    M2C_FIELD(arg0, u32 *, 4) = 2;
        break;
    case 2:
    if (!(sub_DllSkyTrip_00000768(M2C_FIELD(arg0, u8 ***, 0x13C)) == 0)) {
        M2C_FIELD(arg0, u32 *, 4) = 3U;
    }
        return 0;
    case 3:
    if (!(M2C_FIELD(arg0, s32 *, 0x160) == 0)) {
        _ZdlPv();
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
    }
    temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x154);
    temp_r0_7 = M2C_FIELD(temp_r4_2, void **, 0x40);
    if (!(temp_r0_7 == 0)) {
        sub_DllSkyTrip_00000468(temp_r0_7);
        M2C_FIELD(temp_r4_2, s32 *, 0x40) = 0;
    }
    if (!(M2C_FIELD(arg0, u8 **, 0x154) == 0)) {
        _ZdlPv();
        M2C_FIELD(arg0, u8 **, 0x154) = 0;
    }
    sub_DllSkyTrip_00000770(M2C_FIELD(arg0, u8 ***, 0x13C));
    sub_DllSkyTrip_00000778(M2C_FIELD(arg0, u8 ***, 0x13C));
    sub_DllSkyTrip_00000780(M2C_FIELD(arg0, u8 ***, 0x13C));
    sub_DllSkyTrip_00000788(M2C_FIELD(arg0, u8 ***, 0x13C));
    sub_DllSkyTrip_00000790(M2C_FIELD(arg0, u8 ***, 0x13C));
    temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x13C);
    if (!(temp_r0_8 == 0)) {
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
        M2C_FIELD(arg0, u8 ***, 0x13C) = 0;
    }
    temp_r0_9 = M2C_FIELD(arg0, s32 *, 0xD0);
    if (!(temp_r0_9 == 0)) {
        sub_DllSkyTrip_00000798(temp_r0_9);
        _ZdlPv();
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
    temp_r0_10 = sub_DllSkyTrip_000007A0(M2C_FIELD(arg0, s32 *, 0x144));
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    sub_DllSkyTrip_000007A8(temp_r0_10);
    M2C_FIELD(arg0, u32 *, 4) = 4U;
    case 4:
        return 1;
    }
    return 0;
}

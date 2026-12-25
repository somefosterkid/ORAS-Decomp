//@flags: fpreg
//! DllSparring:0x00007A54 sub_DllSparring_00007A54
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


extern "C" u8 **sub_DllSparring_00000180(u32 size, void* heap);
extern "C" s32 sub_DllSparring_00000230(u8 **, int, int, int, int);
extern "C" s32 sub_DllSparring_000002E8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllSparring_000003A0(void);
extern "C" u8 **sub_DllSparring_00000510(u8 **, u8 *);
extern "C" s32 sub_DllSparring_00000518(u8 **, u8 *, int, int);
extern "C" s32 sub_DllSparring_00000520(u8 **, u8 *, int, int, int);
extern "C" s32 sub_DllSparring_00000528(u8 **, int, u8 *);
extern "C" s32 sub_DllSparring_00000530(...);
extern "C" s32 sub_DllSparring_00000538(u8 **, int);
extern "C" s32 sub_DllSparring_00000540(...);
extern "C" s32 sub_DllSparring_00000548(u8 **, int, u8 *);
extern "C" s32 sub_DllSparring_00000550(...);
extern "C" s32 sub_DllSparring_00000558(...);
extern "C" s32 sub_DllSparring_00000560(u8 **, int, int, u8 *, int);
extern "C" s32 sub_DllSparring_00000568(u8 **, int);
extern "C" u8 **sub_DllSparring_00000570(...);
extern "C" s32 sub_DllSparring_00000578(u8 **, int, int);
extern "C" u8 **sub_DllSparring_00000580(u8 **, int, s32);



















extern s32 data_DllSparring_00018940;
extern s32 data_DllSparring_000189A4;
extern s32 data_DllSparring_00018ABC;

//! DllSparring:0x00007A54 sub_DllSparring_00007A54
extern "C" void sub_DllSparring_00007A54(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;

    var_r0 = sub_DllSparring_00000180(0x40, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllSparring_00000510(var_r0, arg1);
    }
    M2C_FIELD(arg0, u8 ***, 4) = var_r0;
    sub_DllSparring_00000518(var_r0, arg1, 0x80, 0xA);
    sub_DllSparring_00000520(M2C_FIELD(arg0, u8 ***, 4), arg1, 0, 0, 0);
    sub_DllSparring_00000528(M2C_FIELD(arg0, u8 ***, 4), 5, arg1);
    sub_DllSparring_00000530(M2C_FIELD(arg0, u8 ***, 4), 0, &data_DllSparring_00018940, 5, arg1, 1);
    sub_DllSparring_00000538(M2C_FIELD(arg0, u8 ***, 4), 0x10000);
    sub_DllSparring_00000540(M2C_FIELD(arg0, u8 ***, 4), &data_DllSparring_00018940, 5);
    sub_DllSparring_00000548(M2C_FIELD(arg0, u8 ***, 4), 4, arg1);
    sub_DllSparring_00000550(M2C_FIELD(arg0, u8 ***, 4), &data_DllSparring_00018ABC, 0, 4, 0, 0);
    sub_DllSparring_00000558(M2C_FIELD(arg0, u8 ***, 4), 0, &data_DllSparring_000189A4, 0xE);
    sub_DllSparring_00000560(M2C_FIELD(arg0, u8 ***, 4), 0x2C, 1, arg1, 8);
    var_r5 = 0;
    do {
        sub_DllSparring_00000230(M2C_FIELD(arg0, u8 ***, 4), 0, var_r5 + 0x39, 0, 1);
        var_r5 += 1;
    } while (var_r5 < 6);
    var_r5_2 = 0;
    do {
        sub_DllSparring_00000230(M2C_FIELD(arg0, u8 ***, 4), 0, var_r5_2 + 0x3F, 0, 1);
        var_r5_2 += 1;
    } while (var_r5_2 < 0xA);
    var_r5_3 = 0;
    do {
        sub_DllSparring_00000230(M2C_FIELD(arg0, u8 ***, 4), 0, var_r5_3 + 0x49, 0, 1);
        var_r5_3 += 1;
    } while (var_r5_3 < 0x2F);
    sub_DllSparring_00000230(M2C_FIELD(arg0, u8 ***, 4), 0, 0x1B, 0, 1);
    sub_DllSparring_00000230(M2C_FIELD(arg0, u8 ***, 4), 1, 5, 1, 1);
    sub_DllSparring_00000230(M2C_FIELD(arg0, u8 ***, 4), 0, 9, 0, 1);
    sub_DllSparring_00000230(M2C_FIELD(arg0, u8 ***, 4), 0, 0x20, 1, 1);
    sub_DllSparring_00000230(M2C_FIELD(arg0, u8 ***, 4), 3, 0, 1, 1);
    sub_DllSparring_000003A0();
    var_r0_2 = sub_DllSparring_00000180(0xF0, M2C_FIELD(arg1, void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSparring_00000570(var_r0_2, arg2, sub_DllSparring_00000568(M2C_FIELD(arg0, u8 ***, 4), 2), 2, M2C_FIELD(arg1, s32 *, 4), 0);
    }
    M2C_FIELD(arg0, u8 ***, 0x10) = var_r0_2;
    u8** a_37 = var_r0_2;
    sub_DllSparring_00000578(a_37, 3, 0);
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x10);
    M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 8)(temp_r0, 0x105);
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x10);
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 8)(temp_r0_2, 0x11B);
    var_r0_3 = sub_DllSparring_00000180(0x10, M2C_FIELD(arg1, void **, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllSparring_00000580(var_r0_3, 0x400, M2C_FIELD(arg1, s32 *, 4));
    }
    M2C_FIELD(arg0, u8 ***, 0x18) = var_r0_3;
    sub_DllSparring_000002E8(M2C_FIELD(arg0, u8 ***, 4), 0, 0xBC, arg3);
    sub_DllSparring_000002E8(M2C_FIELD(arg0, u8 ***, 4), 0, 0x42, 0);
    sub_DllSparring_000002E8(M2C_FIELD(arg0, u8 ***, 4), 1, 0x3F, 1);
}

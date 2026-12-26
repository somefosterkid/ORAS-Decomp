//! 0x003EE2B8 sub_main_003EE2B8
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DEEA4.h"
struct Unk_main_Heap;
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


extern "C" u8 *_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" Unk_main_Heap *sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0016A720(...);
extern "C" u8 *sub_main_0019C498(...);
extern "C" s32 sub_main_0044E358(s32, int);
extern "C" u8 **sub_main_0052B114(s32);
extern "C" u8 **sub_main_0052B1FC(s32);










extern s32 data_005DEEA4;
extern s32 sub_main_003EE138;
extern s32 sub_main_003EE238;
extern s32 sub_main_003EF318;

extern "C" s32 sub_main_003EE2B8(u8 *arg0, u8 *arg1) {
    s32 *var_r5;
    void *temp_r0_5;
    s32 temp_r1_2;
    void *temp_r6;
    void *temp_r7;
    u32 temp_r0;
    u32 var_r0_2;
    u8 **temp_r0_2;
    u8 **temp_r0_6;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r1_c;
    u8 *temp_r5;
    u8 *temp_r6_2;
    u8 *var_r0;
    u8 *var_r6;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    default:
        goto block_2;
    }
block_2:
    goto block_33;
sw0_0:
    temp_r6 = M2C_FIELD(arg1, void **, 0x18);
    var_r0 = sub_main_001235A8(0x48, sub_main_0012BC9C(temp_r6));
    if (!(var_r0 == 0)) {
        var_r0 = sub_main_0019C498(var_r0, sub_main_0012BC9C(temp_r6));
    }
    sub_main_00108D40(temp_r6, var_r0);
    {
        {
            u8 * *g_1c = &M2C_FIELD(arg0, u8 **, 0x1C);
            u8 * rc = (*g_1c);
            temp_r1 = rc;
        }
    }
    temp_r1_c = temp_r1;
    temp_ip = temp_r1_c + 0x2C;
    temp_r1_2 = M2C_FIELD(temp_r1_c, s32 *, 0x2C);
    s8 one = 1;
    if (!(temp_r1_2 != 2)) {
        var_r5 = &sub_main_003EF318;
        goto block_20;
    }
    if (!(temp_r1_2 != 3)) {
        var_r5 = &sub_main_003EE138;
        goto block_20;
    }
    if (!(temp_r1_2 != 9)) {
        var_r5 = &sub_main_003EE238;
        goto block_20;
    }
    var_r5 = 0;
block_20:
    f32 fa = M2C_FIELD(temp_ip, f32 *, 0);
    f32 fb = M2C_FIELD(temp_ip, f32 *, 4);
    f32 fc = M2C_FIELD(temp_ip, f32 *, 8);
    f32 fd = M2C_FIELD(temp_ip, f32 *, 0xC);
    f32 fe = M2C_FIELD(temp_ip, f32 *, 0x10);
    u8 *part = var_r0 + 0x18;
    M2C_FIELD(part, s32 *, 0x0) = temp_r1_2;
    M2C_FIELD(part, f32 *, 0x4) = fa;
    M2C_FIELD(part, f32 *, 0x8) = fb;
    M2C_FIELD(part, f32 *, 0xC) = fc;
    M2C_FIELD(part, f32 *, 0x10) = fd;
    M2C_FIELD(part, f32 *, 0x14) = fe;
    M2C_FIELD(part, u8 *, 0x18) = (u8) M2C_FIELD(temp_r1_c, u8 *, 1);
    M2C_FIELD(part, s8 *, 0x19) = one;
    M2C_FIELD(var_r0, s32 **, 0x40) = var_r5;
    goto block_28;
sw0_1:
    temp_r0_2 = sub_main_0052B1FC(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x20)(temp_r0_2, 1);
    u8 ** temp_r0_2_in = temp_r0_2;
    M2C_FIELD(*temp_r0_2_in, s32 (**)(u8 **, s32, s32), 0x18)(temp_r0_2_in, 0, 0);
    goto block_28;
sw0_2:
    temp_r7 = M2C_FIELD(arg1, void **, 0x18);
    {
        Unk_main_vtable_005DEEA4* made = new ((Unk_main_Heap*)(sub_main_0012BC9C(temp_r7))) Unk_main_vtable_005DEEA4((void*)(sub_main_0012BC9C(temp_r7)));
        if (made) {
            temp_r0_4 = (__typeof__(temp_r0_4))(void*)made;
        } else {
            temp_r0_4 = 0;
        }
    }
    var_r6 = (__typeof__(var_r6))temp_r0_4;
block_25:
    sub_main_00108D40(temp_r7, var_r6);
    M2C_FIELD(var_r6, u8 **, 0x1C) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
    sub_main_0016A720(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0) + 0x1C800 + 0xD4, 6);
    sub_main_0016A720(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x1C800 + 0xD4, 0x73);
    goto block_28;
sw0_3:
    temp_r5 = M2C_FIELD(arg1, u8 **, 0x1C);
    temp_r0_5 = M2C_FIELD(temp_r5, void **, 0x1F8);
    if (!(temp_r0_5 == 0)) {
        sub_main_00139DA4(temp_r0_5);
        M2C_FIELD(temp_r5, s32 *, 0x1F8) = 0;
    }
block_28:
    var_r0_2 = M2C_FIELD(arg0, u32 *, 0x18) + 1;
    for (;;) {
        M2C_FIELD(arg0, u32 *, 0x18) = var_r0_2;
        goto block_33;
sw0_4:
        var_r0_2 = 5;
    }
sw0_5:
    temp_r0_6 = sub_main_0052B114(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, s32), 0x18)(temp_r0_6, 0, 0);
    sub_main_0044E358(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x24), -1);
    {
        u32 *at_12 = &M2C_FIELD(arg0, u32 *, 0x18);
        unsigned int const &c0 = 7U;
        *at_12 = c0;
    }
    goto block_33;
sw0_6:
    M2C_FIELD(arg0, u32 *, 0x18) = 7U;
block_33:
    return 0;
sw0_7:
    return 1;
}

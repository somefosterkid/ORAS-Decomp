//@flags: fpreg
//! 0x003EBED8 sub_main_003EBED8
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DEEA4.h"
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


extern "C" u8 *_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" u8 *sub_main_001235A8(...);
extern "C" s32 sub_main_0012BC9C(void* a0);
extern "C" u8 *sub_main_0019C498(...);
extern "C" s32 sub_main_001D7C0C(u8 *);
extern "C" s32 sub_main_00367F58(s32, u8 *);
extern "C" s32 sub_main_003B68C0(s32);
extern "C" s32 sub_main_0044E358(s32, s32);
extern "C" s32 sub_main_00462968(...);
extern "C" u8 **sub_main_0052B114(s32);
extern "C" u8 **sub_main_0052B1FC(s32);














extern s32 data_005DEEA4;
extern s32 sub_main_003EE138;
extern s32 sub_main_003EE238;
extern s32 sub_main_003EF318;

extern "C" s32 sub_main_003EBED8(u8 *arg0, u8 *arg1) {
    s32 *var_r4;
    s32 temp_r0_5;
    s32 temp_r1_2;
    void *temp_r6;
    void *temp_r6_3;
    u32 temp_r0;
    u32 var_r0_2;
    u8 var_r0_3;
    u8 **temp_r0_2;
    u8 **temp_r0_6;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r6_4;
    u8 *var_r0;
    u8 *var_r5;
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
    default:
        goto block_2;
    }
block_2:
    goto block_40;
sw0_0:
    M2C_FIELD(arg0, u32 *, 0x18) = 1U;
    temp_r6 = M2C_FIELD(arg1, void **, 0x18);
    var_r0 = sub_main_001235A8(0x48, sub_main_0012BC9C(temp_r6));
    if (!(var_r0 == 0)) {
        var_r0 = sub_main_0019C498(var_r0, sub_main_0012BC9C(temp_r6));
    }
    sub_main_00108D40(temp_r6, var_r0);
    { u8 * rc = M2C_FIELD(arg0, u8 **, 0x20); temp_r1 = rc; }
    temp_ip = temp_r1 + 0x2C;
    { s32 rc = M2C_FIELD(temp_r1, s32 *, 0x2C); temp_r1_2 = rc; }
    if (!(temp_r1_2 != 2)) {
        var_r4 = &sub_main_003EF318;
    } else {
        if (!(temp_r1_2 != 3)) {
            var_r4 = &sub_main_003EE138;
            goto block_19;
        }
        if (!(temp_r1_2 != 9)) {
            var_r4 = &sub_main_003EE238;
            goto block_19;
        }
        var_r4 = 0;
    }
block_19:
    temp_ip_2 = temp_ip + 4;
    f32 ahead = M2C_FIELD(temp_ip, f32 *, 4);
    M2C_FIELD(var_r0, f32 *, 0x1C) = (f32) ahead;
    M2C_FIELD(var_r0, s32 *, 0x1c) = temp_r1_2;
    {
        u8 *part_2 = temp_ip_2 + 0x4;
        Vec3 first1 = M2C_FIELD(part_2, Vec3 *, 0x0);
        f32 first2 = (f32) M2C_FIELD(part_2, f32 *, 0xC);
        u8 * h0 = (u8 *) (var_r0 + 0x18);
        M2C_FIELD((h0), Vec3 *, 0x4) = first1;
        M2C_FIELD((h0), f32 *, 0x10) = first2;
    }
    u8 *part = var_r0 + 0x30;
    M2C_FIELD(part, u8 *, 0x0) = (u8) M2C_FIELD(temp_r1, u8 *, 1);
    M2C_FIELD(part, s8 *, 0x1) = 1;
    M2C_FIELD(part, s32 **, 0x10) = var_r4;
    goto block_41;
sw0_1:
    M2C_FIELD(arg0, u32 *, 0x18) = 2U;
    temp_r0_2 = sub_main_0052B1FC(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x20)(temp_r0_2, 1);
    u8 ** h1 = temp_r0_2;
    M2C_FIELD(*h1, s32 (**)(u8 **, s32, s32), 0x18)(h1, 0, 0);
    goto block_41;
sw0_2:
    temp_r6_3 = M2C_FIELD(arg1, void **, 0x18);
    {
        Unk_main_vtable_005DEEA4* made = new ((Unk_main_Heap*)(sub_main_0012BC9C(temp_r6_3))) Unk_main_vtable_005DEEA4((void*)(sub_main_0012BC9C(temp_r6_3)));
        if (made) {
            var_r5 = (__typeof__(var_r5))(void*)made;
        } else {
            var_r5 = 0;
        }
    }
    temp_r0_4 = (__typeof__(temp_r0_4))var_r5;
block_24:
    sub_main_00108D40(temp_r6_3, var_r5);
    {
        u8 * *at = &M2C_FIELD(var_r5, u8 **, 0x1C);
        *at = (u8 *) M2C_FIELD(arg0, u8 **, 0x20);
    }
    var_r0_2 = 3;
    goto block_37;
sw0_3:
    var_r0_2 = 4;
    goto block_37;
sw0_4:
    temp_r6_4 = M2C_FIELD(arg1, u8 **, 0x1C);
    sub_main_00367F58(M2C_FIELD(arg0, s32 *, 0x14), arg1);
    sub_main_00462968(M2C_FIELD(temp_r6_4, s32 *, 0) + 0x3400 + 0x18, M2C_FIELD(arg0, u8 **, 0x20) + 0x8E);
    var_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 *, 0x8D);
    if (!(var_r0_3 == 0)) {
        var_r0_3 = 1;
    }
    M2C_FIELD(temp_r6_4, u8 *, 0x1C0) = var_r0_3;
    if (!(M2C_FIELD(arg0, u8 *, 0x28) == 0)) {
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x270);
        if (!(temp_r0_5 == 0)) {
            sub_main_003B68C0(temp_r0_5);
            _ZdlPv();
            M2C_FIELD(arg0, s32 *, 0x270) = 0;
        }
        sub_main_001D7C0C(arg0 + 0x30);
        M2C_FIELD(arg0, u8 *, 0x28) = 0U;
    }
    var_r0_2 = 5;
    goto block_37;
sw0_5:
    temp_r0_6 = sub_main_0052B114(M2C_FIELD(arg1, s32 *, 0x18));
    if (!(M2C_FIELD(arg0, u8 *, 0x29) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x2A) == 0) {
            goto block_38;
        }
    }
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, s32), 0x18)(temp_r0_6, 0, 0);
block_36:
    sub_main_0044E358(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x280));
    var_r0_2 = 6;
block_37:
    M2C_FIELD(arg0, u32 *, 0x18) = var_r0_2;
    goto block_41;
block_38:
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 0x1C)(temp_r0_6);
    goto block_36;
sw0_6:
    return 1;
block_40:
    sub_00126174(0, 0, 0);
block_41:
    return 0;
}

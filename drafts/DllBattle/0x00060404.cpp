//@flags: fpreg
//! DllBattle:0x00060404 sub_DllBattle_00060404
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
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


extern "C" s32 sub_DllBattle_00000190(void);
extern "C" u8 **sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000200(void);
extern "C" s32 sub_DllBattle_000004F8(...);
extern "C" u8 **sub_DllBattle_00000948(u8 **, s32, s32, int, void *, int);
extern "C" s32 sub_DllBattle_00000958(s32 *, s32, int, int);
extern "C" s32 sub_DllBattle_00000B70(s32, s32, Unk_main_vtable_005DD6F8 *, int, int, int);
extern "C" s32 sub_DllBattle_00000B78(s32, s32, int);
extern "C" s32 sub_DllBattle_00000BA0(void* obj);
extern "C" s32 sub_DllBattle_000016B8(u8 *, s32, s32, s32, int);
extern "C" u8 **sub_DllBattle_00001718(...);
extern "C" s32 sub_DllBattle_000018B0(...);
extern "C" s32 sub_DllBattle_00057C44(u8 *, s32, int);
extern "C" s32 sub_DllBattle_00057D1C(u8 *);
extern "C" s32 sub_DllBattle_00057D98(u8 *, s32);
extern "C" s32 sub_DllBattle_00057EE0(u8 *, s32);
extern "C" s32 **sub_DllBattle_00057FA8(s32, s32, int, int, s32, int, int, s32, s32 *);


















extern s32 data_DllBattle_000D8010;
extern s32 data_DllBattle_000D83F0;
extern s32 data_DllBattle_000D8470;
extern s32 data_DllBattle_000D8550;
extern s32 data_DllBattle_000E5F28;
extern s32 data_DllBattle_000E5F98;
extern s32 data_DllBattle_00104AC8;
extern s32 data_DllBattle_00104B54;
extern "C" s32 sub_DllBattle_00000880(u8 *, int);
extern "C" u8 *sub_DllBattle_00060404(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 **temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 **temp_r0;
    s32 var_r2;
    s32 var_r5_3;
    u16 var_r5_2;
    u32 var_r5;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 *temp_r3;
    u8 *temp_r4;
    s32 *temp_r6_3;
    s32 temp_r0_3;
    s8 r_;
    s32 sp20;
    const s32 &k = 0x3500;
    s32 * arg5_8 = arg4;
    s32 arg5_7 = arg3;
    s32 arg5_4 = arg2;
    s32 arg5_1 = arg1;
    s32 arg5_0 = arg0;
    s32 arg6_1 = arg5_1;
    temp_r0 = sub_DllBattle_00057FA8(arg5_0, arg6_1, 0x33, k, arg5_4, 0x34, 0x120000, arg5_7, arg5_8);
    *temp_r0 = &data_DllBattle_000E5F98;
    temp_r0_2 = ((s32 **) &M2C_FIELD(temp_r0, u8 *, 0xD4));
    M2C_FIELD(temp_r0_2, s8 *, 1) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 2) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 3) = 1;
    M2C_FIELD(temp_r0_2, s8 *, 8) = 6;
    M2C_FIELD(temp_r0_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = 0;
    s32 ** h1 = temp_r0_2;
    M2C_FIELD(h1, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x34) = 0;
    s32 var_r1 = 0;
    var_r2 = 6;
    M2C_FIELD(temp_r0_2, s32 *, 0x38) = 0;
loop_1:
    temp_r3 = (u8 *) (((s32 **) &M2C_FIELD(temp_r0_2, u8 *, (var_r1 * 8))));
    var_r2 -= 1;
    M2C_FIELD(temp_r3, s8 *, 0xC) = 0;
    var_r1 += 1;
    M2C_FIELD(temp_r3, s8 *, 0xD) = 0;
    M2C_FIELD(temp_r3, s32 *, 0x10) = 0;
    if (var_r2 != 0) {
        goto loop_1;
    }
    M2C_FIELD(temp_r0_2, s8 *, 0x40) = 6;
    temp_r4 = (u8 *) (((s32 **) &M2C_FIELD(temp_r0_2, u8 *, -0xD4)));
    M2C_FIELD(temp_r0_2, s8 *, 0x41) = 0;
    M2C_FIELD(temp_r4, s32 **, 0) = &data_DllBattle_000E5F28;
    M2C_FIELD(temp_r4, s32 *, 0x118) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x11C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x120) = 0;
    M2C_FIELD(temp_r4, u8 ***, 0x124) = 0;
    M2C_FIELD(temp_r4, u8 ***, 0x128) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x12C) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x12D) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x12E) = 0x32;
    M2C_FIELD(temp_r4, s8 *, 0x12F) = 8;
    M2C_FIELD(temp_r4, s16 *, 0x130) = 0;
    sub_DllBattle_00000880(temp_r4 + 0x134, 0x198);
    {
        s32 rc = M2C_FIELD(temp_r4, s32 *, 0x18);
        temp_r5 = rc;
    }
    temp_r6 = M2C_FIELD((temp_r4 + 0x18), s32 *, 4);
    {
        Unk_main_vtable_005DD6F8 sp20(M2C_FIELD(temp_r4, Unk_main_Heap **, 0xC), 5, 1);
        temp_r0_3 = sub_DllBattle_00000B70(temp_r6, temp_r5, &sp20, 5, 1, 0x30);
        u8 * h0 = temp_r4;
        M2C_FIELD(h0, s32 *, 0x11C) = temp_r0_3;
        sub_DllBattle_00000B78(temp_r6, temp_r0_3, 0x10000);
        sub_DllBattle_00057D1C(temp_r4);
        sub_DllBattle_00057EE0(temp_r4, M2C_FIELD(temp_r4, s32 *, 0x11C));
        r_ = sub_DllBattle_00057D98(temp_r4, M2C_FIELD(temp_r4, s32 *, 0x11C));
        temp_r0_4 = sub_DllBattle_000018B0(r_, temp_r5, temp_r5, M2C_FIELD(temp_r4, s32 *, 0x11C), 0xB, &data_DllBattle_000D83F0, 8, 0x31, &data_DllBattle_00104B54, 0, 0, 0);
        M2C_FIELD(temp_r4, s32 *, 0x118) = temp_r0_4;
        sub_DllBattle_00057C44(temp_r4, temp_r0_4, 0xA4);
    }
    var_r5 = 0;
loop_3:
    u8 *temp_r4_20 = temp_r4 + 0x20;
    sub_DllBattle_000004F8(M2C_FIELD(temp_r4_20, s32 *, 0xF8), M2C_FIELD(((u8 *)&data_DllBattle_000D83F0 + 0x20 + (var_r5 * 0x10)), u8 *, 0), M2C_FIELD(((u8 *)&data_DllBattle_000D83F0 + (M2C_FIELD(((u8 *)&data_DllBattle_000D83F0 + 0x1 + (var_r5 * 0x10)), u8 *, 0) * 4)), s32 *, 0), M2C_FIELD(((u8 *)&data_DllBattle_000D83F0 + 0x20 + (var_r5 * 0x10)), s32 *, 4), M2C_FIELD(((u8 *)&data_DllBattle_000D83F0 + 0x20 + (var_r5 * 0x10)), s32 *, 8), M2C_FIELD((((u8 *)&data_DllBattle_000D83F0 + 0x20 + (var_r5 * 0x10)) + 8), s32 *, 4));
    var_r5 += 1;
    if (var_r5 < 6U) {
        goto loop_3;
    }
    temp_r5_2 = M2C_FIELD(temp_r4, void **, 0xC);
    var_r0 = sub_DllBattle_000001E8(0x38, temp_r5_2);
    if (var_r0 != 0) {
        var_r0 = sub_DllBattle_00001718(var_r0, &data_DllBattle_000D8470, 7, temp_r5_2, 0, 1);
    }
    {
        u8 ** *at = &M2C_FIELD(temp_r4, u8 ***, 0x124);
        *at = var_r0;
    }
    temp_r5_3 = M2C_FIELD(temp_r4, void **, 0xC);
    sub_DllBattle_00000190();
    temp_r6_2 = sub_DllBattle_00000200();
    var_r0_2 = sub_DllBattle_000001E8(0xF0, temp_r5_3);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllBattle_00000948(var_r0_2, temp_r6_2, M2C_FIELD(temp_r4_20, s32 *, 0x118), 2, temp_r5_3, 0);
    }
    var_r5_2 = 0;
    M2C_FIELD(temp_r4, u8 ***, 0x128) = var_r0_2;
loop_9:
    M2C_FIELD(*M2C_FIELD(temp_r4, u8 ***, 0x128), s32 (**)(u8 **, s32), 8)(M2C_FIELD(temp_r4, u8 ***, 0x128), M2C_FIELD(((u8 *)&data_DllBattle_000D8010 + (var_r5_2 * 4)), s32 *, 0));
    var_r5_2 += 1;
    if ((u32) var_r5_2 < 2U) {
        goto loop_9;
    }
    var_r5_3 = 0;
    temp_r7 = M2C_FIELD(&data_DllBattle_00104AC8, s32 *, 4);
loop_11:
    temp_r6_3 = (s32 *)((u8 *)&data_DllBattle_000D8550 + (var_r5_3 * 0x44));
    sub_DllBattle_000016B8(temp_r4 + 4, M2C_FIELD(temp_r4, s32 *, 0x118), M2C_FIELD(temp_r6_3, s32 *, 0x20), temp_r7, 0x4C);
    sub_DllBattle_000016B8(temp_r4 + 4, M2C_FIELD(temp_r4, s32 *, 0x118), M2C_FIELD(temp_r6_3, s32 *, 0x2C), temp_r7, 0x4B);
    var_r5_3 += 1;
    if (var_r5_3 < 6) {
        goto loop_11;
    }
    return temp_r4;
}

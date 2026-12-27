//@flags: fpreg
//! 0x003D808C sub_main_003D808C
#include "Unk_main_vtable_005DEE64.h"
#include "Unk_main_vtable_005DF510.h"
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"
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
extern "C" u8 sub_main_004D3628(const void *);
extern "C" s32 sub_main_0045D204(const void *);


extern "C" s32 *_ZN17Unk_main_003D05E45SetupEhiiif(...);
extern "C" s32 _ZN24Unk_main_vtable_005D47C0C1EPv(Unk_main_vtable_005D47C0 *, s32);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" u32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" Unk_main_Heap* sub_main_0012BC9C(void* a0);
extern "C" u8 *sub_main_0012BCA4(int);
extern "C" s32 sub_main_0012CC5C(...);
extern "C" s32 sub_main_0019C440(Unk_main_Heap *, int);
extern "C" s32 sub_main_0019C448(s32);
extern "C" Unk_main_vtable_005D47C0 *sub_main_0019C450(...);
extern "C" s32 sub_main_0019C458(Unk_main_vtable_005D47C0 *, s32, u8, int);
extern "C" s32 sub_main_0019C460(Unk_main_Heap *);
extern "C" s32 sub_main_003016E0(u8 *, int);
extern "C" u8 *sub_main_003AA200(int, int);
extern "C" s32 sub_main_003B63DC(...);
extern "C" u8 *sub_main_003D098C(u8 *, Unk_main_Heap *);
extern "C" s32 sub_main_003D34CC(s32, u8 *, int);
extern "C" s32 sub_main_003DDD88(u8 *, Unk_main_Heap *);
extern "C" u8 *sub_main_003E4C00(u8 *, Unk_main_Heap *);
extern "C" s32 sub_main_003E8608(u8 *, u8 *, int);
extern "C" s32 sub_main_003EAB60(u8 *, u8 *, int, int);
extern "C" s32 sub_main_003EB5D4(u8 *, u8 *, u8);
extern "C" s32 sub_main_003EF1BC(u8 *, u8 *, int, int);
extern "C" s32 sub_main_0045BE70(int);
extern "C" s32 sub_main_004D2D84(...);
extern "C" s32 sub_main_004D38E0(u8 *, u8);
extern "C" s32 sub_main_004EA1AC(...);
extern "C" Unk_main_vtable_005D47C0 *sub_main_0052B194(u8 *);
extern "C" u8 data_005DF36C;

























extern s32 data_005DEE64;
extern u8 data_005DF510;
extern s32 sub_main_003DCF98;
extern s32 sub_main_003DCFE4;
extern s32 sub_main_003EB8C0;
extern Unk_main_Heap sub_main_003EF7F8;
extern s32 sub_main_003EF844;
extern s32 sub_main_003EFB1C;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x30, 0x34, 0x44, 0x48, 0x4c, 0x50, 0x54, 0x58, 0x5c, 0x60, 0x64], gap at: 0x38. */
static __forceinline s32 Step1(u8 *arg1, Unk_main_vtable_005D47C0 * &var_r5) {
    Unk_main_vtable_005D47C0 *temp_r0;
    s32 sp24;
    temp_r0 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
        M2C_FIELD(temp_r0, s16 *, 0x20) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x22) = 1;
        M2C_FIELD(temp_r0, s8 *, 0x24) = 1;
        var_r5 = temp_r0;
        sp24 = 1;
    return sp24;
}
static __forceinline Unk_main_vtable_005D47C0 * Step2(s32 * &sp14, s32 *sp18, u8 *temp_r7, u8 *var_r5_3, u8 * &var_sb) {
    s32 spC;
    u8 *temp_fp;
    u8 *temp_ip_2;
    Unk_main_vtable_005D47C0 *var_r0_5;
    var_sb = var_r5_3;
        temp_fp = sub_main_003AA200(8, 1);
        spC = 5;
        { s32 * *at_5 = &M2C_FIELD(&sp14, s32 **, 0); *at_5  = &sub_main_003DCFE4;
         }M2C_FIELD(&sp14, s32 **, 4) = &sub_main_003EF844;
        if (!(M2C_FIELD(var_r5_3, u8 **, 0x20) != 0)) {
            M2C_FIELD(var_r5_3, u8 **, 0x20) = temp_fp;
        } else {
            sub_00126174(0, 0, 0);
        }
        temp_ip_2 = var_r5_3 + 0x30;
        M2C_FIELD(var_r5_3, s8 *, 0x1C) = (s8) spC;
        M2C_FIELD(var_r5_3, s8 *, 0x49) = 1;
        M2C_FIELD(var_r5_3, s32 **, 0x2C) = sp14;
        M2C_FIELD(var_r5_3, s32 **, 0x30) = sp18;
        M2C_FIELD(temp_ip_2, u8 **, 4) = var_r5_3;
        M2C_FIELD(temp_ip_2, u8 **, 8) = temp_fp;
        M2C_FIELD(var_r5_3, s16 *, 0x40) = 0;
        M2C_FIELD(var_r5_3, s16 *, 0x42) = 0;
        M2C_FIELD(var_r5_3, s16 *, 0x44) = 0;
        M2C_FIELD(var_r5_3, s16 *, 0x46) = 0;
        var_r0_5 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
    return var_r0_5;
}
static __forceinline s32 Step3(Unk_main_Heap *arg0, Unk_main_vtable_005D47C0 *temp_r0_19) {
    s32 temp_r0_20;
    s32 var_r5_6;
    temp_r0_20 = _ZN24Unk_main_vtable_005D47C0C1EPv(temp_r0_19, (s32) arg0);
                    var_r5_6 = temp_r0_20;
                    M2C_FIELD(temp_r0_20, u8 **, 0) = &data_005DF36C;
                    M2C_FIELD(temp_r0_20, s32 *, 0x28) = 0;
                    M2C_FIELD(temp_r0_20, Unk_main_Heap **, 0x18) = arg0;
                    M2C_FIELD(var_r5_6, s8 *, 0x1C) = 0;
    return var_r5_6;
}
extern "C" Unk_main_vtable_005D47C0 *sub_main_003D808C(Unk_main_Heap *arg0, u8 *arg1, s32 *arg2) {
    s32 sp40;
    u8 *sp4;
    s32 *sp8;
    s32 spC;
    s32 *sp14;
    s32 *sp18;
    s32 sp20;
    s32 sp24;
    Unk_main_vtable_005D47C0 *temp_r0;
    Unk_main_vtable_005D47C0 *temp_r0_10;
    Unk_main_vtable_005D47C0 *temp_r0_13;
    Unk_main_vtable_005D47C0 *temp_r0_14;
    Unk_main_vtable_005D47C0 *temp_r0_15;
    Unk_main_vtable_005D47C0 *temp_r0_16;
    Unk_main_vtable_005D47C0 *temp_r0_19;
    Unk_main_vtable_005D47C0 *var_r0;
    Unk_main_vtable_005D47C0 *var_r0_10;
    Unk_main_vtable_005D47C0 *var_r0_11;
    Unk_main_vtable_005D47C0 *var_r0_13;
    Unk_main_vtable_005D47C0 *var_r0_14;
    Unk_main_vtable_005D47C0 *var_r0_15;
    Unk_main_vtable_005D47C0 *var_r0_16;
    Unk_main_vtable_005D47C0 *var_r0_17;
    Unk_main_vtable_005D47C0 *var_r0_18;
    Unk_main_vtable_005D47C0 *var_r0_19;
    Unk_main_vtable_005D47C0 *var_r0_20;
    Unk_main_vtable_005D47C0 *var_r0_21;
    Unk_main_vtable_005D47C0 *var_r0_22;
    Unk_main_vtable_005D47C0 *var_r0_2;
    Unk_main_vtable_005D47C0 *var_r0_3;
    Unk_main_vtable_005D47C0 *var_r0_4;
    Unk_main_vtable_005D47C0 *var_r0_5;
    Unk_main_vtable_005D47C0 *var_r0_6;
    Unk_main_vtable_005D47C0 *var_r0_7;
    Unk_main_vtable_005D47C0 *var_r0_8;
    Unk_main_vtable_005D47C0 *var_r0_9;
    Unk_main_vtable_005D47C0 *var_r5;
    f32 temp_s16;
    s32 *temp_r5;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_20;
    s32 temp_r0_28;
    s32 var_fp;
    Unk_main_vtable_005DEE64 *var_r5_5;
    s32 var_r5_6;
    u8 *temp_fp;
    u8 *temp_fp_2;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_ip_3;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_21;
    u8 *temp_r0_22;
    u8 *temp_r0_23;
    u8 *temp_r0_24;
    u8 *temp_r0_25;
    u8 *temp_r0_26;
    u8 *temp_r0_27;
    u8 *temp_r0_29;
    u8 *temp_r0_2;
    u8 *temp_r0_30;
    u8 *temp_r0_31;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r8;
    u8 *temp_sb;
    u8 *temp_sb_2;
    u8 *var_fp_2;
    u8 *var_r5_2;
    u8 *var_r5_3;
    u8 *var_r5_4;
    u8 *var_sb;
    u8 *var_sb_2;
    u8 *var_sb_3;
    u8 *var_sb_4;
    u8 *var_sb_5;
    sp4 = arg1;
    sp8 = arg2;
    sp40 = 0;
    var_r5 = 0;
    sp24 = 0;
    {
        u8 *ptr0 = M2C_FIELD(arg1, u8 **, 0x1C);
        temp_sb = M2C_FIELD(ptr0, u8 **, 0x1E4);
    }
    arg0 = sub_main_0012BC9C(M2C_FIELD(arg1, u8 **, 0x18));
    temp_r7 = sub_main_0012BCA4(0xA);
    if (arg0 == 0) {
        return var_r5;
    }
    if (!(sub_main_0019C440(arg0, 0) == 0)) {
        sp24 = Step1(arg1, var_r5);
    } else {
        Unk_main_vtable_005D47C0 *var_r0_12;
        if (!(sub_main_0019C440(arg0, 0xD) == 0)) {
            var_r0 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
            {
                s16 *at_2 = &M2C_FIELD(var_r0, s16 *, 0x20);
                *at_2 = 0xD;
            }
            M2C_FIELD(var_r0, s16 *, 0x22) = 0xE;
            M2C_FIELD(var_r0, s8 *, 0x24) = 1;
            goto block_101;
        }
        if (sub_main_0019C440(arg0, 5) == 0) {
            goto block_17;
        }
        temp_r0_2 = sub_main_001235A8(0x60U, arg0);
        if (!(temp_r0_2 != 0)) {
            var_r5_2 = 0;
        } else {
            var_r5_2 = sub_main_003D098C(temp_r0_2, arg0);
        }
        temp_r0_3 = sub_main_003AA200(8, 0x54);
        sub_main_003016E0(temp_r0_3, 0x54);
        M2C_FIELD(temp_r0_3, s8 *, 0) = 0;
        M2C_FIELD(temp_r0_3, u8 **, 4) = (u8 *) M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), u8 **, 0x14);
        sub_main_003D34CC(M2C_FIELD(arg1, s32 *, 0x48), temp_r0_3 + 0x40, 9);
        temp_r8 = sub_main_003AA200(8, 0xC);
        M2C_FIELD(&sp8, s32 **, 0) = &sub_main_003EB8C0;
        M2C_FIELD(&sp8, s32 **, 4) = &sub_main_003EFB1C;
        sp20 = 0;
        u8 *var_r5_2_8 = var_r5_2 + 0x8;
        if (!(M2C_FIELD(var_r5_2_8, u8 **, 0x18) != 0)) {
            M2C_FIELD(var_r5_2_8, u8 **, 0x20) = temp_r8;
        } else {
            sub_00126174(0, 0, 0);
        }
        temp_ip = var_r5_2_8 + 0x28;
        M2C_FIELD(var_r5_2_8, s8 *, 0x14) = (s8) sp20;
        M2C_FIELD(var_r5_2_8, s8 *, 0x41) = 1;
        M2C_FIELD(var_r5_2_8, s32 **, 0x24) = sp8;
        M2C_FIELD(var_r5_2_8, u8 **, 0x20) = temp_r0_3;
        M2C_FIELD(var_r5_2_8, s32 *, 0x28) = spC;
        M2C_FIELD(temp_ip, u8 **, 4) = var_r5_2;
        M2C_FIELD(temp_ip, u8 **, 8) = temp_r8;
        M2C_FIELD(temp_ip, u8 **, 0xC) = temp_r0_3;
        M2C_FIELD(var_r5_2_8, s16 *, 0x38) = 0;
        M2C_FIELD(var_r5_2_8, s16 *, 0x3A) = 0;
        M2C_FIELD(var_r5_2_8, s16 *, 0x3C) = 0;
        M2C_FIELD(var_r5_2_8, s16 *, 0x3E) = 0;
        var_r0_2 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
        var_r5 = var_r0_2;
        sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
        if (!(var_r5_2 != 0)) {
            sub_main_0011F074(0U, 0U, 0U);
        }
        M2C_FIELD(var_r5, u8 **, 0x18) = var_r5_2;
        goto block_223;
block_17:
        if (sub_main_0019C440(arg0, 6) == 0) {
            goto block_25;
        }
        sub_main_0019C448(M2C_FIELD(arg1, s32 *, 0x48));
        temp_r0_4 = sub_main_001235A8(0x60U, arg0);
        if (!(temp_r0_4 != 0)) {
            var_sb = 0;
        } else {
            var_sb = sub_main_003D098C(temp_r0_4, arg0);
        }
        arg0 = 0;
        sub_main_003EAB60(var_sb, arg1, 0, 0);
        var_r0_3 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
        var_r5 = var_r0_3;
        sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
        if (var_sb != 0) {
            goto block_222;
        }
block_24:
        sub_main_0011F074(0U, 0U, 0U);
        goto block_222;
block_25:
        if (sub_main_0019C440(arg0, 7) == 0) {
            goto block_33;
        }
        temp_r0_5 = sub_main_001235A8(0x60U, arg0);
        if (!(temp_r0_5 != 0)) {
            var_sb = 0;
        } else {
            var_sb = sub_main_003D098C(temp_r0_5, arg0);
        }
        sub_main_003E8608(var_sb, arg1, 0);
        var_r0_4 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
        var_r5 = var_r0_4;
        sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
        if (var_sb != 0) {
            goto block_222;
        }
        goto block_24;
block_33:
        if (sub_main_0019C440(arg0, 8) == 0) {
            goto block_44;
        }
        temp_r0_6 = sub_main_001235A8(0x60U, arg0);
        if (!(temp_r0_6 != 0)) {
            var_r5_3 = 0;
        } else {
            var_r5_3 = sub_main_003D098C(temp_r0_6, arg0);
        }
        var_r0_5 = Step2(sp14, sp18, temp_r7, var_r5_3, var_sb);
        var_r5 = var_r0_5;
        sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
        if (var_sb != 0) {
            goto block_222;
        }
        goto block_24;
block_44:
        if (sub_main_0019C440(arg0, 0x34) == 0) {
            goto block_52;
        }
        temp_r0_7 = sub_main_001235A8(0x60U, arg0);
        if (!(temp_r0_7 != 0)) {
            var_sb_2 = 0;
        } else {
            var_sb_2 = sub_main_003D098C(temp_r0_7, arg0);
        }
        sub_main_003EF1BC(var_sb_2, arg1, 0xA, 0x34);
        var_r0_6 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
        var_r5 = var_r0_6;
        sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
        if (var_sb_2 != 0) {
            goto block_162;
        }
block_51:
        sub_main_0011F074(0U, 0U, 0U);
        goto block_162;
block_52:
        if (sub_main_0019C440(arg0, 0x23) == 0) {
            goto block_60;
        }
        temp_r0_8 = sub_main_001235A8(0x60U, arg0);
        if (!(temp_r0_8 != 0)) {
            var_sb_2 = 0;
        } else {
            var_sb_2 = sub_main_003D098C(temp_r0_8, arg0);
        }
        sub_main_003EF1BC(var_sb_2, arg1, 0x10, 0x23);
        var_r0_7 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
        var_r5 = var_r0_7;
        sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
        if (var_sb_2 != 0) {
            goto block_162;
        }
        goto block_51;
block_60:
        if (!(sub_main_0019C440(arg0, 9) == 0)) {
            temp_r6 = M2C_FIELD(arg1, u8 **, 0x18);
            var_r5 = (Unk_main_vtable_005D47C0 *)(sub_main_001235A8(0x44U, sub_main_0012BC9C(temp_r6)));
            if (!(var_r5 == 0)) {
                var_r5 = sub_main_0019C450(var_r5, sub_main_0012BC9C(temp_r6));
            }
            sub_main_00108D40(temp_r6, var_r5);
            sub_main_0019C458(var_r5, M2C_FIELD(arg1, s32 *, 0x48), M2C_FIELD(arg0, u8 *, 0x80), 0);
        } else {
            if (sub_main_0019C440(arg0, 0xA) != 0) {
                temp_r0_9 = sub_main_001235A8(0x60U, arg0);
                if (!(temp_r0_9 != 0)) {
                    var_r5_4 = 0;
                } else {
                    var_r5_4 = sub_main_003D098C(temp_r0_9, arg0);
                }
                temp_fp_2 = sub_main_003AA200(8, 1);
                arg0 = &sub_main_003EF7F8;
                sp14 = (s32 *)0x14;
                sp18 = &sub_main_003DCF98;
                if (!(M2C_FIELD(var_r5_4, u8 **, 0x20) != 0)) {
                    M2C_FIELD(var_r5_4, u8 **, 0x20) = temp_fp_2;
                } else {
                    sub_00126174(0, 0, 0);
                }
                var_sb = var_r5_4;
                temp_ip_3 = var_r5_4 + 0x30;
                M2C_FIELD(var_r5_4, s8 *, 0x1C) = (s8) sp14;
                M2C_FIELD(var_r5_4, s8 *, 0x49) = 1;
                M2C_FIELD(var_r5_4, s32 **, 0x2C) = sp18;
                {
                    Unk_main_Heap * *at = &M2C_FIELD(var_r5_4, Unk_main_Heap **, 0x30);
                    *at = arg0;
                }
                M2C_FIELD(temp_ip_3, u8 **, 4) = var_r5_4;
                M2C_FIELD(temp_ip_3, u8 **, 8) = temp_fp_2;
                M2C_FIELD(var_r5_4, s16 *, 0x40) = 0;
                M2C_FIELD(var_r5_4, s16 *, 0x42) = 0;
                M2C_FIELD(var_r5_4, s16 *, 0x44) = 0;
                M2C_FIELD(var_r5_4, s16 *, 0x46) = 0;
                var_r0_8 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
                var_r5 = var_r0_8;
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
                if (var_sb != 0) {
                    goto block_222;
                }
                goto block_24;
            }
            if (sub_main_0019C440(arg0, 0x26) != 0) {
                temp_sb_2 = M2C_FIELD(arg1, u8 **, 0x1C);
                var_r5_5 = new (arg0) Unk_main_vtable_005DEE64(arg0);
block_79:
                temp_s16 = M2C_FIELD(temp_sb_2, f32 *, 0x14);
                temp_r0_12 = sub_main_0019C460(arg0);
                M2C_FIELD(var_r5_5, f32 *, 0x18) = temp_s16;
                M2C_FIELD(var_r5_5, s32 *, 0x1C) = temp_r0_12;
                var_r0_9 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r0_9);
                if (!(var_r5_5 != 0)) {
                    u32 val = 0U;
                    sub_main_0011F074(0U, (s16)val, 0U);
                }
                {
                    void * *at_3 = &M2C_FIELD(var_r0_9, void **, 0x18);
                    *at_3 = var_r5_5;
                }
                var_r5 = var_r0_9;
                goto block_223;
            }
            if (!(sub_main_0019C440(arg0, 0x24) == 0)) {
                sub_00126174(0, 0, 0);
                goto block_231;
            }
            if (!(sub_main_0019C440(arg0, 0x11) == 0)) {
                var_r0 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
                M2C_FIELD(var_r0, s16 *, 0x20) = 0x11;
                M2C_FIELD(var_r0, s16 *, 0x22) = 0x12;
                goto block_96;
            }
            if (!(sub_main_0019C440(arg0, 0x47) == 0)) {
                temp_r0_13 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
                M2C_FIELD(temp_r0_13, s16 *, 0x20) = 0x47;
                M2C_FIELD(temp_r0_13, s16 *, 0x22) = 0x12;
                var_r5 = temp_r0_13;
                M2C_FIELD(temp_r0_13, s8 *, 0x24) = 1;
                goto block_223;
            }
            if (!(sub_main_0019C440(arg0, 0xB) == 0)) {
                temp_r0_14 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
                M2C_FIELD(temp_r0_14, s16 *, 0x20) = 0xB;
                M2C_FIELD(temp_r0_14, s16 *, 0x22) = 0xC;
                var_r5 = temp_r0_14;
                M2C_FIELD(temp_r0_14, s8 *, 0x24) = 1;
                goto block_223;
            }
            if (!(sub_main_0019C440(arg0, 0xF) == 0)) {
                temp_r0_15 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
                M2C_FIELD(temp_r0_15, s16 *, 0x20) = 0xF;
                M2C_FIELD(temp_r0_15, s16 *, 0x22) = 0x10;
                var_r5 = temp_r0_15;
                M2C_FIELD(temp_r0_15, s8 *, 0x24) = 1;
                goto block_223;
            }
            if (sub_main_0019C440(arg0, 0x1C) != 0) {
                var_r0 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
                M2C_FIELD(var_r0, s16 *, 0x20) = 0x1C;
                M2C_FIELD(var_r0, s16 *, 0x22) = 0x1D;
block_96:
                M2C_FIELD(var_r0, s8 *, 0x24) = 1;
            } else {
                if (!(sub_main_0019C440(arg0, 0x20) == 0)) {
                    temp_r0_16 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
                    M2C_FIELD(temp_r0_16, s16 *, 0x20) = 0x20;
                    M2C_FIELD(temp_r0_16, s16 *, 0x22) = 0x21;
                    var_r5 = temp_r0_16;
                    M2C_FIELD(temp_r0_16, s8 *, 0x24) = 1;
                    goto block_223;
                }
                if (sub_main_0019C440(arg0, 0x18) == 0) {
                    goto block_102;
                }
                var_r0 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
                M2C_FIELD(var_r0, s16 *, 0x20) = 0x18;
                M2C_FIELD(var_r0, s16 *, 0x22) = 0x19;
                M2C_FIELD(var_r0, s8 *, 0x24) = 1;
            }
block_101:
            var_r5 = var_r0;
            goto block_223;
block_102:
            if (!(sub_main_0019C440(arg0, 0x14) == 0)) {
                var_r0 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
                M2C_FIELD(var_r0, s16 *, 0x20) = 0x14;
                M2C_FIELD(var_r0, s16 *, 0x22) = 0x15;
                M2C_FIELD(var_r0, s8 *, 0x24) = 1;
                var_r5 = var_r0;
                goto block_223;
            }
            if (sub_main_0019C440(arg0, 0x16) == 0) {
                goto block_113;
            }
            temp_r0_17 = sub_main_001235A8(0xAD0U, arg0);
            if (!(temp_r0_17 != 0)) {
                var_sb_3 = 0;
                M2C_FIELD(var_sb_3, s8 *, 0x21) = 0;
            } else {
                var_sb_3 = sub_main_003E4C00(temp_r0_17, arg0);
                M2C_FIELD(var_sb_3, s8 *, 0x21) = 0;
            }
            var_r0_10 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
            var_r5 = var_r0_10;
            sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
            if (!(var_sb_3 != 0)) {
                sub_main_0011F074(0U, 0U, 0U);
            }
            M2C_FIELD(var_r5, u8 **, 0x18) = var_sb_3;
            sub_main_0045BE70(1);
            sub_00126174(0, 0, 0);
            goto block_223;
block_113:
            if (sub_main_0019C440(arg0, 0x1A) == 0) {
                goto block_122;
            }
            temp_r0_18 = sub_main_001235A8(0xAD0U, arg0);
            if (!(temp_r0_18 != 0)) {
                var_sb_4 = 0;
            } else {
                var_sb_4 = sub_main_003E4C00(temp_r0_18, arg0);
            }
            M2C_FIELD(var_sb_4, s8 *, 0x21) = 1;
            var_r0_11 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
            var_r5 = var_r0_11;
            sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
            if (!(var_sb_4 != 0)) {
                sub_main_0011F074(0U, 0U, 0U);
            }
            M2C_FIELD(var_r5, u8 **, 0x18) = var_sb_4;
            sub_main_0045BE70(2);
            sub_00126174(0, 0, 0);
            goto block_223;
block_122:
            if (sub_main_0019C440(arg0, 0x25) != 0) {
                temp_r0_19 = (Unk_main_vtable_005D47C0 *)(sub_main_001235A8(0x58U, arg0));
                if (!(temp_r0_19 != 0)) {
                    var_r5_6 = 0;
                    M2C_FIELD(var_r5_6, s8 *, 0x1C) = 0;
                } else {
                    var_r5_6 = Step3(arg0, temp_r0_19);
                }
                var_r0_12 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r0_12);
                if (!(var_r5_6 != 0)) {
                    sub_main_0011F074(0U, 0U, 0U);
                }
                M2C_FIELD(var_r0_12, f32 *, 0x18) = var_r5_6;
                M2C_FIELD(temp_sb, s32 *, 8) = 0x25;
                var_r5 = var_r0_12;
                M2C_FIELD(temp_sb, s8 *, 0x12) = 1;
                sub_main_0045BE70(4);
                sub_00126174(0, 0, 0);
                goto block_223;
            }
            if (!(sub_main_0019C440(arg0, 0x27) == 0)) {
                var_r0 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
                M2C_FIELD(var_r0, s16 *, 0x20) = 0x27;
                M2C_FIELD(var_r0, s16 *, 0x22) = 0x28;
                M2C_FIELD(var_r0, s8 *, 0x24) = 1;
                goto block_101;
            }
            if (!(sub_main_0019C440(arg0, 0x29) == 0)) {
                var_r0 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
                M2C_FIELD(var_r0, s16 *, 0x20) = 0x29;
                M2C_FIELD(var_r0, s16 *, 0x22) = 0x2A;
                M2C_FIELD(var_r0, s8 *, 0x24) = 1;
                goto block_101;
            }
            if (sub_main_0019C440(arg0, 0x2B) != 0) {
                temp_r0_21 = sub_main_001235A8(0x60U, arg0);
                if (!(temp_r0_21 != 0)) {
                    var_sb = 0;
                    arg0 = 0;
                } else {
                    var_sb = sub_main_003D098C(temp_r0_21, arg0);
                    arg0 = 0;
                }
                sp8 = 0;
                sp18 = 0;
                if (!(M2C_FIELD(var_sb, s32 *, 0x20) == 0)) {
                    sub_00126174(0, 0, 0);
                }
                M2C_FIELD(var_sb, s8 *, 0x1C) = 0xD;
                M2C_FIELD(var_sb, s8 *, 0x49) = 1;
                M2C_FIELD(var_sb, s32 **, 0x2C) = sp8;
                {
                    s32 * *at_4 = &M2C_FIELD(var_sb, s32 **, 0x30);
                    *at_4 = sp18;
                }
                Unk_main_Heap * arg3_0 = (Unk_main_Heap *) temp_r7;
                M2C_FIELD(var_sb, Unk_main_Heap **, 0x38) = arg0;
                M2C_FIELD(var_sb, u8 **, 0x34) = var_sb;
                var_r0_13 = (Unk_main_vtable_005D47C0 *) new (arg3_0) Unk_main_vtable_005DF510(temp_r7);
                var_r5 = var_r0_13;
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
                if (var_sb != 0) {
                    goto block_222;
                }
                goto block_24;
            }
            if (sub_main_0019C440(arg0, 0x2E) == 0) {
                goto block_153;
            }
            temp_r0_22 = sub_main_001235A8(0x60U, arg0);
            if (!(temp_r0_22 != 0)) {
                var_sb = 0;
            } else {
                var_sb = sub_main_003D098C(temp_r0_22, arg0);
            }
            temp_r5 = _ZN17Unk_main_003D05E45SetupEhiiif(var_sb, 0xE, 4, 0);
            arg0 = 0;
            *temp_r5 = sub_main_003B63DC(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), u8 **, 0x14), sub_main_0019C460(arg0));
            var_r0_14 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
            var_r5 = var_r0_14;
            sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
            if (var_sb == 0) {
                goto block_24;
block_153:
                if (!(sub_main_0019C440(arg0, 0x2C) == 0)) {
                    var_r0 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
                    M2C_FIELD(var_r0, s16 *, 0x20) = 0x2C;
                    M2C_FIELD(var_r0, s16 *, 0x22) = 0x2D;
                    M2C_FIELD(var_r0, s8 *, 0x24) = 1;
                    goto block_101;
                }
                if (sub_main_0019C440(arg0, 0x36) == 0) {
                    goto block_163;
                }
                temp_r0_23 = sub_main_001235A8(0x60U, arg0);
                if (!(temp_r0_23 != 0)) {
                    var_sb_2 = 0;
                } else {
                    var_sb_2 = sub_main_003D098C(temp_r0_23, arg0);
                }
                sub_main_003EF1BC(var_sb_2, arg1, 0x17, 0x36);
                var_r0_15 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
                var_r5 = var_r0_15;
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
                if (var_sb_2 == 0) {
                    goto block_51;
                }
block_162:
                M2C_FIELD(var_r5, u8 **, 0x18) = var_sb_2;
                sub_00126174(0, 0, 0);
                goto block_223;
block_163:
                if (sub_main_0019C440(arg0, 0x35) == 0) {
                    goto block_172;
                }
                temp_r0_24 = sub_main_001235A8(0x100U, arg0);
                if (!(temp_r0_24 != 0)) {
                    var_fp = 0;
                } else {
                    var_fp = sub_main_003DDD88(temp_r0_24, arg0);
                }
                var_r0_16 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
                var_r5 = var_r0_16;
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
                if (!(var_fp != 0)) {
                    sub_main_0011F074(0U, 0U, 0U);
                }
                M2C_FIELD(var_r5, s32 *, 0x18) = var_fp;
                M2C_FIELD(temp_sb, s32 *, 8) = 0x35;
                M2C_FIELD(temp_sb, s8 *, 0x12) = 1;
                sub_main_0045BE70(5);
                sub_00126174(0, 0, 0);
                goto block_223;
block_172:
                if (sub_main_0019C440(arg0, 0x37) == 0) {
                    goto block_181;
                }
                temp_r0_25 = sub_main_001235A8(0x60U, arg0);
                if (!(temp_r0_25 != 0)) {
                    var_fp_2 = 0;
                } else {
                    var_fp_2 = sub_main_003D098C(temp_r0_25, arg0);
                }
                sub_main_003EF1BC(var_fp_2, arg1, 0x18, 0x37);
                var_r0_17 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
                var_r5 = var_r0_17;
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
                if (!(var_fp_2 != 0)) {
                    sub_main_0011F074(0U, 0U, 0U);
                }
                M2C_FIELD(var_r5, u8 **, 0x18) = var_fp_2;
                M2C_FIELD(temp_sb, s8 *, 0x12) = 1;
                sub_main_0045BE70(6);
                sub_00126174(0, 0, 0);
                goto block_223;
block_181:
                if (sub_main_0019C440(arg0, 0x38) == 0) {
                    goto block_189;
                }
                temp_r0_26 = sub_main_001235A8(0x60U, arg0);
                if (!(temp_r0_26 != 0)) {
                    var_sb = 0;
                } else {
                    var_sb = sub_main_003D098C(temp_r0_26, arg0);
                }
                arg0 = 0;
                M2C_FIELD(_ZN17Unk_main_003D05E45SetupEhiiif(var_sb, 0x1C, 1, 0), s8 *, 0) = 0;
                var_r0_18 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
                var_r5 = var_r0_18;
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
                if (var_sb != 0) {
                    goto block_222;
                }
                goto block_24;
block_189:
                if (sub_main_0019C440(arg0, 0x39) == 0) {
                    goto block_199;
                }
                temp_r0_27 = sub_main_001235A8(0x60U, arg0);
                if (!(temp_r0_27 != 0)) {
                    var_sb_5 = 0;
                } else {
                    var_sb_5 = sub_main_003D098C(temp_r0_27, arg0);
                }
                arg0 = 0;
                M2C_FIELD(_ZN17Unk_main_003D05E45SetupEhiiif(var_sb_5, 0x1C, 1, 0), s8 *, 0) = 1;
                var_r0_19 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
                var_r5 = var_r0_19;
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
                if (!(var_sb_5 != 0)) {
                    sub_main_0011F074(0U, 0U, 0U);
                }
                M2C_FIELD(var_r5, u8 **, 0x18) = var_sb_5;
                temp_r4 = M2C_FIELD(arg1, u8 **, 0x1C);
                if (sub_main_004EA1AC(M2C_FIELD(temp_r4, s32 *, 0) + 0x3400 + 0x18, 1) != 0) {
                    goto block_223;
                }
                temp_r7_2 = M2C_FIELD(temp_r4, u8 **, 0x14);
                temp_r0_28 = sub_main_004D38E0(temp_r7_2, sub_main_004D3628(temp_r7_2));
                sub_main_0012CC5C(arg1, temp_r0_28, sub_main_004D2D84(temp_r0_28, M2C_FIELD(temp_r4, s32 *, 0) + 0x12000 + 0x9A0));
                goto block_223;
block_199:
                if (sub_main_0019C440(arg0, 0x3A) == 0) {
                    goto block_207;
                }
                temp_r0_29 = sub_main_001235A8(0x60U, arg0);
                if (!(temp_r0_29 != 0)) {
                    var_sb = 0;
                } else {
                    var_sb = sub_main_003D098C(temp_r0_29, arg0);
                }
                arg0 = 0;
                M2C_FIELD(_ZN17Unk_main_003D05E45SetupEhiiif(var_sb, 0x1C, 1, 0), s8 *, 0) = 2;
                var_r0_20 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
                var_r5 = var_r0_20;
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
                if (var_sb != 0) {
                    goto block_222;
                }
                goto block_24;
block_207:
                if (sub_main_0019C440(arg0, 0x42) == 0) {
                    goto block_215;
                }
                temp_r0_30 = sub_main_001235A8(0x60U, arg0);
                if (!(temp_r0_30 != 0)) {
                    var_sb = 0;
                } else {
                    var_sb = sub_main_003D098C(temp_r0_30, arg0);
                }
                sub_main_003EB5D4(var_sb, arg1, (u8) sub_main_0019C460(arg0));
                var_r0_21 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
                var_r5 = var_r0_21;
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
                if (var_sb != 0) {
                    goto block_222;
                }
                goto block_24;
block_215:
                if (sub_main_0019C440(arg0, 0x41) == 0) {
                    goto block_227;
                }
                sub_main_0019C448(M2C_FIELD(arg1, s32 *, 0x48));
                temp_r0_31 = sub_main_001235A8(0x60U, arg0);
                if (!(temp_r0_31 != 0)) {
                    var_sb = 0;
                } else {
                    var_sb = sub_main_003D098C(temp_r0_31, arg0);
                }
                arg0 = (Unk_main_Heap *)(sub_main_0045D204(M2C_FIELD(arg1, u8 **, 0x1C)) + 0x3C);
                sub_main_003EAB60(var_sb, arg1, 0, 2);
                var_r0_22 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);
                var_r5 = var_r0_22;
                sub_main_00108D40(M2C_FIELD(arg1, u8 **, 0x18), var_r5);
                if (var_sb == 0) {
                    goto block_24;
                }
            }
block_222:
            M2C_FIELD(var_r5, u8 **, 0x18) = var_sb;
        }
    }
block_223:
    if (var_r5 != 0) {
        if (!(sp24 != 0)) {
            M2C_FIELD(sp40, s32 *, 0) = 1;
        }
        return var_r5;
block_227:
        if (!(sub_main_0019C440(arg0, 0x45) == 0)) {
            var_r0 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
            M2C_FIELD(var_r0, s16 *, 0x20) = 0x45;
            M2C_FIELD(var_r0, s16 *, 0x22) = 0x1;
            M2C_FIELD(var_r0, s8 *, 0x24) = 1;
            var_r5 = var_r0;
            goto block_223;
        }
        if (!(sub_main_0019C440(arg0, 0x44) == 0)) {
            var_r0 = sub_main_0052B194(M2C_FIELD(arg1, u8 **, 0x18));
            M2C_FIELD(var_r0, s16 *, 0x20) = 0x44;
            M2C_FIELD(var_r0, s16 *, 0x22) = 0x46;
            M2C_FIELD(var_r0, s8 *, 0x24) = 1;
            goto block_101;
        }
    }
block_231:
    return var_r5;
}

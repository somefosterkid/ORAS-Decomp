//@flags: fpreg
//! DllUSPassage:0x00000D78 sub_DllUSPassage_00000D78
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


extern "C" u32 sub_DllUSPassage_0000019C(u8 **);
extern "C" u8 *sub_DllUSPassage_000001A4(u8 *);
extern "C" s32 sub_DllUSPassage_000001BC(u8 **, M2C_UNK32 *);
extern "C" u16 *sub_DllUSPassage_000001E4(...);
extern "C" s32 sub_DllUSPassage_000001F4(s32, int, s32, int, u8 *);
extern "C" u8 *sub_DllUSPassage_000001FC(void);
extern "C" s32 sub_DllUSPassage_00000204(...);
extern "C" u8 *sub_DllUSPassage_0000020C(void);
extern "C" s32 sub_DllUSPassage_0000021C(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSPassage_00000224(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSPassage_0000022C(s32, s32);
extern "C" s32 sub_DllUSPassage_00000234(void);
extern "C" s32 sub_DllUSPassage_0000023C(u32 size, void* heap);
extern "C" u8 *sub_DllUSPassage_00000244(void);
extern "C" s32 sub_DllUSPassage_0000024C(s32, s32, u8 *, s32, u8 *);
extern "C" s32 sub_DllUSPassage_00000254(void);
extern "C" u8 *sub_DllUSPassage_0000025C(void);


















extern s32 data_DllUSPassage_000030CC;
extern s32 data_DllUSPassage_0000311C;
extern "C" s32 sub_DllUSPassage_00000214(s32, s32, u8 *, s32, u8 *, M2C_UNK32, s32 *);
static __forceinline bool Ask1(u32 var_r4_3, u32 temp_r0_10) {
    if (var_r4_3 < temp_r0_10) {
        return true;
    }
    return false;
}

extern "C" void sub_DllUSPassage_00000D78(u8 *arg0) {
    s32 var_r1_4;
    s32 temp_r2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    void *temp_sb;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;
    s32 var_r6_2;
    u32 temp_r0_10;
    u32 temp_r0_16;
    u32 var_r4_3;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_20;
    u8 **temp_r0_21;
    u8 **temp_r0_22;
    u8 **temp_r0_23;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_9;
    u8 **var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1;
    u8 *temp_r6;
    u8 *temp_r7_4;
    u8 *temp_sb_2;
    u8 *temp_sl;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r1_3;
    u8 **at_7;
    u32 var_r4_4;
    u8 **temp_r0_11;
    s32 temp_r3;
    u8 *sp0[3];
    M2C_UNK32 spC[3];
    s32 sp18[4];
    s32 (*var_r3)(u8 **, s32, u32);
    temp_sb = M2C_FIELD(sub_DllUSPassage_000001A4(M2C_FIELD(arg0, u8 **, 8)), void **, 0x34);
    temp_r0 = M2C_FIELD(arg0, u8 **, 8);
    sub_DllUSPassage_000001F4(M2C_FIELD(arg0, s32 *, 0x18), 0, M2C_FIELD(temp_r0, s32 *, 0x2C), -1, M2C_FIELD(temp_r0, u8 **, 0x24));
    spC[0] = 0;
    M2C_FIELD(spC, f32 *, 0x4) = 0.0f;
    spC[2] = 0;
    sub_DllUSPassage_00000204(M2C_FIELD(M2C_FIELD(sub_DllUSPassage_000001FC(), u8 **, 0x48), s32 *, 0x10C), 0);
    temp_r0_2 = sub_DllUSPassage_0000020C();
    spC[2] = M2C_FIELD(temp_r0_2, M2C_UNK32 *, 8);
    spC[0] = M2C_FIELD(temp_r0_2, M2C_UNK32 *, 0);
    M2C_FIELD(spC, s32 *, 4) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
    sp18[2] = 4;
    sp18[3] = 0;
    var_r4 = 0;
    sp18[4] = 3;
    sp18[1] = 1;
    temp_sl = arg0 + 0x10;
    do {
        temp_r3 = M2C_FIELD((&data_DllUSPassage_000030CC + (M2C_FIELD(arg0, u8 *, 0x1C) * 0x14) + (var_r4 * 4)), s32 *, 0);
        if (!(temp_r3 >= 0)) {
            M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x20) = 0;
        } else {
            temp_r1 = M2C_FIELD(arg0, u8 **, 8);
            temp_r6 = arg0 + (var_r4 * 4);
            sub_DllUSPassage_00000214(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r1, s32 *, 0x2C), M2C_FIELD(temp_r1, u8 **, 0x24), temp_r3, temp_r6 + 0x20, 0, &sp18[0]);
            sub_DllUSPassage_0000021C(temp_sb, M2C_FIELD(temp_r6, u8 ***, 0x20), 0);
            sub_DllUSPassage_00000224(temp_sb, M2C_FIELD(temp_r6, u8 ***, 0x20), 0);
            temp_r0_3 = M2C_FIELD(temp_r6, u8 ***, 0x20);
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x40)(temp_r0_3, 1);
            temp_r0_4 = M2C_FIELD(temp_r6, u8 ***, 0x20);
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x48)(temp_r0_4, 1);
            if (!(var_r4 != 4)) {
                temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x30);
                M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0x48)(temp_r0_5, 0);
            }
            sub_DllUSPassage_000001BC(M2C_FIELD(temp_r6, u8 ***, 0x20), &spC[0]);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r6 = 0;
    do {
        temp_r7 = *(((s32 *)((u8 *)&data_DllUSPassage_0000311C + (M2C_FIELD(arg0, u8 *, 0x1C) * 0x3C) + (var_r6 * 0xC))));
        if (temp_r7 >= 0) {
            sub_DllUSPassage_0000022C(M2C_FIELD(arg0, s32 *, 0x18), temp_r7);
            if (sub_DllUSPassage_00000234() != 0) {
                if (!(sub_DllUSPassage_0000023C(0x1C, M2C_FIELD(arg0, void **, 0x10)) != 0)) {
                    var_r1 = 0;
                } else {
                    var_r1 = sub_DllUSPassage_00000244();
                }
                M2C_FIELD((arg0 + (var_r6 * 0xC)), u8 **, 0x34) = var_r1;
                temp_r0_6 = M2C_FIELD(arg0, u8 **, 8);
                sub_DllUSPassage_0000024C(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD((temp_r0_6 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_6, u8 **, 0x24), temp_r7, var_r1);
            } else {
                M2C_FIELD((arg0 + (var_r6 * 0xC)), s32 *, 0x34) = 0;
            }
        } else {
            M2C_FIELD((arg0 + (var_r6 * 0xC)), s32 *, 0x34) = 0;
        }
        temp_r7_2 = M2C_FIELD((((s32 *)((u8 *)&data_DllUSPassage_0000311C + (M2C_FIELD(arg0, u8 *, 0x1C) * 0x3C) + (var_r6 * 0xC)))), s32 *, 4);
        if (temp_r7_2 >= 0) {
            sub_DllUSPassage_0000022C(M2C_FIELD(arg0, s32 *, 0x18), temp_r7_2);
            if (sub_DllUSPassage_00000254() != 0) {
                if (sub_DllUSPassage_0000023C(0x10, M2C_FIELD(arg0, void **, 0x10)) != 0) {
                    var_r1_2 = sub_DllUSPassage_0000025C();
                } else {
                    var_r1_2 = 0;
                }
                {
                    at_7 = &M2C_FIELD((arg0 + (var_r6 * 0xC)), u8 **, 0x38);
                    *at_7 = var_r1_2;
                }
                temp_r0_7 = M2C_FIELD(arg0, u8 **, 8);
                sub_DllUSPassage_0000024C(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD((temp_r0_7 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_7, u8 **, 0x24), temp_r7_2, var_r1_2);
            } else {
                M2C_FIELD((arg0 + (var_r6 * 0xC)), s32 *, 0x38) = 0;
            }
        } else {
            M2C_FIELD((arg0 + (var_r6 * 0xC)), s32 *, 0x38) = 0;
        }
        temp_r7_3 = M2C_FIELD((((s32 *)((u8 *)&data_DllUSPassage_0000311C + (M2C_FIELD(arg0, u8 *, 0x1C) * 0x3C) + (var_r6 * 0xC)))), s32 *, 8);
        if (temp_r7_3 >= 0) {
            sub_DllUSPassage_0000022C(M2C_FIELD(arg0, s32 *, 0x18), temp_r7_3);
            if (sub_DllUSPassage_00000234() != 0) {
                if (!(sub_DllUSPassage_0000023C(0x1C, M2C_FIELD(arg0, void **, 0x10)) != 0)) {
                    var_r1_3 = 0;
                } else {
                    var_r1_3 = sub_DllUSPassage_00000244();
                }
                M2C_FIELD((arg0 + (var_r6 * 0xC)), u8 **, 0x3C) = var_r1_3;
                temp_r0_8 = M2C_FIELD(arg0, u8 **, 8);
                sub_DllUSPassage_0000024C(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD((temp_r0_8 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_8, u8 **, 0x24), temp_r7_3, var_r1_3);
            } else {
                M2C_FIELD((arg0 + (var_r6 * 0xC)), s32 *, 0x3C) = 0;
            }
        } else {
            M2C_FIELD((arg0 + (var_r6 * 0xC)), s32 *, 0x3C) = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 5);
    var_r6_2 = 0;
    temp_sb_2 = arg0 + 0xC;
    do {
        temp_r7_4 = arg0 + (var_r6_2 * 4);
        if (M2C_FIELD(temp_r7_4, u8 ***, 0x20) != 0) {
            var_r4_2 = 0;
            do {
                temp_r2 = M2C_FIELD((arg0 + (var_r6_2 * 0xC) + (var_r4_2 * 4)), s32 *, 0x34);
                if (!(temp_r2 == 0)) {
                    temp_r0_9 = M2C_FIELD(temp_r7_4, u8 ***, 0x20);
                    sp0[0] = (u8 *) (var_r4_2);
                    M2C_FIELD(sp0, M2C_UNK32 *, 0x4) = -1;
                    M2C_FIELD(sp0, s32 *, 0x8) = 0;
                    M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32, s32, s32), 0x108)(temp_r0_9, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x2C), temp_r2, 0);
                }
                var_r4_2 += 1;
            } while (var_r4_2 < 3);
            temp_r0_10 = sub_DllUSPassage_0000019C(M2C_FIELD(temp_r7_4, u8 ***, 0x20));
            var_r4_3 = 0;
            if (temp_r0_10 != 0) {
                for (; Ask1(var_r4_3, temp_r0_10); var_r4_3 += 1) {
                    if (var_r6_2 == 3) {
                        temp_r0_20 = M2C_FIELD(arg0, u8 ***, 0x2C);
                        M2C_FIELD(*temp_r0_20, s32 (**)(u8 **, u32, f32), 0xD4)(temp_r0_20, var_r4_3, 0.0f);
                        temp_r0_21 = M2C_FIELD(temp_sb_2, u8 ***, 0x20);
                        M2C_FIELD(*temp_r0_21, s32 (**)(u8 **, u32, f32), 0xCC)(temp_r0_21, var_r4_3, 0.0f);
                        var_r0 = M2C_FIELD(temp_sb_2, u8 ***, 0x20);
                        var_r3 = M2C_FIELD(*var_r0, s32 (**)(u8 **, s32, u32), 0x100);
                        var_r1_4 = 0;
                        var_r3(var_r0, var_r1_4, var_r4_3);
                    } else if (var_r6_2 == 4) {
                        temp_r0_11 = M2C_FIELD(temp_r7_4, u8 ***, 0x20);
                        M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, u32, f32), 0xD4)(temp_r0_11, var_r4_3, 1.0f);
                        temp_r0_12 = M2C_FIELD(temp_r7_4, u8 ***, 0x20);
                        M2C_FIELD(*temp_r0_12, s32 (**)(u8 **, u32, f32), 0xCC)(temp_r0_12, var_r4_3, 0.0f);
                        temp_r0_13 = M2C_FIELD(temp_r7_4, u8 ***, 0x20);
                        M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, s32, u32), 0x100)(temp_r0_13, 1, var_r4_3);
                    } else {
                        temp_r0_22 = M2C_FIELD(arg0, u8 ***, 0x30);
                        M2C_FIELD(*temp_r0_22, s32 (**)(u8 **, u32, f32), 0xD4)(temp_r0_22, var_r4_3, 0.0f);
                        temp_r0_23 = M2C_FIELD(temp_sl, u8 ***, 0x20);
                        M2C_FIELD(*temp_r0_23, s32 (**)(u8 **, u32, f32), 0xCC)(temp_r0_23, var_r4_3, 0.0f);
                        var_r0 = M2C_FIELD(temp_sl, u8 ***, 0x20);
                        var_r3 = M2C_FIELD(*var_r0, s32 (**)(u8 **, s32, u32), 0x100);
                        var_r1_4 = 1;
                        var_r3(var_r0, var_r1_4, var_r4_3);
                    }
                }
            }
        }
        var_r6_2 += 1;
    } while (var_r6_2 < 5);
    if (*sub_DllUSPassage_000001E4(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u8 **, 0x60), s32 **, 0x1C) + 0x13140, 0x414D) != 0) {
        temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x2C);
        if (!(temp_r0_14 == 0)) {
            M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, s32), 0x48)(temp_r0_14, 0);
        }
        temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0x30);
        if (temp_r0_15 != 0) {
            M2C_FIELD(*temp_r0_15, s32 (**)(u8 **, s32), 0x48)(temp_r0_15, 1);
            temp_r0_16 = sub_DllUSPassage_0000019C(M2C_FIELD(arg0, u8 ***, 0x30));
            var_r4_4 = 0;
            if (temp_r0_16 != 0) {
                while (temp_r0_16 > var_r4_4) {
                    temp_r0_17 = M2C_FIELD(arg0, u8 ***, 0x30);
                    M2C_FIELD(*temp_r0_17, s32 (**)(u8 **, u32, f32), 0xD4)(temp_r0_17, var_r4_4, 1.0f);
                    temp_r0_18 = M2C_FIELD(arg0, u8 ***, 0x30);
                    M2C_FIELD(*temp_r0_18, s32 (**)(u8 **, u32, f32), 0xCC)(temp_r0_18, var_r4_4, 0.0f);
                    var_r4_4 += 1;
                }
            }
        }
        if (!(M2C_FIELD(arg0, u8 ***, 0x24) == 0)) {
            sp0[0] = 0;
            M2C_FIELD(sp0, M2C_UNK32 *, 0x4) = 0;
            M2C_FIELD(sp0, s32 * *, 0x8) = 0;
            spC[0] = 0;
            temp_r0_19 = M2C_FIELD(arg0, u8 ***, 0x24);
            M2C_FIELD(*temp_r0_19, s32 (**)(u8 **, s32, s32, u8 **), 0x50)(temp_r0_19, 0, 0, &sp0[0]);
        }
        M2C_FIELD(arg0, s8 *, 0x1D) = 0xB;
        return;
    }
    return;
}

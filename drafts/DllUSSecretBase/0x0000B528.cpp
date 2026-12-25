//@flags: fpreg
//! DllUSSecretBase:0x0000B528 sub_DllUSSecretBase_0000B528
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012320.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllUSSecretBase_000001F8(s32, s32);
extern "C" s32 sub_DllUSSecretBase_00000288(void* p);
extern "C" s32 sub_DllUSSecretBase_00000320(s32, u16);
extern "C" s32 sub_DllUSSecretBase_000004A8(u8 **, int);
extern "C" s32 sub_DllUSSecretBase_00000670(s32);
extern "C" s32 sub_DllUSSecretBase_00000678(int);
extern "C" s32 sub_DllUSSecretBase_00000680(s32, int);
extern "C" s32 sub_DllUSSecretBase_00000688(s32, int);
extern "C" s32 sub_DllUSSecretBase_00000690(s32);
extern "C" void *sub_DllUSSecretBase_00000698(void* owner);
extern "C" s32 sub_DllUSSecretBase_000006A0(void *, int);
extern "C" s32 sub_DllUSSecretBase_000006A8(void* p, s32 id);
extern "C" s32 sub_DllUSSecretBase_000006B0(void* allocation);
extern "C" s32 sub_DllUSSecretBase_000006B8(u8 *, int);

















extern "C" void sub_DllUSSecretBase_0000B528(u8 *arg0) {
    s32 sp0[4];
    s32 temp_r0_11;
    void *temp_r0_17;
    void *temp_r0_18;
    void *temp_r0_23;
    void *temp_r0_24;
    void *temp_r0_25;
    void *temp_r0_26;
    s32 temp_r0_5;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_sb;
    u16 temp_r8;
    u32 var_r4_4;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r6;
    u32 var_r8;
    u8 temp_r0;
    u8 ***temp_r0_15;
    u8 ***temp_r0_15_c;
    u8 ***temp_r0_3;
    u8 ***var_r4_5;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_16;
    u8 **temp_r0_19;
    u8 **temp_r0_20;
    u8 **temp_r0_21;
    u8 **temp_r0_22;
    u8 **temp_r0_2;
    u8 *temp_r0_10;
    u8 *temp_r0_12;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_3;
    u8 *temp_r6;
    Unk_DllUSSecretBase_vtable_00012320 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r8_2;
    u8 *temp_sb_2;
    u8 *var_r4;
    u8 *var_r4_2;
    {
        u8 rc = M2C_FIELD(arg0, u8 *, 0x10);
        temp_r0 = rc;
    }
    if ((temp_r0 != 0) && (temp_r0 != 3)) {
        temp_sb = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C0), s32 *, 0x1C);
        if (sub_DllUSSecretBase_00000670(temp_sb) != 0) {
            temp_r5 = M2C_FIELD(arg0, u8 **, 0x2C);
            var_r6 = 0;
            var_r4 = M2C_FIELD(temp_r5, u8 **, 4);
            while ((u32) M2C_FIELD(temp_r5, u32 *, 8) > var_r6) {
                if (M2C_FIELD(var_r4, u8 **, 4) != 0) {
                    temp_r8 = M2C_FIELD(var_r4, u16 *, 2);
                    sp0[0] = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x24), s32 *, 0x48);
                    sp0[1] = sub_DllUSSecretBase_00000320(M2C_FIELD(temp_r5, s32 *, 0x20), temp_r8);
                    s32 v20 = M2C_FIELD(temp_r5, s32 *, 0x20);
                    M2C_FIELD(sp0, u16 *, 0xC) = temp_r8;
                    sp0[2] = v20;
                    M2C_FIELD(sp0, s8 *, 0xE) = (s8) M2C_FIELD(temp_r5, s32 *, 0x14);
                    M2C_FIELD(sp0, s8 *, 0xF) = 0;
                    temp_r0_2 = M2C_FIELD(M2C_FIELD(var_r4, u8 **, 4), u8 ***, 4);
                    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32 *), 0x4C)(temp_r0_2, &sp0[0]);
                }
                var_r6 += 1;
                var_r4 += 8;
            }
            sub_DllUSSecretBase_00000678(0);
            sub_DllUSSecretBase_00000680(temp_sb, 0);
        }
        sub_DllUSSecretBase_00000688(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C0), s32 *, 0x30), 1);
        sub_DllUSSecretBase_00000690(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C4), s32 *, 0x10C));
        temp_r0_3 = M2C_FIELD(arg0, u8 ****, 0x14);
        if (temp_r0_3 != 0) {
            sub_DllUSSecretBase_000001D0(temp_r0_3);
            M2C_FIELD(arg0, u8 ****, 0x14) = 0;
        }
        temp_r8_2 = M2C_FIELD(arg0, u8 **, 0x2C);
        if (temp_r8_2 != 0) {
            {
                u8 * rc = M2C_FIELD(temp_r8_2, u8 **, 4);
                var_r4_2 = rc;
            }
            var_r5 = 0;
            if (IsIndexValid(0, (u32) M2C_FIELD(temp_r8_2, u32 *, 8))) {
                do {
                    temp_r0_4 = M2C_FIELD(var_r4_2, u8 **, 4);
                    if (temp_r0_4 != 0) {
                        temp_r6 = M2C_FIELD(temp_r0_4, u8 **, 4);
                        temp_r0_5 = M2C_FIELD(temp_r6, s32 *, 0x4C);
                        if (temp_r0_5 != 0) {
                            temp_r1 = M2C_FIELD(temp_r6, s32 *, 0x44);
                            if (temp_r1 != 0) {
                                sub_DllUSSecretBase_000001F8(temp_r0_5, temp_r1);
                            }
                            {
                                s32 *at_4 = &M2C_FIELD(temp_r6, s32 *, 0x4C);
                                *at_4 = 0;
                            }
                        }
                    }
                    var_r5 += 1;
                    var_r4_2 += 8;
                } while ((u32) M2C_FIELD(temp_r8_2, u32 *, 8) > var_r5);
        }
        if (M2C_FIELD(arg0, u8 **, 0x2C) != 0) {
            temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x2C);
                M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_6);
                M2C_FIELD(arg0, u8 **, 0x2C) = 0;
            }
        }
        temp_r6_2 = M2C_FIELD(arg0, Unk_DllUSSecretBase_vtable_00012320 **, 0x38);
        if (temp_r6_2 != 0) {
            temp_r6_2->m_2c = 0;
            temp_r6_2->m_24 = 0;
            temp_r6_2->m_28 = 0;
            delete temp_r6_2;
            M2C_FIELD(arg0, u8 **, 0x38) = 0;
        }
        temp_sb_2 = M2C_FIELD(arg0, u8 **, 0x30);
        if (temp_sb_2 != 0) {
            temp_r1_2 = M2C_FIELD(temp_sb_2, s32 *, 0x9C);
            if ((temp_r1_2 != 0) && (temp_r0_8 = M2C_FIELD(temp_sb_2, s32 *, 0xB4), (temp_r0_8 != 0))) {
                sub_DllUSSecretBase_000001F8(temp_r0_8, temp_r1_2);
            }
            var_r8 = 0;
            do {
                var_r4_4 = 0;
                for (;;) {
                    temp_r5_3 = M2C_FIELD((temp_sb_2 + (var_r8 * 0x14) + (var_r4_4 * 4)), u8 **, 0x38);
                    if (temp_r5_3 != 0) {
                        temp_r1_3 = M2C_FIELD(temp_r5_3, s32 *, 0x34);
                        if ((temp_r1_3 != 0) && (temp_r0_9 = M2C_FIELD(temp_r5_3, s32 *, 0x48), (temp_r0_9 != 0))) {
                            sub_DllUSSecretBase_000001F8(temp_r0_9, temp_r1_3);
                        }
                        M2C_FIELD(temp_r5_3, s32 *, 0x48) = 0;
                    }
                    var_r4_4 += 1;
                    if (var_r4_4 < 5U) {
                        continue;
                    }
                    var_r8 += 1;
                    break;
                }
            } while (var_r8 < 5U);
            M2C_FIELD(temp_sb_2, s32 *, 0xB4) = 0;
            temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x30);
            if (temp_r0_10 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_10, u8 **, 0), s32 (**)(u8 *), 0x14)(temp_r0_10);
                M2C_FIELD(arg0, u8 **, 0x30) = 0;
            }
        }
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x34);
        if (temp_r4 != 0) {
            temp_r1_4 = M2C_FIELD(temp_r4, s32 *, 0x30);
            if ((temp_r1_4 != 0) && (temp_r0_11 = M2C_FIELD(temp_r4, s32 *, 0x3C), (temp_r0_11 != 0))) {
                sub_DllUSSecretBase_000001F8(temp_r0_11, temp_r1_4);
            }
            M2C_FIELD(temp_r4, s32 *, 0x3C) = 0;
            temp_r0_12 = M2C_FIELD(arg0, u8 **, 0x34);
            if (temp_r0_12 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_12, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_12);
                M2C_FIELD(arg0, u8 **, 0x34) = 0;
            }
        }
        temp_r6_3 = M2C_FIELD(arg0, u8 **, 0x28);
        if (temp_r6_3 != 0) {
            var_r4_5 = M2C_FIELD(temp_r6_3, u8 ****, 0);
            var_r5_2 = 0;
            while ((u32) M2C_FIELD(temp_r6_3, u32 *, 4) > var_r5_2) {
                temp_r0_13 = *var_r4_5;
                if (temp_r0_13 != 0) {
                    sub_DllUSSecretBase_000004A8(temp_r0_13, 1);
                    temp_r0_14 = *var_r4_5;
                    if (temp_r0_14 != 0) {
                        M2C_FIELD(*temp_r0_14, s32 (**)(u8 **), 4)(temp_r0_14);
                        *var_r4_5 = 0;
                    }
                }
                var_r5_2 += 1;
                var_r4_5 = (u8 ***)((u8 *)(var_r4_5) + 8);
            }
            temp_r0_15 = M2C_FIELD(temp_r6_3, u8 ****, 0);
            temp_r0_15_c = temp_r0_15;
            if (temp_r0_15_c != 0) {
                sub_DllUSSecretBase_000001D0(temp_r0_15_c);
                M2C_FIELD(temp_r6_3, u8 ****, 0) = 0;
            }
            M2C_FIELD(temp_r6_3, u32 *, 4) = 0U;
            _ZdlPv(temp_r6_3);
            M2C_FIELD(arg0, u8 **, 0x28) = 0;
        }
        temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0x1C);
        if (temp_r0_16 != 0) {
            M2C_FIELD(*temp_r0_16, s32 (**)(u8 **), 4)(temp_r0_16);
            M2C_FIELD(arg0, u8 ***, 0x1C) = 0;
        }
        temp_r0_17 = sub_DllUSSecretBase_00000698(M2C_FIELD(arg0, u8 **, 0x1C0));
        if (sub_DllUSSecretBase_000006A0(temp_r0_17, 0x101) != 0) {
            sub_DllUSSecretBase_000006A8(temp_r0_17, 0x101);
        }
        temp_r0_18 = M2C_FIELD(arg0, void **, 0x20);
        if (temp_r0_18 != 0) {
            sub_DllUSSecretBase_000006B0(temp_r0_18);
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        temp_r0_19 = M2C_FIELD(arg0, u8 ***, 0x18);
        if (temp_r0_19 != 0) {
            M2C_FIELD(*temp_r0_19, s32 (**)(u8 **), 4)(temp_r0_19);
            M2C_FIELD(arg0, u8 ***, 0x18) = 0;
        }
        sub_DllUSSecretBase_000006B8(arg0 + 0x58, 0);
        temp_r0_20 = M2C_FIELD(arg0, u8 ***, 0x4C);
        if (temp_r0_20 != 0) {
            M2C_FIELD(*temp_r0_20, s32 (**)(u8 **), 4)(temp_r0_20);
            M2C_FIELD(arg0, u8 ***, 0x4C) = 0;
        }
        temp_r0_21 = M2C_FIELD(arg0, u8 ***, 0x48);
        if (temp_r0_21 != 0) {
            M2C_FIELD(*temp_r0_21, s32 (**)(u8 **), 4)(temp_r0_21);
            M2C_FIELD(arg0, u8 ***, 0x48) = 0;
        }
        temp_r0_22 = M2C_FIELD(arg0, u8 ***, 0x44);
        if (temp_r0_22 != 0) {
            M2C_FIELD(*temp_r0_22, s32 (**)(u8 **), 4)(temp_r0_22);
            M2C_FIELD(arg0, u8 ***, 0x44) = 0;
        }
        temp_r0_23 = M2C_FIELD(arg0, void **, 0x54);
        if (temp_r0_23 != 0) {
            sub_DllUSSecretBase_00000288(temp_r0_23);
            M2C_FIELD(arg0, s32 *, 0x54) = 0;
        }
        temp_r0_24 = M2C_FIELD(arg0, void **, 0x50);
        if (temp_r0_24 != 0) {
            sub_DllUSSecretBase_00000288(temp_r0_24);
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
        }
        temp_r0_25 = M2C_FIELD(arg0, void **, 0x40);
        if (temp_r0_25 != 0) {
            sub_DllUSSecretBase_00000288(temp_r0_25);
            M2C_FIELD(arg0, s32 *, 0x40) = 0;
        }
        temp_r0_26 = M2C_FIELD(arg0, void **, 0x3C);
        if (temp_r0_26 != 0) {
            sub_DllUSSecretBase_00000288(temp_r0_26);
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        }
    }
}

//@flags: fpreg
//! 0x003DA118 sub_main_003DA118
#include "types.h"
#include "Unk_ActorState.h"
struct Unk_PostmanPokeObj;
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
extern "C" void *sub_main_001129FC(s32, u8 *);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" u8 *sub_main_0012BCA4(int);
extern "C" s32 sub_main_001D6E0C(u8 *, u8 *, u16, u8 *, u8 *, u8 *);
extern "C" s32 sub_main_001D8B94(u8 *, u8 *, u16, u16, u8 *, u8 *, u8 *);
extern "C" s32 sub_main_001DBE74(u8 *, u8 *, u16, u16, u8 *, u8 *, s32, u8 *);
extern "C" s32 sub_main_001DE0A4(u8 *);
extern "C" s32 sub_main_001E04F8(u8 *, u8);
extern "C" s32 sub_main_001E0518(u8 *);
extern "C" Unk_PostmanPokeObj *sub_main_003B63DC(void *, s8);
extern "C" s32 sub_main_003B66C8(u8 *, void *, int);
extern "C" s32 sub_main_003B6754(void* a, Unk_PostmanPokeObj* o);
extern "C" s32 sub_main_003B68C0(void *);
extern "C" s32 sub_main_003DAF38(u8 *, u8 *);
extern "C" s32 sub_main_003EAED0(u8 *, u8 *, u8 *, u8, u8 *, u8 *, s32);
extern "C" s32 sub_main_0045EAD4(s32, s8);
extern "C" s32 sub_main_0045EC20(...);
extern "C" s32 sub_main_0046D824(Unk_PostmanPokeObj *);
extern "C" s32 sub_main_004D38E0(void *, int);





















extern "C" void sub_main_003DA118(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 kept;
    u8 *arg2_c = arg2;
    s32 temp_fp;
    s32 temp_fp_c;
    s32 temp_lsl;
    s32 temp_r0_4;
    s32 temp_r0_6;
    Unk_PostmanPokeObj *temp_r0_8;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r6;
    void *var_r8;
    s8 var_r5_2;
    u16 temp_r2;
    u16 temp_r3;
    u32 var_r5;
    u8 temp_r0;
    u8 temp_r0_7;
    u8 temp_r1_3;
    u8 *temp_r0_2;
    Unk_ActorHandle *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_9;
    u8 *temp_r1_2;
    u8 *temp_r6;
    u8 *temp_sb;
    u8 *temp_sb_c;
    Unk_ActorHandle *temp_sb_2;
    u8 *temp_sl;
    temp_sb = sub_main_0012BCA4(8);
    temp_r1 = M2C_FIELD(arg2_c, s32 *, 8);
    temp_sl = M2C_FIELD(arg1, u8 **, 0x1C);
    temp_sb_c = temp_sb;
    var_r0 = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x270) = 0;
    if (!(!(temp_r1 & 0x10))) {
        var_r0 = 5;
    } else {
        if (!(!(temp_r1 & 0x20))) {
            var_r0 = 0xA;
            goto block_8;
        }
        if (!(!(temp_r1 & 0x40))) {
            var_r0 = 0x14;
            goto block_8;
        }
        if (!(!(temp_r1 & 0x80))) {
            var_r0 = -0xA;
        }
    }
block_8:
    u8 *arg1_in1 = arg1;
    sub_main_003EAED0(arg0 + 0x248, arg1_in1, arg0 + 0x28C, M2C_FIELD(arg0, s32 *, 0x284), (u8 *) M2C_FIELD(arg2_c, u8 *, 0xC), (u8 *) M2C_FIELD(arg2_c, u8 *, 0xD), var_r0);
    temp_r0 = M2C_FIELD(arg2_c, u8 *, 0);
    temp_r1_2 = arg0 + 0x248;
    switch (temp_r0) {
    case 1:
        goto sw0_1;
    case 0:
        goto sw0_0;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    default:
        goto block_10;
    }
block_10:
    goto block_21;
sw0_1:
    temp_r2 = M2C_FIELD(arg2_c, u16 *, 2);
    if (!(temp_r2 == 0)) {
        sub_main_001DBE74(arg0 + 0x30, arg1_in1, temp_r2, M2C_FIELD(arg2_c, u16 *, 4), (u8 *) M2C_FIELD(arg2_c, u16 *, 6), temp_r1_2, (s32) temp_r0, temp_sb_c);
        goto block_22;
sw0_0:
        temp_r3 = M2C_FIELD(arg2_c, u16 *, 6);
        if (temp_r3 == 0) {
            goto block_20;
        }
        sub_main_001D8B94(arg0 + 0x30, arg1_in1, M2C_FIELD(arg2_c, u16 *, 4), temp_r3, temp_r1_2, (u8 *) temp_r0, temp_sb_c);
        goto block_22;
sw0_2:
sw0_3:
sw0_4: ;
    }
block_20:
    sub_main_001D6E0C(arg0 + 0x30, arg1_in1, M2C_FIELD(arg2_c, u16 *, 4), temp_r1_2, (u8 *) temp_r0, temp_sb_c);
    goto block_22;
block_21:
    sub_main_0011F074(0, 0, 0);
block_22:
    M2C_FIELD(arg0, u8 **, 0x20) = (u8 *) (arg0 + 0x30);
    sub_main_003DAF38(arg0, arg1_in1);
    temp_r1_3 = M2C_FIELD(arg2_c, u8 *, 0xE);
    if (temp_r1_3 != 0) {
        sub_main_001E04F8(M2C_FIELD(arg0, u8 **, 0x20), temp_r1_3);
    }
    if (!(M2C_FIELD(temp_sl, u8 *, 0x1C1) != 0)) {
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x20);
        {
            s32 *at = &M2C_FIELD(temp_r0_2, s32 *, 0xA8);
            *at = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0xA8) | 0x10000);
        }
        M2C_FIELD(temp_sl, u8 *, 0x1C1) = 1U;
    }
    var_r5 = 0;
    temp_fp = M2C_FIELD(temp_sl, s32 *, 0) + 0x1BC00 + 0x2B4;
    temp_fp_c = temp_fp;
    do {
        temp_lsl = var_r5 * 8;
        temp_r6 = (u8 *) (temp_lsl + 0x58743A);
        if (M2C_FIELD(arg2_c, u16 *, 4) == M2C_FIELD(temp_r6, u16 *, 0)) {
            sub_main_0045EAD4(temp_fp_c, M2C_FIELD(temp_r6, s8 *, 2));
            if (!((u8) M2C_FIELD(temp_r6, s8 *, 2) != 1)) {
                temp_r0_3 = M2C_FIELD(arg0, Unk_ActorHandle **, 0x80);
                if (temp_r0_3->GetMemberCount() == 0) {
                    goto block_33;
                }
                sub_main_0045EC20(temp_fp_c, 2, sub_main_004D38E0(temp_r0_3, 0));
            }
block_33:
            M2C_FIELD(arg0, s32 *, 0x23C) = temp_fp_c;
            M2C_FIELD(arg0, u8 *, 0x240) = (u8) M2C_FIELD(temp_r6, s8 *, 2);
            M2C_FIELD(arg0, u16 *, 0x242) = (u16) M2C_FIELD(temp_r6, u16 *, 4);
            M2C_FIELD(arg0, u16 *, 0x244) = (u16) M2C_FIELD(temp_r6, u16 *, 6);
        }
        var_r5 += 1;
    } while (var_r5 < 0x12U);
    if (!(((M2C_FIELD(arg2_c, u16 *, 4) - 0x200) - 0x47) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x2C) = 1;
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x27C);
    if (temp_r0_4 != 0) {
        if (!(!(temp_r0_4 & 4))) {
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x20);
            M2C_FIELD(temp_r0_5, s32 *, 0xA8) = (s32) (M2C_FIELD(temp_r0_5, s32 *, 0xA8) | 0x100);
            {
                s8 *at_2 = &M2C_FIELD(arg0, s8 *, 0x2B);
                *at_2 = 1;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x27C) & 1) {
            temp_r0_6 = sub_main_001235A8(0x1C, temp_sb_c);
            if (!(temp_r0_6 != 0)) {
                var_r8 = 0;
            } else {
                var_r8 = sub_main_001129FC(temp_r0_6, temp_sb_c);
            }
            temp_sb_2 = M2C_FIELD(temp_sl, Unk_ActorHandle **, 0x14);
            kept = temp_sb_2->GetMemberCount();
            temp_r0_7 = kept;
            var_r6 = 0;
            var_r5_2 = 0;
            if (temp_r0_7 != 0) {
                for (; (u32) var_r5_2 < (u32) temp_r0_7; var_r5_2 += 1) {
                    temp_r0_8 = sub_main_003B63DC(temp_sb_2, var_r5_2);
                    if (!(sub_main_0046D824(temp_r0_8) == 0)) {
                        sub_main_003B6754(var_r8, temp_r0_8);
                        temp_r0_9 = arg0 + var_r6;
                        var_r6 += 1;
                        M2C_FIELD(temp_r0_9, s8 *, 0x274) = var_r5_2;
                    }
                }
            }
            sub_main_003B66C8(M2C_FIELD(arg0, u8 **, 0x20), var_r8, 0);
            if (!(var_r8 == 0)) {
                sub_main_003B68C0(var_r8);
                _ZdlPv();
            }
            sub_main_001DE0A4(M2C_FIELD(arg0, u8 **, 0x20));
        }
        if (M2C_FIELD(arg0, s32 *, 0x27C) & 2) {
            sub_main_001E0518(M2C_FIELD(arg0, u8 **, 0x20));
        }
        if (!(!(M2C_FIELD(arg0, s32 *, 0x27C) & 8))) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), f32 *, 0xAC) = 1.5f;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
    return;
}

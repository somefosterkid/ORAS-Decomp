//! 0x00538340 sub_main_00538340
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" s32 _ZN24Unk_main_vtable_005DA894C1ERKS_(...);
extern "C" s32 _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" s32 sub_00126174(s32 a, s32 b, u8 *);
extern "C" s32 sub_main_001002DC(s32 *, s32 *, u8 *);
extern "C" s32 sub_main_00147120(s32 *, s32);
extern "C" s32 sub_main_0017100C(u8 *);
extern "C" s32 sub_main_00171FCC(s32, s32);
extern "C" u8 **sub_main_00173464(u8 * *, s32 *);
extern "C" u8 *sub_main_0017F058(void);
extern "C" u8 *sub_main_0018490C(u32 size);
extern "C" s32 sub_main_00240B78(u8 *, u8 *, u8 *);
extern "C" s32 sub_main_00267888(s32, s32, s32);
extern "C" s32 sub_main_0028ECD4(s32 *, s32, u8 *, s32 *);
extern "C" u8 *sub_main_00298948(u8 *, s32, u8 *, u8 *);
extern "C" s32 sub_main_0029F604(u8 *);
extern "C" s32 sub_main_004B0F84(...);
extern "C" s32 sub_main_005382C0(...);


















extern s32 data_00610046;
extern s32 data_00500242;
extern s32 data_006C0069;
extern s32 data_00640065;

extern "C" void sub_main_00538340(u8 *arg0) {
    s32 sp1C;
    u8 *sp0;                                      /* compiler-managed */
    s32 sp4;
    M2C_UNK32 sp8;
    s32 spC[3];
    s32 sp18;
    s32 sp20;
    s32 sp28[3];
    s32 *var_r1;
    s32 *var_r1_3;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 var_r0_2;
    s32 var_r1_2;
    u32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r5_2;
    u8 *var_r0;

    if (sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x68)) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xA0) != 2) {
            temp_r0 = arg0 + 0xC8;
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xC8);
            sp0 = temp_r0_2;
            sp4 = M2C_FIELD(temp_r0, s32 *, 4);
            sp8 = M2C_FIELD(temp_r0, M2C_UNK32 *, 8);
            sub_00126174(6, (s32)( 0xE28DD034), temp_r0_2);
            temp_r0_3 = arg0 + 0xC8;
            sp0 = M2C_FIELD(arg0, u8 **, 0xC8);
            sp4 = M2C_FIELD(temp_r0_3, s32 *, 4);
            sp8 = M2C_FIELD(temp_r0_3, M2C_UNK32 *, 8);
            sub_main_005382C0(arg0, &sp0);
            return;
        }
        sub_main_0017100C(arg0 + 0x90);
        var_r0 = sub_main_0018490C(0x4C);
        if (var_r0 != 0) {
            var_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C0);
            if (var_r0_2 == 0) {
                var_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C4);
            }
            sp8 = M2C_FIELD(arg0, M2C_UNK32 *, 0x78);
            spC[2] = M2C_FIELD(arg0, s32 *, 0x88);
            spC[0] = var_r0_2;
            M2C_FIELD(spC, u32 *, 4) = (u32) M2C_FIELD(arg0, u32 *, 0x10C);
            sp0 = arg0 + 0x1B4;
            sp4 = M2C_FIELD(arg0, s32 *, 0x7C);
            var_r0 = sub_main_00298948(var_r0, M2C_FIELD(arg0, s32 *, 0x68), arg0 + 0x19C, arg0 + 0x1A8);
        }
        M2C_FIELD(arg0, u8 **, 0x1D4) = var_r0;
        if ((sub_main_004B0F84(arg0 + 0x194, 0xE8BD8030) != 0) && (sub_main_004B0F84(arg0 + 0x194, &data_00610046) != 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x74) == 0) {
                var_r1 = ((s32 *)L"...");
            } else {
                var_r1 = &data_00610046;
            }
            sub_main_001002DC(&sp20, var_r1, arg0 + 0x194);
        } else {
            _ZN24Unk_main_vtable_005DA894C1ERKS_(&sp20, arg0 + 0x194);
        }
        temp_r1 = M2C_FIELD(arg0, u32 *, 0x80);
        temp_r5 = M2C_FIELD((arg0 + 0x80), s32 *, 4);
        sp0 = (u8 *)(temp_r5);
        if (temp_r1 == 0) {
            var_r1_2 = 0x7FFFFFFF;
        } else {
            var_r1_3 = &sp4;
            temp_r0_4 = ((u32) M2C_FIELD(arg0, u32 *, 0x10C) / temp_r1) * 0x3E8;
            if (temp_r0_4 < temp_r5) {
                var_r1_3 = (s32 *)(&sp0);
            }
            sp4 = temp_r0_4;
            var_r1_2 = *var_r1_3;
        }
        sub_main_00147120(&sp18, var_r1_2);
        M2C_FIELD(arg0, s32 *, 0xE8) = sp18;
        M2C_FIELD(arg0, s32 *, 0xEC) = sp1C;
        sp0 = M2C_FIELD(arg0, u8 **, 0x1D4);
        sp4 = 2;
        sp8 = M2C_FIELD(arg0, M2C_UNK32 *, 0x8C);
        sub_main_0028ECD4(&spC[0], M2C_FIELD(arg0, s32 *, 0x70), arg0 + 0x90, &sp20);
        CopyBlockTo<s32, 3>(sp28, spC);
        if (_ZNK2nn3nex7qResult9IsSuccessEv(&sp28[0]) != 0) {
            sub_main_00267888(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD(arg0, s32 *, 0xD4));
            sub_main_0029F604(arg0);
            temp_r0_5 = sub_main_0018490C(0x10);
            if (temp_r0_5 != 0) {
                temp_r5_2 = temp_r0_5 + 4;
                M2C_FIELD(temp_r0_5, s32 **, 0) = &data_00640065;
                M2C_FIELD(temp_r0_5, s32 *, 4) = (s32) M2C_FIELD(&data_006C0069, s32 *, 0);
                M2C_FIELD(temp_r5_2, s32 *, 4) = (s32) M2C_FIELD(&data_006C0069, s32 *, 4);
                M2C_FIELD(temp_r5_2, s32 **, 8) = &data_00500242;
            }
            sub_main_00240B78(arg0, arg0 + 0x90, temp_r0_5);
            _ZN21Unk_main_Member18627CD1Ev(&sp20);
            return;
        }
        spC[0] = 0x8001000D;
        sub_main_005382C0(arg0, sub_main_00173464(&sp0, &spC[0]));
        _ZN21Unk_main_Member18627CD1Ev(&sp20);
        return;
    }
    spC[0] = 0x80010004;
    sub_main_005382C0(arg0, sub_main_00173464(&sp0, &spC[0]));
}

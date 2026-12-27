//@flags: fpregNoai
//! DllPorocCase:0x00006FD0 sub_DllPorocCase_00006FD0
#include "types.h"

// kept for its caller
namespace u_00007AEC {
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


extern "C" s32 sub_DllPorocCase_00007B68(u8 *, int, int);

extern "C" void sub_DllPorocCase_00007AEC(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 (***temp_r0)(void *, u16);
    u8 *temp_r3;
    if ((u32) M2C_FIELD(arg0_s, u8 *, 0x72A) < 4U) {
        temp_r3 = arg0_s + (M2C_FIELD(arg0_s, u8 *, 0x72A) * 6);
        M2C_FIELD(temp_r3, u16 *, 0x42A) = (u16) M2C_FIELD(arg0_s, u16 *, 0x72C);
        M2C_FIELD(temp_r3, u16 *, 0x42C) = (u16) M2C_FIELD(arg0_s, u16 *, 0x72E);
        M2C_FIELD(temp_r3, u8 *, 0x42E) = (u8) M2C_FIELD(arg0, u8 *, 0x730);
        M2C_FIELD((arg0 + 0x700), u8 *, 0x2A) = (u8) (M2C_FIELD((arg0 + 0x700), u8 *, 0x2A) + 1);
        temp_r0 = M2C_FIELD(arg0, s32 (****)(void *, u16), 0xA4);
        (**temp_r0)(temp_r0, M2C_FIELD(arg0, u16 *, 0x72C));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x734) = 0x16;
    sub_DllPorocCase_00007B68(arg0, 3, 0);
}
}
using ::u_00007AEC::sub_DllPorocCase_00007AEC;

struct Unk_DllBattle_Obj8;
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


extern "C" s32 sub_DllPorocCase_0000043C(void);
extern "C" void *sub_DllPorocCase_000004DC(...);
extern "C" Unk_DllBattle_Obj8 *sub_DllPorocCase_00000504(u8 *, int);
extern "C" void *sub_DllPorocCase_0000050C(void);
extern "C" s32 sub_DllPorocCase_00000594(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPorocCase_000005DC(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllPorocCase_000005E4(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllPorocCase_0000062C(u8 *, int);
extern "C" s32 sub_DllPorocCase_00000644(s32, int);
extern "C" s32 sub_DllPorocCase_00000654(void* p);
extern "C" s32 sub_DllPorocCase_000006B4(s32, int, int);
extern "C" s32 sub_DllPorocCase_000006BC(...);
extern "C" s32 sub_DllPorocCase_000006FC(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllPorocCase_00000784(s32, int, int, int, s32);
extern "C" s32 sub_DllPorocCase_0000081C(s32);
extern "C" s32 sub_DllPorocCase_0000084C(...);
extern "C" s32 sub_DllPorocCase_00000854(s32);
extern "C" s32 sub_DllPorocCase_00000874(s32, int, int);
extern "C" s32 sub_DllPorocCase_0000087C(s32, int);
extern "C" s32 sub_DllPorocCase_000008C4(void* dev, u32 i);
extern "C" s32 sub_DllPorocCase_000008F4(u8 *);
extern "C" s32 sub_DllPorocCase_000008FC(...);
extern "C" s32 sub_DllPorocCase_00000904(s32, int, s32);
extern "C" s32 sub_DllPorocCase_0000090C(u8 *);
extern "C" s32 sub_DllPorocCase_00000914(s32, int, int);
extern "C" s32 sub_DllPorocCase_0000091C(void* p);
extern "C" s32 sub_DllPorocCase_00000924(s32, s32, s32, f32);
extern "C" s32 sub_DllPorocCase_0000092C(void* p);
extern "C" s32 sub_DllPorocCase_00000934(s32);
extern "C" s32 sub_DllPorocCase_0000093C(s32);
extern "C" s32 sub_DllPorocCase_00000944(void);
extern "C" s32 sub_DllPorocCase_0000094C(s32);
extern "C" s32 sub_DllPorocCase_00007B68(u8 *, int, s32);
extern "C" s32 sub_DllPorocCase_00007E34(u8 *);
extern "C" s32 sub_DllPorocCase_00009208(s32, int);




































extern s32 data_DllPorocCase_0000F28C;
extern s32 data_DllPorocCase_0000F2B0;

static __forceinline void Call1(const s32 &a0, const s32 &a1) { sub_DllPorocCase_00009208(a0, a1); }
extern "C" void sub_DllPorocCase_00006FD0(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp4_c;
    s32 var_r6;
    s16 temp_r6;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_7;
    s32 temp_r0_9;
    s32 temp_r5_2;
    s32 temp_r5_4;
    s32 temp_r5_7;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r5;
    s8 temp_r0_4;
    s8 var_r8;
    u8 temp_r0_5;
    u8 *temp_r0_12;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r5;
    u8 *temp_r5_3;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_8;
    s8 *count = &M2C_FIELD(arg0, s8 *, 0x11C);
    sub_DllPorocCase_0000043C();
    sp0 = sub_DllPorocCase_000008C4(sub_DllPorocCase_0000050C(), 0);
    sub_DllPorocCase_0000043C();
    sp4 = sub_DllPorocCase_0000084C(sub_DllPorocCase_0000050C(), 0);
    sp4_c = sp4;
    sub_DllPorocCase_00007E34(arg0);
    if (!((s32) M2C_FIELD(arg0, s32 *, 0x738) < 0)) {
        sub_DllPorocCase_000008F4(arg0);
        sub_DllPorocCase_00007E34(arg0);
        if (!(sub_DllPorocCase_000008FC(sub_DllPorocCase_00000504(arg0, 0), M2C_FIELD(arg0, s32 *, 0x738)) == 0)) {
            temp_r8 = M2C_FIELD(arg0, s32 *, 0x738);
            sub_DllPorocCase_000006FC(sub_DllPorocCase_00000504(arg0, 0), temp_r8, 1);
            sub_DllPorocCase_000005DC(sub_DllPorocCase_00000504(arg0, 0), temp_r8, 0);
            sub_DllPorocCase_000005E4(sub_DllPorocCase_00000504(arg0, 0), temp_r8, 0.0f);
            sub_DllPorocCase_00007AEC(arg0);
            M2C_FIELD((arg0 + 0x400), s32 *, 0x338) = -1;
            M2C_FIELD(arg0, s32 *, 0x73C) = -1;
            temp_r5 = M2C_FIELD(arg0, u8 **, 0xB0);
            sub_DllPorocCase_0000062C(temp_r5, 1);
            temp_r0 = M2C_FIELD(temp_r5, s32 *, 0xBC);
            if (!(!(!(temp_r0 == 0)))) {
                Call1(temp_r0, 1);
            }
            sub_DllPorocCase_00000644(M2C_FIELD(arg0, s32 *, 0x118), 1);
            if (!(M2C_FIELD(arg0, u8 *, 0x72A) != 4)) {
                temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xB0);
                M2C_FIELD(temp_r0_2, s8 *, 0x121) = 1;
                M2C_FIELD(temp_r0_2, s8 *, 0x122) = 1;
                temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xB0);
                M2C_FIELD(temp_r0_3, s8 *, 0x120) = 2;
                M2C_FIELD(temp_r0_3, s8 *, 0x11D) = 1;
            }
        }
        return;
    }
    temp_r0_4 = M2C_FIELD(arg0, s8 *, 0x11C);
    switch (temp_r0_4) {
    case 0:
        sub_DllPorocCase_000008F4(arg0);
        sub_DllPorocCase_00007E34(arg0);
        temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x72A);
        var_r8 = 4;
        if (!(temp_r0_5 == 0)) {
            if (temp_r0_5 == 1) {
                goto block_36;
            }
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0xD, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x169, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x120, 1);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x11B, 1);
            temp_r0_6 = M2C_FIELD(arg0, u8 **, 0xB0);
            M2C_FIELD(temp_r0_6, s8 *, 0x121) = 1;
            M2C_FIELD(temp_r0_6, s8 *, 0x122) = 1;
            sub_DllPorocCase_00000904(M2C_FIELD(arg0, s32 *, 0x118), 0, 1);
            sub_DllPorocCase_000006BC(M2C_FIELD(arg0, s32 *, 0x118), 0, 0, 0);
            sub_DllPorocCase_000006BC(sub_DllPorocCase_0000090C(M2C_FIELD(arg0, u8 **, 0xB0)), 0x29, 0x20, 0);
            sub_DllPorocCase_00000854(sp4_c);
            temp_r5_2 = sub_DllPorocCase_00000654(M2C_FIELD(arg0, void **, 0x118));
            temp_r0_7 = sub_DllPorocCase_00007E34(arg0);
            if (temp_r5_2 == 0) {
                goto block_49;
            }
            if (temp_r5_2 != 3) {
                goto block_91;
            }
        } else {
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0xD, 1);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x169, 1);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x120, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x11B, 0);
            temp_r0_8 = M2C_FIELD(arg0, u8 **, 0xB0);
            M2C_FIELD(temp_r0_8, s8 *, 0x121) = 0;
            M2C_FIELD(temp_r0_8, s8 *, 0x122) = 0;
            sub_DllPorocCase_00000914(M2C_FIELD(arg0, s32 *, 0x118), 0, 0);
            sub_DllPorocCase_000006BC(M2C_FIELD(arg0, s32 *, 0x118), 0, 0x20, 0);
            sub_DllPorocCase_000006BC(sub_DllPorocCase_0000090C(M2C_FIELD(arg0, u8 **, 0xB0)), 0x29, 0, 0);
            temp_fp = sub_DllPorocCase_00000654(M2C_FIELD(arg0, void **, 0x118));
            temp_r0_9 = sub_DllPorocCase_00007E34(arg0);
            if (!(temp_fp == 0)) {
                if (temp_fp != 3) {
                    goto block_91;
                }
            } else {
                if (temp_r0_9 != 0) {
                    goto block_91;
                }
                if (sub_DllPorocCase_00000854(sp4_c) != 0) {
                    goto block_91;
                }
                if (!(sub_DllPorocCase_00000874(sp0, 0x100, 0) != 0)) {
                    if (sub_DllPorocCase_00000874(sp0, 0x200, 0) == 0) {
                        goto block_91;
                    }
                }
                sub_DllPorocCase_0000087C(M2C_FIELD(arg0, s32 *, 0x118), 3);
                temp_r5_3 = M2C_FIELD(arg0, u8 **, 0xB0);
                var_r6 = 0;
                sub_DllPorocCase_0000062C(temp_r5_3, 0);
                var_r0 = M2C_FIELD(temp_r5_3, s32 *, 0xBC);
                if (var_r0 == 0) {
                    goto block_91;
                }
                goto block_90;
            }
            temp_r0_10 = sub_DllPorocCase_0000091C(M2C_FIELD(arg0, void **, 0x118));
            if (!(temp_r0_10 == 0)) {
                if (temp_r0_10 != 2) {
                    if (temp_r0_10 != 3) {
                        goto block_91;
                    }
                    goto block_60;
                }
                M2C_FIELD(arg0, s8 *, 0x11D) = 3;
                goto block_91;
            }
            if ((s32) M2C_FIELD(arg0, s16 *, 0x11E) < 0) {
                goto block_72;
            }
            M2C_FIELD(arg0, s16 *, 0x11E) = -1;
            temp_r0_11 = M2C_FIELD(arg0, s32 *, 0x5C);
            if (!(temp_r0_11 == 0)) {
                sp0 = 1;
                sub_DllPorocCase_00000784(temp_r0_11, 0, 3, 1, 1);
                sub_DllPorocCase_00000924(M2C_FIELD(arg0, s32 *, 0x5C), 0, 3, 0.0f);
                sub_DllPorocCase_000008F4(arg0);
            }
            (*(&M2C_FIELD(arg0, s8 *, 0x11C))) = 2;
            sub_DllPorocCase_00007B68(arg0, 0, 0);
            goto block_91;
block_36:
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0xD, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x169, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x120, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x11B, 1);
            temp_r0_12 = M2C_FIELD(arg0, u8 **, 0xB0);
            {
                s8 *at_17 = &M2C_FIELD(temp_r0_12, s8 *, 0x121);
                *at_17 = 0;
            }
            M2C_FIELD(temp_r0_12, s8 *, 0x122) = 1;
            sub_DllPorocCase_00000904(M2C_FIELD(arg0, s32 *, 0x118), 0, 0);
            sub_DllPorocCase_000006BC(M2C_FIELD(arg0, s32 *, 0x118), 0, 0, 0);
            sub_DllPorocCase_000006BC(sub_DllPorocCase_0000090C(M2C_FIELD(arg0, u8 **, 0xB0)), 0x29, 0x20, 0);
            sub_DllPorocCase_00000854(sp4_c);
            temp_r5_4 = sub_DllPorocCase_00000654(M2C_FIELD(arg0, void **, 0x118));
            temp_r0_13 = sub_DllPorocCase_00007E34(arg0);
            if (!(temp_r5_4 == 0)) {
                if (temp_r5_4 != 3) {
                    goto block_91;
                }
            } else {
                if (temp_r0_13 != 0) {
                    goto block_91;
                }
                if (sub_DllPorocCase_00000854(sp4_c) != 0) {
                    goto block_91;
                }
                if (!(sub_DllPorocCase_00000874(sp0, 0x100, 0) != 0)) {
                    if (sub_DllPorocCase_00000874(sp0, 0x200, 0) == 0) {
                        goto block_91;
                    }
                }
                sub_DllPorocCase_0000087C(M2C_FIELD(arg0, s32 *, 0x118), 3);
                temp_r5_5 = M2C_FIELD(arg0, u8 **, 0xB0);
                var_r6 = 0;
                sub_DllPorocCase_0000062C(temp_r5_5, 0);
                var_r0 = M2C_FIELD(temp_r5_5, s32 *, 0xBC);
                if (var_r0 == 0) {
                    goto block_91;
                }
                goto block_90;
            }
            temp_r0_14 = sub_DllPorocCase_0000091C(M2C_FIELD(arg0, void **, 0x118));
            switch (temp_r0_14) {
            case 0:
                goto block_72;
            case 2:
                M2C_FIELD(arg0, s8 *, 0x11D) = 3;
                goto block_91;
            case 3:
                break;
            default:
                goto block_91;
            }
            goto block_60;
block_49:
            if (temp_r0_7 != 0) {
                goto block_91;
            }
            if (sub_DllPorocCase_00000854(sp4_c) != 0) {
                goto block_91;
            }
            if (!(sub_DllPorocCase_00000874(sp0, 0x100, 0) != 0)) {
                if (sub_DllPorocCase_00000874(sp0, 0x200, 0) == 0) {
                    goto block_91;
                }
            }
            sub_DllPorocCase_0000087C(M2C_FIELD(arg0, s32 *, 0x118), 3);
            temp_r5_6 = M2C_FIELD(arg0, u8 **, 0xB0);
            var_r6 = 0;
            sub_DllPorocCase_0000062C(temp_r5_6, 0);
            var_r0 = M2C_FIELD(temp_r5_6, s32 *, 0xBC);
            if (var_r0 == 0) {
                goto block_91;
            }
            goto block_90;
        }
        temp_r0_15 = sub_DllPorocCase_0000091C(M2C_FIELD(arg0, void **, 0x118));
        if (temp_r0_15 != 0) {
            if (!(temp_r0_15 == 2)) {
                if (temp_r0_15 != 3) {
                    goto block_91;
                }
            } else {
block_59:
                M2C_FIELD(arg0, s8 *, 0x11D) = 3;
                goto block_91;
            }
block_60:
            sub_DllPorocCase_000006B4(M2C_FIELD(arg0, s32 *, 0x118), 3, 0x60001);
            M2C_FIELD(arg0, s8 *, 0x11D) = 2;
            goto block_91;
        case 1:
            sub_DllPorocCase_000008F4(arg0);
            sub_DllPorocCase_00007E34(arg0);
            if (!(M2C_FIELD(arg0, s32 *, 0x748) != 0xDC)) {
                sp0 = 1;
                sub_DllPorocCase_00000784(M2C_FIELD(arg0, s32 *, 0x5C), 0, 2, 1, 1);
            }
            M2C_FIELD((arg0 + 0x400), s32 *, 0x348) = (s32) (M2C_FIELD(arg0, s32 *, 0x748) + 1);
            goto block_91;
        case 2:
            sub_DllPorocCase_000008F4(arg0);
            sub_DllPorocCase_00007E34(arg0);
            var_r8 = 6;
            if (sub_DllPorocCase_0000092C(M2C_FIELD(arg0, void **, 0x118)) != 0) {
                goto block_77;
            }
            temp_r0_16 = sub_DllPorocCase_00000934(M2C_FIELD(arg0, s32 *, 0xE8));
            if (temp_r0_16 == 0) {
                goto block_77;
            }
            if (!(temp_r0_16 == 7)) {
                if (temp_r0_16 != 8) {
                    goto block_91;
                }
                M2C_FIELD(arg0, s8 *, 0x120) = 0;
                M2C_FIELD(arg0, s8 *, 0x11D) = 6;
                goto block_91;
            }
            temp_r6 = ((s16 *)&data_DllPorocCase_0000F28C)[sub_DllPorocCase_0000093C(M2C_FIELD(arg0, s32 *, 0xE8))];
            M2C_FIELD(arg0, s16 *, 0x11E) = temp_r6;
            M2C_FIELD(arg0, s8 *, 0x120) = 1;
            temp_r0_17 = M2C_FIELD(arg0, s32 *, 0x5C);
            if ((s32) temp_r6 >= 0) {
                goto block_73;
            }
            if (!(temp_r0_17 == 0)) {
                sp0 = 1;
                sub_DllPorocCase_00000784(temp_r0_17, 0, 3, 1, 1);
                sub_DllPorocCase_00000924(M2C_FIELD(arg0, s32 *, 0x5C), 0, 3, 0.0f);
                sub_DllPorocCase_000008F4(arg0);
            }
        }
block_72:
        M2C_FIELD(arg0, s8 *, 0x11D) = var_r8;
        goto block_91;
block_73:
        if (!(temp_r0_17 == 0)) {
            sp0 = 1;
            sub_DllPorocCase_00000784(temp_r0_17, 0, 3, 1, 1);
            sub_DllPorocCase_00000924(M2C_FIELD(arg0, s32 *, 0x5C), 0, 3, (f32) ((temp_r6 + 1) * 5));
            sub_DllPorocCase_000008F4(arg0);
        }
        M2C_FIELD(arg0, s8 *, 0x11D) = 7;
        M2C_FIELD(arg0, s32 *, 0x734) = (s32) *((s32 *)((u8 *)(&data_DllPorocCase_0000F2B0) + (M2C_FIELD(arg0, s16 *, 0x11E) * 4)));
        goto block_91;
block_76:
        M2C_FIELD(arg0, s8 *, 0x120) = 0;
        M2C_FIELD(arg0, s8 *, 0x11D) = 6;
        goto block_91;
block_77:
        temp_r5_7 = sub_DllPorocCase_00000654(M2C_FIELD(arg0, void **, 0x118));
        sub_DllPorocCase_00007E34(arg0);
        if (temp_r5_7 != 3) {
            goto block_91;
        }
        temp_r0_18 = sub_DllPorocCase_0000091C(M2C_FIELD(arg0, void **, 0x118));
        if (temp_r0_18 == 0) {
            goto block_76;
        }
        if (temp_r0_18 == 1) {
            goto block_76;
        case 3:
            var_r5 = 0;
            if (!(sub_DllPorocCase_00000854(sp4_c) != 0)) {
                if (!(sub_DllPorocCase_00000874(sp0, 0x10, 0) == 0)) {
                    var_r5 = 1;
                }
                if (sub_DllPorocCase_00000874(sp0, 0x20, 0) != 0) {
                    var_r5 = 1;
                }
            }
            if (!(sub_DllPorocCase_0000081C(sp4_c) != 0)) {
                if (var_r5 == 0) {
                    goto block_91;
                }
            }
            (*(&M2C_FIELD(arg0, s8 *, 0x11C))) = 0;
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0), 0, 0x12C, 0);
            temp_r5_8 = M2C_FIELD(arg0, u8 **, 0xB0);
            var_r6 = 1;
            sub_DllPorocCase_0000062C(temp_r5_8, 1);
            var_r0 = M2C_FIELD(temp_r5_8, s32 *, 0xBC);
            if (var_r0 == 0) {
                goto block_91;
            }
block_90:
            sub_DllPorocCase_00009208(var_r0, var_r6);
        default: ;
        }
block_91:
        if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA8), s32 *, 0x10) == 0)) {
            sub_DllPorocCase_00000944();
        }
        sub_DllPorocCase_0000094C(M2C_FIELD(arg0, s32 *, 0xAC));
        M2C_FIELD(arg0, u16 *, 0xE4) = (u16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), u16 *, 0xDC);
        return;
    }
}

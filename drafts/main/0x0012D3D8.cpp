//! 0x0012D3D8 sub_main_0012D3D8
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Rec12__ZNK2nn3nex7qResult9IsSuccessEv.h"
#include "main/Unk_main_Obj3.h"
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
extern "C" s32 _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" s32 sub_main_0013A758(s32, void *);
extern "C" s32 sub_main_0013A7A4(s32, s32);
extern "C" s32 sub_main_0013A948(void *, void *);
extern "C" s32 sub_main_0013AA98(void *);
extern "C" s32 sub_main_0013AAEC(void *, void *);
extern "C" s32 sub_main_0013AFA4(void *, s32);
extern "C" s32 sub_main_0013B210(u32, s32, s32, s32);
extern "C" s32 sub_main_0013B264(s32, u8 *, s32);
extern "C" s32 sub_main_0013B394(s32);
extern "C" s32 sub_main_0013B3F0(s32);
extern "C" s32 sub_main_0013B4E4(void);
extern "C" s32 sub_main_0013BAB0(s32);
extern "C" s32 sub_main_0013F93C(void *);
extern "C" s32 sub_main_0013F964(s32);
extern "C" s32 sub_main_0014978C(s32);
extern "C" s32 sub_main_00150AAC(s32);
extern "C" s32 sub_main_00160AF4(void *);

extern "C" void sub_main_0012D3D8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *arg0_c = arg0;
    u32 state;

    state = M2C_FIELD(arg0_c, u32 *, 0x18);
    switch (state) {
    case 0:
        sub_main_0013AA98(M2C_FIELD(arg0_c, void **, 0x3C));
        break;
    case 1:
        sub_main_0013B210(state, arg1, arg2, arg3);
        break;
    case 2:
        if (arg1 != 0 && sub_main_0013F964(M2C_FIELD(arg0_c, s32 *, 0x40)) != 0) {
            sub_main_0013BAB0(M2C_FIELD(arg0_c, s32 *, 0x40));
            return;
        }
        sub_main_00150AAC(M2C_FIELD(arg0_c, s32 *, 0x40));
        break;
    case 3:
        if (M2C_FIELD(arg0_c, Unk_main_Obj3 **, 0x3C)->Get3() != 0) {
            sub_main_00160AF4(M2C_FIELD(arg0_c, void **, 0x3C));
            return;
        }
        break;
    case 4: {
    Unk_Rec12__ZNK2nn3nex7qResult9IsSuccessEv rec_0;
    s32 spC[3];
        sub_main_0013A758(M2C_FIELD(arg0_c, s32 *, 0x48), M2C_FIELD(arg0_c, void **, 0x3C));
        M2C_FIELD(arg0_c, u8 *, 0x12) = 0U;
        sub_main_0013AAEC(spC, M2C_FIELD(arg0_c, void **, 0x3C));
        CopyBlockTo<s32, 3>((s32 *)&rec_0, spC);
        if (_ZNK2nn3nex7qResult9IsSuccessEv((s32 *)&rec_0) == 0) {
            M2C_FIELD(arg0_c, u8 *, 0x12) = 1U;
        }
        break; }
    case 5:
        if (M2C_FIELD(arg0_c, u8 *, 0x12) != 0) break;
        if (sub_main_0013F93C(M2C_FIELD(arg0_c, void **, 0x3C)) != 0) return;
        break;
    case 6: {
    Unk_Rec12__ZNK2nn3nex7qResult9IsSuccessEv rec_0;
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x3C), s32 *, 0x138) == 0) {
            M2C_FIELD(arg0_c, u8 *, 0x4C) = 1U;
            break;
        }
        M2C_FIELD(arg0_c, u8 *, 0x4C) = 0U;
        sub_main_0013A948((s32 *)&rec_0, M2C_FIELD(arg0_c, void **, 0x3C));
        break; }
    case 7:
        if (M2C_FIELD(arg0_c, u8 *, 0x4C) == 0) return;
        break;
    case 8:
        sub_main_0013AFA4(M2C_FIELD(arg0_c, void **, 0x3C), arg1);
        break;
    case 9:
        sub_main_0014978C(M2C_FIELD(arg0_c, s32 *, 0x38));
        break;
    case 10:
        if ((s32)(sub_main_0013B4E4() & 0x80000000) < 0) {
            M2C_FIELD(arg0_c, s32 *, 0x1C) = 0;
        }
        break;
    case 11:
        s32 flag = arg1;
        sub_main_0013A7A4(M2C_FIELD(arg0_c, s32 *, 0x48), M2C_FIELD(arg0_c, s32 *, 0x44));
        if (flag != 0) {
            { s32 *g_1c = &M2C_FIELD(arg0_c, s32 *, 0x1C); (*g_1c) = 0;
            sub_main_0013B264(M2C_FIELD(arg0_c, s32 *, 0x44), arg0_c + 8, 0x10);
            break; }
}
        sub_main_0013B394(M2C_FIELD(arg0_c, s32 *, 0x44));
        sub_main_0013B3F0(M2C_FIELD(arg0_c, s32 *, 0x44));
        { u8 *at_5 = &M2C_FIELD(arg0_c, u8 *, 0x14); *at_5 = 1U; }
        break;
    case 12:
        if (M2C_FIELD(arg0_c, u8 *, 0x14) == 0) return;
        break;
    default:
        M2C_FIELD(arg0_c, s8 *, 0xF) = 1;
        return;
    }
    M2C_FIELD(arg0_c, u32 *, 0x18) = (u32)(M2C_FIELD(arg0_c, u32 *, 0x18) + 1);
}

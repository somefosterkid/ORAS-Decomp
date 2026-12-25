//@flags: fpreg
//! DllNuts:0x000055C0 sub_DllNuts_000055C0
#include "types.h"
#include "Unk_Rec24_DllNuts_000002F0.h"
#include "Unk_Rec52_DllNuts_000001A0.h"
#include <new>
#include "Unk_main_Rec005A45B0.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E6E4.h"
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


extern "C" s32 sub_DllNuts_00000190(s32);
extern "C" s32 sub_DllNuts_000001A0(s32 *, s32, int, int);
extern "C" s32 sub_DllNuts_000001A8(s32, s32, s32 *, int, s32, s32);
extern "C" s32 sub_DllNuts_000001B0(s32, s32, int);
extern "C" s32 sub_DllNuts_000001B8(...);
extern "C" s32 sub_DllNuts_000001C0(s32, int);
extern "C" s32 sub_DllNuts_000001C8(s32, f32);
extern "C" s32 sub_DllNuts_000001D0(void* obj);
extern "C" s32 sub_DllNuts_000001D8(s32, int);
extern "C" s32 sub_DllNuts_000001E0(s32, s32, s32);
extern "C" s32 sub_DllNuts_00000258(u32 size, void* heap);
extern "C" s32 sub_DllNuts_000002E0(s32);
extern "C" s32 sub_DllNuts_000002E8(...);
extern "C" s32 sub_DllNuts_000002F0(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllNuts_000002F8(s32);
extern "C" s32 sub_DllNuts_00000300(...);
extern "C" s32 sub_DllNuts_00004E78(u8 *);


















extern s32 data_DllNuts_00000120;
extern s32 data_DllNuts_0000E254;
extern s32 data_DllNuts_0000E6E4;
extern s32 data_DllNuts_00010FB8;
extern "C" void sub_DllNuts_00000340(s32, u32, s32, s32, s32, s32);
extern s32 data_DllNuts_00009010[];
extern u8 data_DllNuts_0000E274[];
extern "C" u8 *sub_DllNuts_000055C0(s32 arg0, u8 *arg1) {
    u8 *temp_r4_in;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    void *temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r6_2;
    s32 var_r0;
    u8 *temp_r0_3;
    u8 *temp_r4;
    Unk_Rec52_DllNuts_000001A0 rec_18;
    temp_r4 = (u8 *) (sub_DllNuts_00000190(arg0 + 4) - 4);
    M2C_FIELD(temp_r4, s32 **, 0) = &data_DllNuts_0000E6E4;
    M2C_FIELD(temp_r4, u8 **, 0xC) = arg1;
    M2C_FIELD((temp_r4 + 0xC), s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
    s32 ahead = M2C_FIELD(arg1, s32 *, 0);
    temp_r6 = M2C_FIELD(arg1, s32 *, 0x18);
    temp_r6_c = temp_r6;
    temp_r5 = M2C_FIELD(arg1, s32 *, 0xC);
    {
        Unk_Rec24_DllNuts_000002F0 rec_0;
        Unk_Rec52_DllNuts_000001A0 rec_18;
        s32 kept = 0x10;
        sub_DllNuts_000001A0((s32 *)&rec_18, ahead, kept, 1);
        temp_r0 = sub_DllNuts_000001A8(temp_r6_c, temp_r5, (s32 *)&rec_18, 7, 1, 0);
        M2C_FIELD(temp_r4, s32 *, 0x14) = temp_r0;
        sub_DllNuts_000001B0(temp_r6_c, temp_r0, 0x10000);
        rec_0.m_8 = &data_DllNuts_00010FB8;
        rec_0.m_C = 0;
        rec_0.m_0 = 2;
        rec_0.m_10 = 0;
        temp_r4_in = temp_r4;
        rec_0.m_14 = 0;
        const s32 &k = 2;
        temp_r0_2 = sub_DllNuts_000001B8(temp_r6_c, M2C_FIELD(temp_r4_in, s32 *, 0x14), k, data_DllNuts_00009010, 2, 0x36, &data_DllNuts_00010FB8, 0, 0, 0);
        M2C_FIELD(temp_r4_in, s32 *, 0x10) = temp_r0_2;
        sub_DllNuts_000001C0(temp_r0_2, 0);
        sub_DllNuts_000001C8(M2C_FIELD(temp_r4_in, s32 *, 0x10), 2.0f);
        sub_DllNuts_000001D0((s32 *)&rec_18);
    }
    temp_r0_3 = M2C_FIELD(temp_r4_in, u8 **, 0xC);
    temp_r5_2 = M2C_FIELD(temp_r0_3, void **, 0);
    s32 arg0_175 = M2C_FIELD(temp_r0_3, s32 *, 0x18);
    temp_r6_2 = sub_DllNuts_000001D8(arg0_175, 1);
    var_r0 = sub_DllNuts_00000258(0x1D4, temp_r5_2);
    if (var_r0 != 0) {
        var_r0 = sub_DllNuts_000002E0(var_r0);
    }
    M2C_FIELD(temp_r4_in, s32 *, 0x18) = var_r0;
    sub_DllNuts_000002E8(var_r0, 0, &data_DllNuts_0000E254, &data_DllNuts_00000120);
    sub_DllNuts_000002E8(M2C_FIELD(temp_r4_in, s32 *, 0x18), 1, &data_DllNuts_0000E254, &data_DllNuts_00000120);
    {
        Unk_main_Rec005A45B0 rec_4c;
        sub_DllNuts_000002F0((s32 *)&rec_4c, &data_005A45B0, 0x4C);
        rec_4c.m_3c = 1;
        rec_4c.m_3e = 5;
        rec_4c.m_40 = 0;
        rec_4c.m_47 = 1;
        rec_4c.m_48 = 0;
        sub_DllNuts_00000300(sub_DllNuts_000002F8(M2C_FIELD(temp_r4_in, s32 *, 0x18)), (s32 *)&rec_4c);
    }
    sub_DllNuts_000001E0(M2C_FIELD(temp_r4_in, s32 *, 0x10), temp_r6_2, M2C_FIELD(temp_r4_in, s32 *, 0x18));
    u8 * arg2_0 = temp_r4_in;
    sub_DllNuts_00000340(M2C_FIELD(arg2_0, s32 *, 0x10), M2C_FIELD(data_DllNuts_0000E274, u8 *, 0), data_DllNuts_00009010[M2C_FIELD(data_DllNuts_0000E274, u8 *, 1)], M2C_FIELD(data_DllNuts_0000E274, s32 *, 4), M2C_FIELD(data_DllNuts_0000E274, s32 *, 8), M2C_FIELD(data_DllNuts_0000E274, s32 *, 12));
    sub_DllNuts_00004E78(temp_r4_in);
    return temp_r4_in;
}

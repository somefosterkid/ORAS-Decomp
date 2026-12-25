//@flags: fpreg
//! DllSangoZukan:0x00022004 sub_DllSangoZukan_00022004
#include "types.h"
struct Unk_DllBattle_Obj8;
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


extern "C" u8 *sub_DllSangoZukan_000002E0(void* set, u32 idx);
extern "C" s32 sub_DllSangoZukan_000002F8(s32, int);
extern "C" s32 sub_DllSangoZukan_00000320(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000330(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllSangoZukan_00000360(void* dev, u32 i);
extern "C" s32 sub_DllSangoZukan_00000368(s32, int);
extern "C" s32 sub_DllSangoZukan_00000370(s32, int);
extern "C" s32 sub_DllSangoZukan_00000378(s32, int);
extern "C" s32 sub_DllSangoZukan_00000398(void* p);
extern "C" s32 sub_DllSangoZukan_00000450(u8 *);
extern "C" s32 sub_DllSangoZukan_00000458(u8 *);
extern "C" s32 sub_DllSangoZukan_000009D0(void* p);
extern "C" s32 sub_DllSangoZukan_00000A10(...);
extern "C" s32 sub_DllSangoZukan_00001908(u16, u8);
extern "C" s32 sub_DllSangoZukan_00011C70(u8 *);
extern "C" s32 sub_DllSangoZukan_00011F0C(u8 *);
extern "C" s32 sub_DllSangoZukan_00012644(s32, s32, s32, s32);
extern "C" s32 sub_DllSangoZukan_00012A08(u8 *);
extern "C" s32 sub_DllSangoZukan_00012EAC(u8 *);
extern "C" s32 sub_DllSangoZukan_00013F70(u8 *);
extern "C" u8 *sub_DllSangoZukan_00016268(s32);





















extern "C" void sub_DllSangoZukan_00022004(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r8;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_8;
    u8 *temp_r6;
    temp_r6 = arg0 + 0x65C;
    {
        s32 rc = M2C_FIELD(arg0, s32 *, 0x65C);
        temp_r0 = rc;
    }
    switch (temp_r0) {
    case 2:
        if (sub_DllSangoZukan_000002F8(M2C_FIELD(arg0, s32 *, 0x38), 3) == 0) {
            return;
        }
        if (sub_DllSangoZukan_000002F8(M2C_FIELD(arg0, s32 *, 0x34), 2) == 0) {
            return;
        }
        if (!(M2C_FIELD(arg0, s8 *, 0x6A9) == 0)) {
            if (sub_DllSangoZukan_000002F8(M2C_FIELD(arg0, s32 *, 0x34), 4) == 0) {
                return;
            }
        }
        sub_DllSangoZukan_00013F70(arg0);
        return;
    case 0:
    temp_r0_2 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x38), 0x72);
    M2C_FIELD(temp_r0_2, s8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_2, s8 *, 0xB7) & 0xFE) | 1);
    temp_r0_3 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x38), 0x92);
    M2C_FIELD(temp_r0_3, s8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_3, s8 *, 0xB7) & 0xFE) | 1);
    temp_r0_4 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x38), 0x93);
    M2C_FIELD(temp_r0_4, s8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_4, s8 *, 0xB7) & 0xFE) | 1);
    { s32 *at_3 = &M2C_FIELD(temp_r6, s32 *, 0); *at_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x65C) + 1); }
    case 1:
    temp_r8 = sub_DllSangoZukan_00000360(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), void **, 0), 0);
    sub_DllSangoZukan_00000368(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 0);
    sub_DllSangoZukan_00000370(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 0);
    sub_DllSangoZukan_00000A10(M2C_FIELD(arg0, s32 *, 0x69C), temp_r8, sub_DllSangoZukan_00000378(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 0));
    temp_r0_5 = sub_DllSangoZukan_00000398(M2C_FIELD((arg0 + 0x400), void **, 0x29C));
        switch (temp_r0_5) {
        case 3:
            temp_r0_6 = sub_DllSangoZukan_000009D0(M2C_FIELD(arg0, void **, 0x69C));
            if (temp_r0_6 == 6) {
    sub_DllSangoZukan_00000320(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x38), 3, 0);
    sub_DllSangoZukan_00000330(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x38), 3, 1);
    sub_DllSangoZukan_00000320(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x34), 2, 0);
    sub_DllSangoZukan_00000330(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x34), 2, 1);
    if (!(M2C_FIELD(arg0, s8 *, 0x6A9) == 0)) {
        sub_DllSangoZukan_00000320(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x34), 4, 0);
        sub_DllSangoZukan_00000330(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x34), 4, 1);
    }
    { s32 *at_5 = &M2C_FIELD(temp_r6, s32 *, 0); *at_5 = (s32) (M2C_FIELD(arg0, s32 *, 0x65C) + 1); }
                return;
            }
if (temp_r0_6 == 0) {
    temp_r0_7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x44);
                if (temp_r0_7 == 0) {
                    return;
                }
    temp_r0_8 = sub_DllSangoZukan_00016268(temp_r0_7);
                if (temp_r0_8 == 0) {
                    return;
                }
    if (!(M2C_FIELD(temp_r0_8, s8 *, 0x339) == 0)) {
        sub_DllSangoZukan_00000450(temp_r0_8);
        return;
    }
    sub_DllSangoZukan_00000458(temp_r0_8);
    return;
            }
if (temp_r0_6 == 5) {
    if (!(sub_DllSangoZukan_00001908(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0x5EC) * 0x14)), s16 *, 0x140), M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0x5EC) * 0x14)), s8 *, 0x142)) == 0)) {
        sub_DllSangoZukan_00011F0C(arg0);
        return;
    }
    sub_DllSangoZukan_00011C70(arg0);
    return;
            }
if (temp_r0_6 == 4) {
                sub_DllSangoZukan_00012A08(arg0);
                return;
}
if (temp_r0_6 != 3) {
 return;
}

                M2C_FIELD(arg0, s8 *, 0x66C) = M2C_FIELD(arg0, s8 *, 0x66C) == 0 ? 1 : 0;
                sub_DllSangoZukan_00012EAC(arg0);
                return;
            
        case 0:
    temp_r5 = sub_DllSangoZukan_00000360(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), void **, 0), 0);
    temp_r0_10 = sub_DllSangoZukan_00000370(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 0);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x44);
            if (temp_r3 == 0) {
                return;
            }
    s32 temp_r0_10_c = temp_r0_10;
            sub_DllSangoZukan_00012644(temp_r3, temp_r5, temp_r0_10_c, temp_r3);
            return;
        }
    }
}

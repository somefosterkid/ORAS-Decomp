//! DllBox:0x00017644 sub_DllBox_00017644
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


extern "C" s32 sub_DllBox_00000658(s32);
extern "C" s32 sub_DllBox_00000660(s32);
extern "C" s32 sub_DllBox_00000668(s32);
extern "C" s32 sub_DllBox_00000670(s32);
extern "C" u8 *sub_DllBox_00000678(s32);
extern "C" s32 sub_DllBox_00000680(...);
extern "C" s32 sub_DllBox_00000688(s32, s32, int);
extern "C" s32 sub_DllBox_00000690(s32);
extern "C" s32 sub_DllBox_00000698(u8 *);
extern "C" s32 sub_DllBox_000006A0(s32);
extern "C" s32 sub_DllBox_000006A8(u8 *, int, int, int);
extern "C" s32 sub_DllBox_00018294(u8 *);












#include "DllBox/Unk_DllBoxBrowse.h"
typedef s32 (Unk_DllBoxBrowse::*Unk_DllBoxBrowseStateFn)();
extern Unk_DllBoxBrowseStateFn data_DllBox_00020028[];

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
#include "m2c_pmf.h"
extern "C" s32 sub_DllBox_00017644(u8 *arg0) {
    s32 temp_r0;
    u8 **temp_r5;
    u8 *temp_r0_2;
    u8 *temp_r4;
    s32 *r4;
    r4 = (s32 *)(arg0 + 4);
    temp_r5 = M2C_FIELD(arg0, u8 ***, 0x50);
    temp_r0 = (((Unk_DllBoxBrowse *)arg0)->*data_DllBox_00020028[M2C_FIELD(arg0, s32 *, 0x3C)])();
    {
        s32 *at_0 = &M2C_FIELD(r4, s32 *, 0x38);
        *at_0 = temp_r0;
    }
    if (temp_r0 == 0x70) {
        return 5;
    }
    if (temp_r0 == 0x6A) {
        return 1;
    }
    if (temp_r0 == 0x6B) {
        return 2;
    }
    if (temp_r0 == 0x6C) {
        return 3;
    }
    if (temp_r0 == 0x6D) {
        return 4;
    }
    if (true) {
        if (temp_r5 != 0) {
            temp_r4 = *temp_r5;
            if (M2C_FIELD(temp_r4, u8 *, 0xC) != 1) {
                sub_DllBox_00018294(temp_r4);
                sub_DllBox_00000658(M2C_FIELD(temp_r4, s32 *, 0x34));
                sub_DllBox_00000660(M2C_FIELD(temp_r4, s32 *, 4));
                sub_DllBox_00000668(M2C_FIELD(temp_r4, s32 *, 0x1C));
                if ((sub_DllBox_00000670(M2C_FIELD(temp_r4, s32 *, 0x1C)) != 0) && (M2C_FIELD(temp_r4, u8 *, 0x31) == 0)) {
                    M2C_FIELD(temp_r4, u8 *, 0x30) = 1U;
                }
                temp_r0_2 = sub_DllBox_00000678(M2C_FIELD(temp_r4, s32 *, 0x1C));
                if (temp_r0_2 == 0) {
                    sub_DllBox_00000680(M2C_FIELD(temp_r4, s32 *, 0x2C), 0);
                } else if (!M2C_FIELD(temp_r0_2, bool *, 0x344)) {
                    sub_DllBox_00000680(M2C_FIELD(temp_r4, s32 *, 0x2C), 0);
                } else if (!sub_DllBox_00000670(M2C_FIELD(temp_r4, s32 *, 0x1C))) {
                    sub_DllBox_00000680(M2C_FIELD(temp_r4, s32 *, 0x2C), 0);
                } else {
                    if (M2C_FIELD(temp_r4, u8 *, 0x30) == 1) {
                        sub_DllBox_00000680(M2C_FIELD(temp_r4, s32 *, 0x2C), temp_r0_2);
                        M2C_FIELD(temp_r4, u8 *, 0x30) = 0U;
                        M2C_FIELD(temp_r4, u8 *, 0x31) = 1U;
                    }
                }
                sub_DllBox_00000688(M2C_FIELD(temp_r4, s32 *, 0x2C), M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 8), s32 *, 8), 0);
                sub_DllBox_00000690(M2C_FIELD(temp_r4, s32 *, 0x1C));
                sub_DllBox_00000698(M2C_FIELD(temp_r4, u8 **, 8));
                sub_DllBox_000006A0(M2C_FIELD(temp_r4, s32 *, 0x1C));
                sub_DllBox_000006A8(M2C_FIELD(temp_r4, u8 **, 8), 0, 0, 1);
            }
        }
        return 0;
    }
}

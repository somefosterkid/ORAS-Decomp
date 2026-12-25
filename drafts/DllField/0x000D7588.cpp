//@flags: fpreg
//! DllField:0x000D7588 sub_DllField_000D7588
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


extern "C" s32 sub_DllField_00001260(...);
extern "C" s32 sub_DllField_000059E0(s32, u32);
extern "C" s32 sub_DllField_00005A38(s32, u32);
extern "C" s32 sub_DllField_00005A40(s32);
extern "C" s32 sub_DllField_00068ED8(...);
extern "C" s32 sub_DllField_00068FC0(u8 *, u16);
extern "C" s32 sub_DllField_00069088(u8 *, u16);
extern "C" s32 sub_DllField_000D7178(u8 *);
extern "C" s32 sub_DllField_000D8838(...);









#define U8(p, o) M2C_FIELD(p, u8 *, o)
#define OBJ(i) M2C_FIELD(arg0 + M2C_FIELD(arg0, s32 *, i) * 4, u8 **, 0x28)
#define INFO(o) M2C_FIELD(o, u8 **, 0x2C)
#define BUSY(o, v) sub_DllField_00001260(M2C_FIELD(o, s32 *, 4), v)
extern "C" s32 sub_DllField_000D7588(u8 *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x106) == 0x384) {
      if (M2C_FIELD(arg0, s8 *, 0x10A) == 1) {
        u32 i = 0;
        do {
            u8 *p = arg0 + i * 4;
            M2C_FIELD(M2C_FIELD(arg0 + M2C_FIELD(p, s32 *, 0x3C) * 4, u8 **, 0x28), s8 *, 0x1F) = 1;
            u8 *o = M2C_FIELD(arg0 + M2C_FIELD(p, s32 *, 0x3C) * 4, u8 **, 0x28);
            sub_DllField_00069088(o, M2C_FIELD(INFO(o), u16 *, 8));
            M2C_FIELD(o, s32 *, 0x24) = 6;
            i++;
            M2C_FIELD(o + 0x24, s32 *, 4) = 0;
        } while (i < 3U);
        sub_DllField_000D7178(arg0);
        M2C_FIELD(arg0, s32 *, 0x3C) = -1;
        M2C_FIELD(arg0, s32 *, 0x40) = -1;
        u32 j = 0;
        M2C_FIELD(arg0, s32 *, 0x44) = -1;
        do {
            if (!((u32) (sub_DllField_000059E0(M2C_FIELD(arg0, s32 *, 0x18), j) - 1) > 2U)) {
                sub_DllField_00005A38(M2C_FIELD(arg0, s32 *, 0x18), j);
            }
            j++;
        } while (j < 5U);
        sub_DllField_00005A40(M2C_FIELD(arg0, s32 *, 0x10));
        return 0;
      }
    } else {
        M2C_FIELD(arg0, u16 *, 0x106)++;
    }
    switch (U8(arg0, 0x104)) {
    case 0: {
        u8 *o = OBJ(0x40);
        u16 v;
        if (U8(o, 0x1C) == 0) v = M2C_FIELD(INFO(o), u16 *, 8);
        else v = M2C_FIELD(INFO(o), u16 *, 0x10);
        sub_DllField_00068FC0(o, v);
        U8(arg0, 0x10A) = 0;
        U8(arg0, 0x104)++;
        break;
    }
    case 1: {
        u8 *o = OBJ(0x40);
        u16 val = M2C_FIELD(INFO(o), u16 *, 8);
        if (BUSY(o, val) && BUSY(o, M2C_FIELD(INFO(o), u16 *, 0x10))) {
            U8(arg0, 0x10A) = 1;
            U8(arg0, 0x105) = 0xF;
            U8(arg0, 0x104)++;
        }
        break;
    }
    case 2:
    case 5:
        if (U8(arg0, 0x105) == 0) {
            U8(arg0, 0x10A) = 0;
            U8(arg0, 0x104)++;
        } else {
            U8(arg0, 0x105)--;
        }
        break;
    case 3: {
        u8 *o = OBJ(0x3C);
        sub_DllField_00068FC0(o, M2C_FIELD(INFO(o), u16 *, 8));
        sub_DllField_00068ED8(OBJ(0x3C));
        o = OBJ(0x44);
        sub_DllField_00068FC0(o, M2C_FIELD(INFO(o), u16 *, 8));
        sub_DllField_00068ED8(OBJ(0x44));
        U8(arg0, 0x104)++;
        break;
    }
    case 4: {
        u8 *o = OBJ(0x3C);
        if (BUSY(o, M2C_FIELD(INFO(o), u16 *, 8))) {
            u8 *o2 = OBJ(0x3C);
            if (BUSY(o2, M2C_FIELD(o2, s32 *, 0x30))) {
                u8 *o3 = OBJ(0x44);
                if (BUSY(o3, M2C_FIELD(INFO(o3), u16 *, 8))) {
                    u8 *o4 = OBJ(0x44);
                    if (BUSY(o4, M2C_FIELD(o4, s32 *, 0x30))) {
                        U8(arg0, 0x10A) = 1;
                        U8(arg0, 0x105) = 0x1E;
                        U8(arg0, 0x104)++;
                    }
                }
            }
        }
        break;
    }
    case 6:
        sub_DllField_000D8838(OBJ(0x40));
        U8(arg0, 0x104) = 0;
        break;
    }
    return 1;
}

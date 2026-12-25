//! 0x00358390 sub_main_00358390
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_0011DB6C(...);
extern "C" s32 sub_main_0012AAA0(s32, s32, int);
extern "C" s32 sub_main_0012FAD8(s32, int);
extern "C" s32 sub_main_00138F88(s32, s32, s32, int, int);
extern "C" s32 sub_main_0013FA78(...);
extern "C" s32 sub_main_0014D580(void* set, u32 id);
extern "C" s32 sub_main_00357F58(u8 *, u8);
extern "C" s32 sub_main_00358224(u8 *);
extern "C" s32 sub_main_0035873C(u8 *, int);
extern "C" s32 sub_main_003587D8(u8 *, s32, s32, s32);
extern "C" s32 sub_main_0036B3D0(s32, int, int, s32, s32, u8 *, s32);
extern "C" s32 sub_main_0036B4C4(s32, s32, s32);
extern "C" s32 sub_main_0036B7BC(s32);
extern "C" s32 sub_main_0036B7D8(s32);
extern "C" s32 sub_main_00371F80(s32);
extern "C" u8 *sub_main_004C9138(...);

















extern s32 data_0057C034;

static __forceinline void Stage3(u8 *arg0, s32 &r5) {
    s32 t7;
    if (!(M2C_FIELD(arg0, u8 *, 0x60) != 1)) {
        t7 = sub_main_00358224(arg0);
        r5 = t7;
        if (t7 == -3) {
            sub_main_0014D580(M2C_FIELD(arg0, void **, 0x74), 0);
            sub_main_0035873C(arg0, 2);
            M2C_FIELD(arg0, s16 *, 0x90) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x90) + 1);
        }
    }
}

static __forceinline void Tail(u8 *arg0) {
    s32 temp_r0_4;
        if (!(M2C_FIELD(arg0, u8 *, 0x70) != 1)) {
            temp_r0_4 = sub_main_00138F88(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x6C), 1, 0);
            M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_4;
            sub_main_0012AAA0(M2C_FIELD(arg0, s32 *, 0x14), temp_r0_4, 0x10000);
        }
        M2C_FIELD(arg0, s32 *, 0x74) = sub_main_0011DB6C(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), 5, &data_0057C034, 5, 5, arg0 + 0x1C, 0, 0, 0);
        sub_main_0035873C(arg0, 0);
        sub_main_0035873C(arg0, 1);
        if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
            sub_main_0035873C(arg0, 3);
        } else {
            sub_main_0035873C(arg0, 4);
        }
        sub_main_00357F58(arg0, M2C_FIELD(arg0, u8 *, 0x48));
        M2C_FIELD(arg0, s16 *, 0x90) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x90) + 1);
}

extern "C" s32 sub_main_00358390(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_8;
    s32 var_r0;
    s32 var_r5;
    u8 *temp_r0_6;
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x90);
    const s32 &one = 1;
    var_r5 = -1;
    switch (temp_r0) {
        case 0:
        M2C_FIELD(arg0, s16 *, 0x90) = one;
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_r0_5 == -1) {
            var_r0 = sub_main_0013FA78(0x24, M2C_FIELD(arg0, s32 *, 0), 1);
            if (!(var_r0 == 0)) {
                var_r0 = sub_main_0036B7BC(var_r0);
            }
            {
                s32 *at = &M2C_FIELD(arg0, s32 *, 0x68);
                *at = var_r0;
            }
            sub_main_0036B3D0(var_r0, 0x99, 0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg0 + 0x6C, M2C_FIELD(arg0, s32 *, 0x44));
            M2C_FIELD(arg0, u8 *, 0x70) = one;
            break;
        }
        M2C_FIELD(arg0, u8 *, 0x70) = 0U;
        case 1:
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x68);
        if (temp_r0_2 == 0 || sub_main_0036B4C4(temp_r0_2, arg1, arg2) == 0) {
            if (temp_r0_2 != 0) {
                temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x68);
                if (!(temp_r0_3 == 0)) {
                    sub_main_0036B7D8(temp_r0_3);
                    _ZdlPv();
                    M2C_FIELD(arg0, s32 *, 0x68) = 0;
                }
            }
            Tail(arg0);
        }
        break;
        case 2:
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x58);
        if (!(temp_r0_5 == 0)) {
            M2C_FIELD(arg0, s32 *, 0x58) = (s32) (temp_r0_5 - 1);
            break;
        }
        sub_main_003587D8(arg0, arg1, arg2, arg3);
        temp_r0_6 = sub_main_004C9138(M2C_FIELD(arg0, s32 *, 0x74), 5);
        M2C_FIELD(temp_r0_6, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_6, u8 *, 0xB7) & 0xFE) | 1);
        M2C_FIELD(arg0, s16 *, 0x90) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x90) + 1);
        case 3:
        Stage3(arg0, var_r5);
        break;
        case 4:
        if (!(sub_main_0012FAD8(M2C_FIELD(arg0, s32 *, 0x74), 2) == 0)) {
            var_r5 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x7C) + ((M2C_FIELD(arg0, s32 *, 0x84) + M2C_FIELD(arg0, s32 *, 0x80)) * 8)), s32 *, 0);
        }
        break;
    }
    temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x74);
    if (!(temp_r0_8 == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x60) == 1) {
            sub_main_00371F80(temp_r0_8);
        }
    }
    return var_r5;
}

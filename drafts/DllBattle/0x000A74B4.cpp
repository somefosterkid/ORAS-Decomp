//! DllBattle:0x000A74B4 sub_DllBattle_000A74B4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattle/Unk_DllBattle_NodeList.h"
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


extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" Unk_DllBattle_NodeMgr data_DllBattle_001092B0;
static __forceinline bool Ask2(u16 held1, u16 var_r2, u8 *temp_ip) {
    if ((held1 == var_r2) || (M2C_FIELD(temp_ip, u16 *, 2) == var_r2)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask1(u8 *temp_ip, u16 var_r2) {
    u16 held1 = M2C_FIELD(temp_ip, u16 *, 0);
    if (Ask2(held1, var_r2, temp_ip)) {
        return true;
    }
    return false;
}

//! DllBattle:0x000A74B4 sub_DllBattle_000A74B4
static __forceinline u8 * Value1(s32 arg0_1, u32 var_r3_1) { u8 *r = ( u8 * ) ( arg0_1 + ( var_r3_1 * 2 ) ); return r; }
extern "C" u16 sub_DllBattle_000A74B4(s32 arg0, u32 arg1) {
    s32 arg0_c = arg0;
    u32 arg1_c = arg1;
    u16 *temp_ip_2;
    u16 var_r2;
    u16 var_r6;
    u32 var_ip;
    u32 var_r3;
    u8 *temp_ip;
    var_r6 = 0;
    s32 held1 = M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x58);
    u16 *tbl = (u16 *)held1;
    var_r2 = 1;
    do {
        u32 skip = 0;
        if (arg1_c != 0) {
            var_r3 = arg1_c & 1;
            for (var_ip = 0; var_ip < var_r3; var_ip++) {
                u16 held1 = M2C_FIELD((arg0_c + (var_ip * 2)), u16 *, 0);
                if (held1 == var_r2) {
                    skip = 1;
                    break;
                }
            }
            if (skip == 0 && arg1_c > var_r3) {
                for (; arg1_c > var_r3; var_r3 += 2) {
                    temp_ip = Value1(arg0_c, var_r3);
                    if (Ask1(temp_ip, var_r2)) {
                        skip = 1;
                        break;
                    }
                }
            }
        }
        if (skip == 0) {
            temp_ip_2 = tbl + var_r6;
            var_r6 += 1;
            *temp_ip_2 = var_r2;
        }
        var_r2 += 1;
    } while ((u32) var_r2 < 0x26E);
    if (var_r6 == 0) {
        return 0U;
    }
    return M2C_FIELD((M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x58) + ((u16) sub_DllBattle_000003E0((u8 *) data_DllBattle_001092B0.m_54, (u32) var_r6) * 2)), u16 *, 0);
}

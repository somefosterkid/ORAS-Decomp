//@flags: fpreg
//! DllBattle:0x0002E4E4 sub_DllBattle_0002E4E4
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000420(...);
extern "C" s32 sub_DllBattle_0007A934(s32, int);



//! DllBattle:0x0002E4E4 sub_DllBattle_0002E4E4
static __forceinline bool Has(u8 *arg1, u8 who)
{
    u8 *base = M2C_FIELD(arg1, u8 **, 4);
    if ((u8) who >= 4U) {
        return false;
    }
    for (u32 off = 0; off < 0xAU; off += 2) {
        u8 *ent = base + off;
        if ((M2C_FIELD(ent, u8 *, 0x7EC) == (u8) who) || (M2C_FIELD(ent, u8 *, 0x7ED) == (u8) who)) {
            return true;
        }
    }
    return false;
}
extern "C" void sub_DllBattle_0002E4E4(s32 arg0, u8 *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 sum = 0;
    u32 sl = 0;
    *arg2 = 0;
    *arg3 = 0;
    for (;;) {
        if (Has(arg1, sl)) {
            if ((s32) (sl & 1) == arg4) {
                s32 clients = M2C_FIELD(arg1, s32 *, 8);
                u8 *rec;
                u8 *list;
                u8 count;
                u8 count_c;
                u32 i;
                if (sl >= 4U) {
                    sub_DllBattle_000003A8(0, 0, 0);
                    rec = (u8 *) (clients + (sl * 0x1C));
                    list = rec + 4;
                } else {
                    rec = (u8 *) (clients + (sl * 0x1C));
                    list = rec + 4;
                }
                count = M2C_FIELD(rec, u8 *, 0x1C);
                count_c = count;
                u8 * list_in = list;
                for (i = 0; i < (u32) count_c; i += 1) {
                    s32 val;
                    if ((u32) M2C_FIELD(list_in, u8 *, 0x18) > (u32) (u8) i) {
                        val = M2C_FIELD((list_in + ((u8) i * 4)), s32 *, 0);
                    } else {
                        val = 0;
                    }
                    sum += sub_DllBattle_0007A934(val, 0xE);
                    *arg2 += sub_DllBattle_0007A934(val, 0xD);
                }
            }
        }
        sl += 1;
        if (sl >= 4U) {
            break;
        }
    }
    *arg3 = sub_DllBattle_00000420(*arg2 * 0x64, sum);
}

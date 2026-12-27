//@flags: fpreg
//! 0x003A0564 sub_main_003A0564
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_main_00132378(s32);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0036B194(s32, s32, int);
extern "C" s32 sub_main_0036ECC4(s32);
extern "C" s32 sub_main_003A194C(u8 *);





extern s32 data_005A55FC;
extern s32 data_006173F0;

static inline void Adv(u32 *d, const u32 &n) { d[0] += n; d[1] = n; }
static inline bool Step(u8 *p) {
    if (M2C_FIELD(p, u8 *, 0) == 1) {
        if (sub_main_0036ECC4(M2C_FIELD(p, s32 *, 0x14)) != 0) return false;
        if (M2C_FIELD(p, s32 *, 4) != 0) {
            s32 size = M2C_FIELD(p, s32 *, 0xC);
            s32 h = M2C_FIELD(p, s32 *, 8);
            s32 n = sub_main_00132378(h);
            u32 pos = M2C_FIELD(p, u32 *, 0x20);
            M2C_FIELD(p, s32 *, 0x28) = n;
            if (n + pos >= M2C_FIELD(p, u32 *, 0x10)) {
                for (;;) {
                    if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0)
                        M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
                }
            }
            sub_main_0036B194(M2C_FIELD(p, s32 *, 8), pos + size, 0);
            sub_main_00139DA4(M2C_FIELD(p, void **, 8));
            M2C_FIELD(p, s32 *, 4) = 0;
            M2C_FIELD(p, s32 *, 8) = M2C_FIELD(p, s32 *, 0xC);
        }
        Adv(&M2C_FIELD(p, u32 *, 0x20), M2C_FIELD(p, u32 *, 0x28));
        return true;
    }
    return sub_main_003A194C(p) != 0;
}
static inline u8 **Find(u8 *list, u16 key) {
    for (u32 i = 0; i < M2C_FIELD(list, u32 *, 4); i++) {
        u8 **o = M2C_FIELD(list, u8 ****, 0)[i];
        if (o != 0 && M2C_FIELD(*o, s32 (**)(...), 8)(o) == key)
            return M2C_FIELD(list, u8 ****, 0)[i];
    }
    return 0;
}
extern "C" void sub_main_003A0564(u8 *arg0) {
    s32 state = M2C_FIELD(arg0, s32 *, 0xA8);
    if (state == 4 || state == 0) {
        return;
    }
    if (state == 1) {
        state = 2;
        M2C_FIELD(arg0, s32 *, 0xA8) = 2;
    }
    if (state != 2) {
        if (state != 3) {
            return;
        }
        const int &four = 4;
        if (M2C_FIELD(arg0, u8 ***, 0x34) == 0 || M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x34), s32 (**)(u8 **, u8 *), 0xC)(M2C_FIELD(arg0, u8 ***, 0x34), arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0xA8) = four;
        }
        return;
    }
    if (!Step(arg0 + 0x74)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = 3;
    {
        u16 *kp = M2C_FIELD(arg0, u16 **, 0x2C);
        u8 *list = M2C_FIELD(arg0, u8 **, 0x38);
        u16 key = kp ? *kp : 0;
        M2C_FIELD(arg0, u8 ***, 0x34) = Find(list, key);
    }
}

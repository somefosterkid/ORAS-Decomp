//@flags: fpreg
//! DllContestOhirome:0x000006C4 sub_DllContestOhirome_000006C4
#include "types.h"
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


extern "C" s32 **sub_DllContestOhirome_00000190(u32 size, void* heap);
extern "C" s32 **sub_DllContestOhirome_000001B0(s32 **);


extern s32 data_DllContestOhirome_000032E4;
extern s32 data_DllContestOhirome_00003330;
extern s32 data_DllContestOhirome_000034D0;

// second-stage object (0xCF8 bytes): base ctor, then derived vtable and fields
static inline s32 **InitMainObject(s32 **obj, u8 *owner) {
    obj = sub_DllContestOhirome_000001B0(obj);
    M2C_FIELD(obj, s32 **, 0) = &data_DllContestOhirome_00003330;
    M2C_FIELD(obj, u8 **, 0xCAC) = owner;
    M2C_FIELD(obj, s8 *, 0xCD8) = 0;
    M2C_FIELD(obj, s32 *, 0xCDC) = 0;
    M2C_FIELD(obj, s32 *, 0xCE0) = 0;
    M2C_FIELD(obj, s32 *, 0xCE4) = 0;
    M2C_FIELD(obj, s32 *, 0xCE8) = 0;
    M2C_FIELD(obj, s32 *, 0xCEC) = 0;
    M2C_FIELD(obj, s32 *, 0xCF4) = 0;
    M2C_FIELD(obj, s32 *, 0xCB0) = 0;
    M2C_FIELD(obj, s32 *, 0xCB4) = 0;
    M2C_FIELD(obj, s32 *, 0xCB8) = 0;
    M2C_FIELD(obj, s32 *, 0xCBC) = 0;
    M2C_FIELD(obj, s32 *, 0xCC0) = 0;
    M2C_FIELD(obj, s32 *, 0xCC4) = 0;
    M2C_FIELD(obj, s32 *, 0xCC8) = 0;
    M2C_FIELD(obj, s32 *, 0xCCC) = 0;
    M2C_FIELD(obj, s32 *, 0xCD0) = 0;
    M2C_FIELD(obj, s32 *, 0xCD4) = 0;
    M2C_FIELD(obj, s32 *, 0xCF0) = 0;
    return obj;
}

// leaf object (0x10 bytes) that points back at its parent
static inline s32 **NewLeafObject(void *heap, u8 *parent) {
    s32 **leaf = sub_DllContestOhirome_00000190(0x10, heap);
    if (leaf != 0) {
        M2C_FIELD(leaf, u8 **, 4) = 0;
        M2C_FIELD(leaf, s32 **, 0) = &data_DllContestOhirome_000034D0;
        M2C_FIELD(leaf, s32 *, 8) = 0;
        M2C_FIELD(leaf, s8 *, 0xC) = 0;
    }
    M2C_FIELD(parent, s32 ***, 0x10) = leaf;
    M2C_FIELD(leaf, u8 **, 4) = parent;
    return leaf;
}

extern "C" u8 *sub_DllContestOhirome_000006C4(u8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    u8 *arg0_s = arg0;
    u8 *arg0_s_s = arg0_s;
    s32 **temp_r0_2;
    s32 **temp_r0_3;
    s32 **var_r0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    u8 * arg0_in = arg0;
    void * arg1_in = arg1;
    M2C_FIELD(arg0_in, s32 **, 0) = &data_DllContestOhirome_000032E4;
    M2C_FIELD(arg0_in, void **, 0x14) = arg1_in;
    M2C_FIELD(((u8 *) (arg0_in + 0x14)), s32 *, 4) = arg2;
    M2C_FIELD(((u8 *) (arg0_in + 0x14)), s32 *, 8) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x20) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x21) = 0;
    M2C_FIELD(arg0_in, s32 ***, 0x24) = 0;
    M2C_FIELD(arg0_in, s32 *, 0x28) = 0;
    M2C_FIELD(arg0_in, s32 *, 0x2C) = arg3;
    M2C_FIELD((arg0_in + 0x2C), s32 *, 4) = 0;
    var_r0 = sub_DllContestOhirome_00000190(0xCF8, arg1_in);
    if (var_r0 != 0) {
        var_r0 = InitMainObject(var_r0, arg0_in);
    }
    M2C_FIELD(arg0_in, s32 ***, 0x1C) = var_r0;
    M2C_FIELD(var_r0, s32 *, 0xCF4) = (s32) M2C_FIELD(arg0_s, s32 *, 0x2C);
    temp_r0_2 = M2C_FIELD(arg0_s, s32 ***, 0x1C);
    M2C_FIELD(*temp_r0_2, s32 (**)(s32 **, s32, s32), 0x28)(temp_r0_2, M2C_FIELD(arg0_s, s32 *, 0x14), M2C_FIELD((arg0_s + 0x14), s32 *, 4));
    temp_r0_3 = sub_DllContestOhirome_00000190(0x24, M2C_FIELD(arg0_s, void **, 0x14));
    if (temp_r0_3 != 0) {
        M2C_FIELD(temp_r0_3, s32 **, 0) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0_3, s8 *, 0x20) = 0;
    }
    M2C_FIELD(arg0_s, s32 ***, 0x24) = temp_r0_3;
    NewLeafObject(M2C_FIELD(arg0_s, void **, 0x14), arg0_s_s);
    return arg0_s_s;
}

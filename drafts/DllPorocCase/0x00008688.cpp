//! DllPorocCase:0x00008688 sub_DllPorocCase_00008688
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


extern "C" s32 _ZdlPv(...);
extern "C" u8 *sub_DllPorocCase_000001AC(u32 size, void* heap);
extern "C" s32 sub_DllPorocCase_000001E4(...);
extern "C" s32 sub_DllPorocCase_000001EC(...);
extern "C" s32 sub_DllPorocCase_00000204(u8 **);
extern "C" s32 sub_DllPorocCase_000008F4(u8 *);
extern "C" s32 sub_DllPorocCase_0000098C(...);
extern "C" s32 sub_DllPorocCase_00000994(u8 **);
extern "C" s32 sub_DllPorocCase_0000099C(u8 **);
extern "C" s32 sub_DllPorocCase_000009A4(u8 **, int);
extern "C" s32 sub_DllPorocCase_000009AC(u8 **);
extern "C" s32 sub_DllPorocCase_000009B4(void);
extern "C" s32 sub_DllPorocCase_000009BC(u8 **, int);
extern "C" s32 sub_DllPorocCase_000009C4(u8 **);
extern "C" s32 sub_DllPorocCase_00002360(u8 *);
extern "C" s32 sub_DllPorocCase_000026D0(u8 *);
extern "C" u8 *sub_DllPorocCase_000027E0(...);

















extern s32 data_DllPorocCase_00000000;
extern s32 data_DllPorocCase_00000018;
extern s32 data_DllPorocCase_000149CC;
extern s32 data_DllPorocCase_000149D4;

extern "C" void sub_DllPorocCase_00008688(u8 *arg0) {
    u32 temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    sub_DllPorocCase_000008F4(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x90);
    s32 zero = 0;
    u32 var_r0_2;
    u8 *temp_r5;
    u8 *var_r0;
    if (!(temp_r0 >= 5U)) {
        switch (temp_r0) {
        case 0:
            goto sw0_0;
        case 1:
            goto sw0_1;
        case 2:
            goto sw0_2;
        case 3:
            goto sw0_3;
        case 4:
            goto sw0_4;
        }
sw0_0:
    }
block_2:
    return;
sw0_1:
    if (!(M2C_FIELD(&data_DllPorocCase_000149CC, s32 *, 8) & 1)) {
        if (sub_DllPorocCase_000001E4(&data_DllPorocCase_000149D4) == 0) {
            goto block_11;
        }
        s32* p_data_DllPorocCase_0000000010 = &data_DllPorocCase_00000000;
        M2C_FIELD(&(*p_data_DllPorocCase_0000000010), s8 *, 0x14) = 0;
        sub_DllPorocCase_000001EC(&data_DllPorocCase_000149D4);
    }
block_11:
    sub_DllPorocCase_0000098C(&data_DllPorocCase_00000018, M2C_FIELD(arg0, s32 *, 0x94));
    s32 h0 = 0x38;
    u8 * h1 = (u8 *)(&data_DllPorocCase_00000000) + 0x18;
    s32 word0 = (s32) (h0);
    u8 * word1 = (u8 *) ((u8 *) ((s32 *)(h1)));
    s32 word2 = (s32) (zero);
    s32 word3 = (s32) (zero);
    s32 word4 = (s32) (zero);
    M2C_FIELD(&data_DllPorocCase_00000000, s32 *, 0x10) = word0;
    M2C_FIELD(&data_DllPorocCase_00000000, u8 **, 0) = word1;
    {
        (&M2C_FIELD(&data_DllPorocCase_00000000, s32 *, 4))[0] = (u8)word2;
        (&M2C_FIELD(&data_DllPorocCase_00000000, s32 *, 4))[1] = word3;
        (&M2C_FIELD(&data_DllPorocCase_00000000, s32 *, 4))[2] = word4;
    }
    var_r0 = sub_DllPorocCase_000001AC(0xB8, M2C_FIELD(arg0, void **, 0x78));
    if (!(var_r0 == 0)) {
        var_r0 = sub_DllPorocCase_000027E0(var_r0, arg0 + 0x74, &data_DllPorocCase_00000000);
    }
    M2C_FIELD(arg0, u8 **, 0x98) = var_r0;
    var_r0_2 = M2C_FIELD(arg0, u32 *, 0x90) + 1;
    for (;;) {
        M2C_FIELD(arg0, u32 *, 0x90) = var_r0_2;
        return;
sw0_2:
        sub_DllPorocCase_00002360(M2C_FIELD(arg0, u8 **, 0x98));
        if (sub_DllPorocCase_00000994(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), u8 ***, 0x14)) == 0) {
            goto block_2;
        }
        M2C_FIELD(arg0, u32 *, 0x90) = (u32) (M2C_FIELD(arg0, u32 *, 0x90) + 1);
        return;
sw0_3:
        sub_DllPorocCase_0000099C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), u8 ***, 0x14));
        var_r0_2 = M2C_FIELD(arg0, u32 *, 0x90) + 1;
    }
sw0_4:
    sub_DllPorocCase_00002360(M2C_FIELD(arg0, u8 **, 0x98));
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x98);
    if (M2C_FIELD(temp_r5, u8 *, 0x28) == 0) {
        goto block_2;
    }
    if (!(temp_r5 == 0)) {
        sub_DllPorocCase_000009A4(M2C_FIELD(temp_r5, u8 ***, 0x14), 0);
        sub_DllPorocCase_000009AC(M2C_FIELD(temp_r5, u8 ***, 0x14));
        temp_r0_2 = M2C_FIELD(temp_r5, u8 ***, 0x14);
        if (!(temp_r0_2 == 0)) {
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
            M2C_FIELD(temp_r5, u8 ***, 0x14) = 0;
        }
        sub_DllPorocCase_000009B4();
        sub_DllPorocCase_000009BC(M2C_FIELD(temp_r5, u8 ***, 0x34), 1);
        temp_r0_3 = M2C_FIELD(temp_r5, u8 ***, 0x34);
        if (!(temp_r0_3 == 0)) {
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
            M2C_FIELD(temp_r5, u8 ***, 0x34) = 0;
        }
        sub_DllPorocCase_000026D0(temp_r5);
        sub_DllPorocCase_000009C4(M2C_FIELD(temp_r5, u8 ***, 8));
        sub_DllPorocCase_00000204(M2C_FIELD(temp_r5, u8 ***, 8));
        temp_r0_4 = M2C_FIELD(temp_r5, u8 ***, 8);
        if (!(temp_r0_4 == 0)) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
            M2C_FIELD(temp_r5, u8 ***, 8) = 0;
        }
        _ZdlPv(temp_r5);
        M2C_FIELD(arg0, u8 **, 0x98) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x90) = 0U;
    return;
}

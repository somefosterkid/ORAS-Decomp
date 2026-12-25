//! DllContest:0x0000EE4C sub_DllContest_0000EE4C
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
extern "C" s32 sub_DllContest_00000500(...);
extern "C" s32 sub_DllContest_000005C8(...);
extern "C" s32 sub_DllContest_000005D0(void *p);
extern "C" s32 sub_DllContest_000005D8(...);
extern "C" s32 sub_DllContest_000005E0(s32);
extern "C" s32 sub_DllContest_000005E8(void);
extern "C" s32 sub_DllContest_000005F0(void);
extern "C" s32 sub_DllContest_000005F8(void);
extern "C" s32 sub_DllContest_00000600(u8 *);
extern "C" s32 sub_DllContest_00000608(u8 *);











extern s32 data_DllContest_00015130;

extern "C" void sub_DllContest_0000EE4C(u8 *arg0) {
    s32 temp_r6;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    var_r5 = 0;
      s32 val = 0x30;
    s32* p_data_DllContest_000151305 = &data_DllContest_00015130;
    M2C_FIELD(arg0, s32 **, 0) = &(*p_data_DllContest_000151305);
    do {
        if (sub_DllContest_000005C8(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xCF4) + (temp_r6 = (var_r5 * 4) + val)), s32 *, 0)) != 0) {
            sub_DllContest_000005D0(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xCF4) + temp_r6), void **, 0));
        }
        switch (sub_DllContest_00000500(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xCF4) + temp_r6), s32 *, 0))) {
        case 0x15F: case 0x17E: case 0x17F: case 0x1A5: case 0x288: case 0x2A9: case 0x2CC:
            sub_DllContest_000005D8(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xCF4) + temp_r6), s32 *, 0), 0);
            break;
        }
        var_r5 += 1;
    } while (var_r5 < 4U);
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0xCD8);
    if (temp_r0_3 != 0) {
        M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
        M2C_FIELD(arg0, u8 ***, 0xCD8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xCD4) != 0) {
        _ZdlPv();
        {
            s32 *at_2 = &M2C_FIELD((arg0 + 0xC00), s32 *, 0xD4);
            *at_2 = 0;
        }
    }
    sub_DllContest_000005E0(M2C_FIELD(arg0, s32 *, 0xCB0));
    sub_DllContest_000005E0(M2C_FIELD(arg0, s32 *, 0xCB4));
    var_r5_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r5_2 * 4);
        if (M2C_FIELD(temp_r6_2, s32 *, 0xCB8) != 0) {
            sub_DllContest_000005E8();
            _ZdlPv();
            M2C_FIELD(temp_r6_2, s32 *, 0xCB8) = 0;
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 5U);
    var_r5_3 = 0;
    do {
        temp_r6_3 = arg0 + (var_r5_3 * 4);
        if (M2C_FIELD(temp_r6_3, s32 *, 0xCB0) != 0) {
            sub_DllContest_000005F0();
            _ZdlPv();
            M2C_FIELD(temp_r6_3, s32 *, 0xCB0) = 0;
        }
        var_r5_3 += 1;
    } while (var_r5_3 < 2U);
    u8 *arg0_sCD0 = arg0 + 0xCD0;
    if (M2C_FIELD(arg0_sCD0, s32 *, 0x0) != 0) {
        _ZdlPv();
        s32 const &c0 = 0;
        M2C_FIELD(arg0_sCD0, s32 *, 0x0) = c0;
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0xCF0);
    if (temp_r0_4 != 0) {
        M2C_FIELD(*temp_r0_4, s32 (**)(...), 8)(temp_r0_4);
        { u8 ** *at = &M2C_FIELD(arg0, u8 ***, 0xCF0); *at  = 0;
     }}
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0xCDC);
    if (temp_r0_5 != 0) {
        M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
        M2C_FIELD(arg0, u8 ***, 0xCDC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xCE0) != 0) {
        sub_DllContest_000005F8();
        _ZdlPv();
        M2C_FIELD(arg0, s32 *, 0xCE0) = 0;
    }
    u8 * arg0_in = arg0;
    { s32 r = sub_DllContest_00000600(arg0_in); s8 &f = M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0xCF4), s8 *, 0xA1); f = (r | f) != 0; }
    sub_DllContest_00000608(arg0_in);
}

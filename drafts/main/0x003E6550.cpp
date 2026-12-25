//! 0x003E6550 sub_main_003E6550
#include "types.h"
#include "main/Unk_main_Obj1E8.h"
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


extern "C" s32 sub_main_003469D4(...);
extern "C" s32 sub_main_003469E0(...);
extern "C" s32 sub_main_00361A10(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_main_00362AA4(...);
extern "C" s32 sub_main_00362B00(...);
extern "C" s32 sub_main_003E6F98(u8 *);
extern "C" s32 sub_main_003E76BC(u8 *);
extern "C" s32 sub_main_0041E670(...);
extern "C" s32 sub_main_004C6704(s32, int);
extern "C" s32 sub_main_004C8C88(...);










extern s32 data_003E6760;

extern "C" void sub_main_003E6550(u8 *arg0) {
    void *temp_r0_2;
    s32 temp_r5;
    u8 temp_r0;
    u8 * arg0_in = arg0;
    if (!((M2C_FIELD(arg0_in, Unk_main_Obj1E8 *, 0x28).Get1E8()) != (M2C_FIELD(arg0_in, s32 *, 0x18) + M2C_FIELD((arg0_in + 0x18), s32 *, 4)))) {
        u8 *part = arg0_in + 0x274;
        sub_main_00361A10(M2C_FIELD(part, void **, 0x0), 0, 0x5F, 1);
        sub_main_00362AA4(M2C_FIELD(arg0_in, s32 *, 0x274), 0, 0x3C, &data_003E6760);
        sub_main_00361A10(M2C_FIELD(arg0_in, void **, 0x274), 0, 0x3E, 0);
    } else {
        temp_r0 = M2C_FIELD(arg0_in, u8 *, 0x2A4);
        if (temp_r0 == 2) {
            sub_main_00361A10(M2C_FIELD(arg0_in, void **, 0x274), 0, 0x5F, 1);
            sub_main_00361A10(M2C_FIELD(arg0_in, void **, 0x274), 0, 0x3E, 0);
            sub_main_00362B00(M2C_FIELD(arg0_in, s32 *, 0x274), 0, 0x3C, sub_main_003469E0(arg0_in + 0x28, M2C_FIELD(arg0_in, s32 *, 0x18) + M2C_FIELD(arg0_in, s32 *, 0x1C)));
        } else {
            temp_r0_2 = M2C_FIELD(arg0_in, void **, 0x274);
            if (temp_r0 == 4) {
                goto block_7;
            }
            sub_main_00361A10(temp_r0_2, 0, 0x5F, 1);
            sub_main_00361A10(M2C_FIELD(arg0_in, void **, 0x274), 0, 0x3E, 1);
            sub_main_00362B00(M2C_FIELD(arg0_in, s32 *, 0x274), 0, 0x3C, sub_main_003469E0(arg0_in + 0x28, M2C_FIELD(arg0_in, s32 *, 0x18) + M2C_FIELD(arg0_in, s32 *, 0x1C)));
            temp_r5 = sub_main_004C8C88(sub_main_004C6704(M2C_FIELD(arg0_in, s32 *, 0x274), 0), 0x3E);
            sub_main_0041E670(M2C_FIELD(arg0_in, s32 *, 0x230), 0, sub_main_003469D4(arg0_in + 0x28, M2C_FIELD(arg0_in, s32 *, 0x18) + M2C_FIELD(arg0_in, s32 *, 0x1C)), temp_r5, 0, 0);
            if (M2C_FIELD(arg0_in, u8 *, 0x235) == 0) {
                goto block_8;
            }
        }
    }
    sub_main_00361A10(M2C_FIELD(arg0, void **, 0x274), 0, 0x63, 0);
    return;
block_7:
    sub_main_00361A10(temp_r0_2, 0, 0x5F, 1);
    sub_main_00361A10(M2C_FIELD(arg0, void **, 0x274), 0, 0x3E, 0);
    sub_main_00362B00(M2C_FIELD(arg0, s32 *, 0x274), 0, 0x3C, sub_main_003469E0(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x1C)));
    sub_main_003E76BC(arg0_in);
    return;
block_8:
    sub_main_003E6F98(arg0);
    return;
}

//! DllField:0x0001B95C sub_DllField_0001B95C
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000BF8(int);
extern "C" u32 sub_DllField_0008D428(u8 *, u16);

// 0x22-byte table entry (stride seen in the game's code)
struct FieldEntry {
    u8 kind;        // 0x00
    u8 pad1[5];
    u16 key;        // 0x06
    u8 pad2[6];
    u16 id;         // 0x0E
    u8 pad3[18];
};

extern FieldEntry data_DllField_000F1E24[];

//! DllField:0x0001B95C sub_DllField_0001B95C
extern "C" void sub_DllField_0001B95C(u8 *arg0, s32 arg1) {
    u16 temp_r0;
    u32 var_r4;
  u8 * arg0_l = arg0;
  s32 arg1_l = arg1;
    u16 var_r5 = 0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u8 *p3;
    u8 *p6;
    u8 temp_r0_4;
    FieldEntry *temp_r6;
    var_r4 = 0;
loop_1:
    temp_r6 = &data_DllField_000F1E24[var_r4];
    {
        u32 var_r4_in = var_r4;
        temp_r0 = (u16) var_r4_in;
    }
    if (!((u32) temp_r0 < 0x4CU)) {
        sub_DllField_00000330(0, 0, 0);
        var_r5 = 0;
        goto block_4;
    }
    var_r5 = data_DllField_000F1E24[temp_r0].id;
block_4:
    u16 a_72 = var_r5;
    temp_r0_2 = sub_DllField_0008D428(arg0_l, a_72);
    if (temp_r0_2 == -1U) {
        goto block_17;
    }
    if (temp_r0_2 >= 0x5AU) {
        goto block_19;
    }
    p3 = M2C_FIELD(arg0_l, u8 **, 0) + temp_r0_2;
    if (p3 == 0) {
        goto block_17;
    }
    if (!(*p3 & 1)) {
        goto block_17;
    }
    temp_r0_4 = temp_r6->kind;
    if (!(temp_r0_4 == 1)) {
        if (temp_r0_4 == 3) {
            goto block_12;
        }
        goto block_17;
    }
    if (temp_r6->key != arg1_l) {
        goto block_17;
    }
block_12:
    if (!(sub_DllField_00000BF8(0x64) >= (u32) M2C_FIELD(arg0_l, u32 *, 0x10))) {
        temp_r0_5 = sub_DllField_0008D428(arg0_l, var_r5);
        if (temp_r0_5 == -1U) {
            goto block_19;
        }
        if (temp_r0_5 >= 0x5AU) {
            goto block_19;
        }
        p6 = M2C_FIELD(arg0_l, u8 **, 0) + temp_r0_5;
        if (p6 == 0) {
            goto block_17;
        }
        *p6 = (u8) (*p6 | 2);
    }
block_17:
    var_r4 += 1;
    if (var_r4 < 0x4CU) {
        goto loop_1;
    }
    return;
block_19:
    sub_DllField_00000330(0, 0, 0);
    goto block_17;
}

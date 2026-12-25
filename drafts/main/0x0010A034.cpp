//! 0x0010A034 sub_main_0010A034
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


extern "C" s32 sub_main_0010E864(void);
extern "C" s32 sub_main_0010F150(void);
extern "C" s32 sub_main_0010FE20(int);
extern "C" s32 sub_main_00111F08(int);
extern "C" s32 sub_main_00112044(void);
extern "C" s32 sub_main_0011522C(void);
extern "C" s32 sub_main_00115958(void);
extern "C" s32 sub_main_00115970(void);
extern "C" s32 sub_main_00115988(void);
extern "C" s32 sub_main_0011AC6C(void);
extern "C" s32 sub_main_0011FD04(u8 *, int);
extern "C" s32 sub_main_0012084C(void);
extern "C" s32 sub_main_00125F50(void);
extern "C" s32 sub_main_00132F60(...);
extern "C" s32 sub_main_0016008C(...);
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(void* mutex);

















extern s32 data_005F5014;
extern s32 data_005F5048;
extern s32 data_0062F814;

extern "C" void sub_main_0010A034(u8 *arg0, s32 arg1) {
    s32 (***temp_r0)();
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    void *temp_r6;
    void *temp_r6_2;
    u32 var_r4;
    u32 var_r4_2;
    u8 **temp_r0_3;
    u8 *temp_r4;

    temp_r5 = data_0062F814;
    temp_r6 = (void *) (temp_r5 + 0x88);
    sub_main_00160294(temp_r6);
    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD((temp_r5 + (var_r4 * 4)), s32 (****)(), 8);
        if (temp_r0 != 0) {
            **temp_r0();
        }
        var_r4 += 1;
    } while (var_r4 < 0x20U);
    sub_main_0016035C(temp_r6);
    if (sub_main_0011AC6C() != 0) {
        sub_main_0010FE20(1);
        sub_main_0016008C(&data_005F5048);
        sub_main_00132F60(&data_005F5048);
    }
    sub_main_00125F50();
    sub_main_00111F08(1);
    if (sub_main_00112044() != 0) {
        sub_main_0010E864();
    }
    sub_main_0012084C();
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x24);
    M2C_FIELD(temp_r4, s8 *, 0x2F) = 0;
    if (arg1 == 0) {
        sub_main_0011FD04(temp_r4, 8);
    }
    M2C_FIELD(&data_005F5014, s8 *, 1) = 0;
    if (sub_main_0011522C() != 0) {
        temp_r0_2 = sub_main_0010F150();
        switch (temp_r0_2) {                        /* irregular */
        case 2:
            sub_main_00115988();
            break;
        case 0:
            sub_main_00115958();
            break;
        case 1:
            sub_main_00115970();
            break;
        }
    }
    temp_r5_2 = data_0062F814;
    temp_r6_2 = temp_r5_2 + 0x88;
    sub_main_00160294(temp_r6_2);
    var_r4_2 = 0;
    do {
        temp_r0_3 = M2C_FIELD((temp_r5_2 + (var_r4_2 * 4)), u8 ***, 8);
        if (temp_r0_3 != 0) {
            M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0x20U);
    sub_main_0016035C(temp_r6_2);
}

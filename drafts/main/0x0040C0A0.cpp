//@flags: fpreg
//! 0x0040C0A0 sub_main_0040C0A0
#include "types.h"
#include "Unk_main_vtable_005DF740.h"
#include <string.h>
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


extern "C" s32 sub_main_00410E9C(void);
extern "C" s32 sub_main_00410FC4(void);
extern "C" s32 sub_main_00411618(void);
extern "C" s32 sub_main_004E5FE0(u8 **);
extern "C" s32 sub_main_004E600C(u8 **);
extern "C" s32 sub_main_004E60C0(u8 *);
extern "C" s32 sub_main_004E60CC(u8 *);
extern "C" s32 sub_main_0056B3D8(void);








//! 0x0040C0A0 sub_main_0040C0A0
extern "C" s32 sub_main_0040C0A0(u8 *arg0, s32 arg1, s32 arg2, u8 **arg3) {
    u8** arg3_c32;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r3;
    u8 *var_r1;
    u8 *var_r4;
    u8 *var_r4_c;
    var_r4 = M2C_FIELD(arg0, u8 **, 0xA8);
    var_r4_c = var_r4;
    if (M2C_FIELD(arg0, u8 **, 0xAC) != var_r4_c) {
loop_1:
        if ((sub_main_004E60CC(var_r4_c) == arg2) && (sub_main_004E60C0(var_r4_c) == arg1)) {
            temp_ip = var_r4_c + 8;
            var_r1 = temp_ip;
            
            temp_r0 = arg0 + 0x98;
            temp_r3 = var_r4_c;
            u8 * temp_ip_in = temp_r3 + 8;
            if (M2C_FIELD(arg0, u8 **, 0xAC) != var_r1) {
                do {
                    memcpy(&M2C_FIELD(var_r4_c, s32 *, 0), &M2C_FIELD(var_r1, s32 *, 0), 8);
                    var_r1 += 8;
                    var_r4_c += 8;
                } while (M2C_FIELD(temp_r0, u8 **, 0x14) != var_r1);
            }
            s32 removed = (s32) (temp_ip_in - temp_r3) >> 3;
            u8 * temp_r0_t58 = temp_r0;
            {
                s32 first = M2C_FIELD(temp_r0_t58, s32 *, 0x10);
                u8 * temp_r0_t85 = temp_r0;
                s32 last = M2C_FIELD(temp_r0_t85, s32 *, 0x14);
                s32 count = (last - first) >> 3;
                { s32 *g_14 = &M2C_FIELD(temp_r0, s32 *, 0x14); (*g_14) = first + (count - removed) * 8; }
}
            sub_main_0056B3D8();
        } else {
            var_r4_c += 8;
            if (M2C_FIELD(arg0, u8 **, 0xAC) != var_r4_c) {
                goto loop_1;
            }
        }
    }
    arg3_c32 = arg3;
    reinterpret_cast<Unk_main_vtable_005DF740 *>(arg3_c32)->vf3();
    u8 **p3 = arg3_c32;
    sub_main_00411618();
    sub_main_004E600C(p3);
    sub_main_00410FC4();
    if (sub_main_004E5FE0(p3) != 0) {
        sub_main_00410E9C();
    }
    return 0;
}

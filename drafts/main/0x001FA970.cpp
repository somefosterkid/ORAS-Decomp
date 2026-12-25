//@flags: O2
//! 0x001FA970 sub_main_001FA970
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_main_flow_00100218_A0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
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


extern "C" s32 sub_main_00100218(Unk_main_flow_00100218_A0 *self, Unk_DllField_vtable_00107604 *, u32);
extern "C" u8 * sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_0016516C(...);
extern "C" u32 sub_main_001FB930(Unk_main_vtable_005DAE24 *self, u32, u8 *, s32 *);
extern "C" s32 sub_main_002E039C(s32 * *, Unk_main_vtable_005DAE24 *, Unk_main_vtable_005DAE24 *, s32);
extern "C" s32 sub_main_002E0560(s32 * *, s8 *, s32 *, int);
extern "C" s32 sub_main_002E0BE0(Unk_main_flow_00100218_A0 *, Unk_main_flow_00100218_A0 *, s32, s32 *);




extern s32 data_0068A53C;
extern s32 data_0068A53C;

extern "C" s32 sub_main_001FA970(Unk_main_vtable_005DAE24 *self, u32 arg1, s32 *arg2, s32 arg3) {
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp14C;
    s32 sp150;
    s32 sp154;
    s32 *sp0;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    Unk_main_flow_00100218_A0 sp40;
    Unk_main_vtable_005DAE24 *sp114;
    s8 sp118;
    s8 sp127;
    u32 sp134;
    s32 sp138;
    s32 sp13C;
    s32 sp140;
    s32 sp144;
    s32 sp148;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_sb;
    s32 var_r2;
    s32 var_sl;
    s8 *var_ip;
    s8 temp_r0_2;
    u32 var_r0;
    u8 var_r0_2;
    u8 var_r5;
    u8 *temp_r0;
    u8 *var_r1;
    u8 *var_r3;

    var_sl = 0;
    sp134 = 0;
    *arg2 = 0;
    if (M2C_FIELD( 0x1587A000, u8 *, 0) == 0) {
        return -0x375EF3EC;
    }
    sp0 = (s32 *)1;
    var_r0 = sub_main_001FB930(self, arg1, (u8 *)(&sp134), (s32 *) arg3);
    if (!(var_r0 & 0x80000000 & 0x80000000)) {
        if ((sp134 == 0) || (sp134 & 0xF) || (temp_r5 = sp134 - 0x20, sub_main_0016516C(&sp20, 0xE8BD8FF0, 0x12C), sp10 = sp30, sp14 = sp34, sp18 = sp38, sp1C = sp3C, sp0 = (s32 *)0x10, sub_main_002E0BE0(&sp40, (Unk_main_flow_00100218_A0 *)self, temp_r5, &sp10), (sub_main_00100218(&sp40, (Unk_DllField_vtable_00107604 *)(self + temp_r5), 0x20U) != 0))) {
            var_r0 = 0xC8A10C14;
        } else {
            temp_r0 = (u8 *)(self + sp134);
            var_r1 = temp_r0 - 0x30;
            var_r3 = (u8 *)(&data_0068A53C + 0x19);
            var_ip = &sp118;
            sp118 = M2C_FIELD(temp_r0, u8 *, -0x30) ^ M2C_FIELD( 0xE8BD8FF0, u8 *, 0x19);
            var_r5 = M2C_FIELD(var_r1, u8 *, 1);
            var_r0_2 = M2C_FIELD( 0xE8BD8FF0, u8 *, 0x1A);
            var_r2 = 7;
            do {
                var_r1 += 2;
                var_r3 += 2;
                M2C_FIELD(var_ip, s8 *, 1) = (s8) (var_r5 ^ var_r0_2);
                var_r5 = M2C_FIELD(var_r1, u8 *, 1);
                var_r0_2 = M2C_FIELD(var_r3, u8 *, 1);
                var_r2 -= 1;
                var_ip += 2;
                *var_ip = M2C_FIELD(var_r1, u8 *, 0) ^ M2C_FIELD(var_r3, u8 *, 0);
            } while (var_r2 != 0);
            temp_r5_2 = sp134 - 0x30;
            temp_r0_2 = M2C_FIELD((sp134 + 0xF + self), u8 *, -0x30) ^ M2C_FIELD( 0xE8BD8FF0, u8 *, 0x28);
            temp_sb = temp_r0_2 & 0xF;
            sp127 = temp_r0_2;
            sp114 = self;
            sp0 = &data_0068A53C;
            sub_main_0016516C(&sp148, 0xE8BD8FF0, 0x12C);
            sp138 = sp148;
            sp13C = sp14C;
            sp140 = sp150;
            sp144 = sp154;
            sub_main_002E0560(&sp0, &sp118, &sp138, 0x10);
            sub_main_002E039C(&sp0, sp114, sp114, temp_r5_2);
            temp_r0_3 = M2C_FIELD(((self + temp_r5_2) - temp_sb), s32 *, -4);
            if ((s32) (temp_r0_3 - M2C_FIELD( 0x1587A000, s32 *, 8)) > 0) {
                M2C_FIELD( 0x1587A000, s32 *, 8) = temp_r0_3;
                var_sl = (temp_r5_2 - temp_sb) - 4;
                var_r0 = 0;
            } else {
                sub_main_0015EBE0(self, sp134);
                var_r0 = 0xC8A10C14;
            }
        }
        if (!(var_r0 & 0x80000000 & 0x80000000)) {
            var_r0 = 0;
            if (arg2 != 0) {
                *arg2 = var_sl;
            }
        }
    }
    return (s32) var_r0;
}

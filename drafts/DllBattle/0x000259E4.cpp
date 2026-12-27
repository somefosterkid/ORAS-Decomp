//@flags: fpreg
//! DllBattle:0x000259E4 sub_DllBattle_000259E4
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


struct BtlEventLog {
    u16 id;
    u16 kind : 7;
    u16 count : 7;
    u16 rest : 2;
    u32 list[8];
};

extern "C" s32 sub_DllBattle_0001E750(u8 *, u8 *, s32, s32, u8 *);
extern "C" s32 sub_DllBattle_0006CF04(u8 *, u8 *, s32, BtlEventLog *);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int, s32, s32);









extern "C" void sub_DllBattle_000259E4(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    BtlEventLog *rec;
    BtlEventLog *rec_s;
    u8 who;
    s32 arg2_c = arg2;
    u8 * arg0_l = arg0;
    s32 arg3_l = arg3;
    u8 *arg1_s = arg1;
    u8 sp4;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 h0 = arg2_c;
    if (sub_DllBattle_0007A934(arg1, 0xD, arg2, arg3) != 0 && (temp_r0 = sub_DllBattle_0001E750(arg0_l, arg1_s, h0, arg3_l, &sp4), (temp_r0 != 0))) {
        rec = (BtlEventLog *) (arg0_l + 0x433C);
        temp_r0_c = temp_r0;
        BtlEventLog * h5 = rec;
        rec_s = h5;
        rec->kind = 2;
        rec->id = 0x17A;
        rec->count = 0;
        who = arg1_s[0x19];
        u8 h2 = who;
        BtlEventLog * h4 = rec;
        if (h4->count < 8) {
            u8 h1 = h2;
            h4->list[h4->count++] = h1;
        }
        u8 * h3 = arg1_s;
        if (sp4 == 0) {
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(4, h3[0x19]);
            sub_DllBattle_00071748(0x53, 1);
            sub_DllBattle_000716F0(arg0_l, 0x89);
            if (sub_DllBattle_00071668(0x53) != 0) {
                sub_DllBattle_000715CC();
            } else {
                sub_DllBattle_000715CC();
                return;
            }
        }
        sub_DllBattle_0006CF04(arg0_l, h3, temp_r0_c, rec_s);
        return;
    }
    return;
}

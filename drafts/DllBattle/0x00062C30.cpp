//! DllBattle:0x00062C30 sub_DllBattle_00062C30
#include "types.h"
#include "DllBattle/SmallOwned.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllBattle_00000490(int);
extern "C" s32 sub_DllBattle_00001930(s32, int);
/* Warning: missing "bx $lr" in last block of sub_DllBattle_00062C30 (.L63780). */



// the function after this one (a tail call the linker made a NOP)
extern "C" u8 *sub_DllBattle_00062D88(u8 *, int, int);
extern "C" u8 *sub_DllBattle_00062C30(u8 *arg0) {
    s16 temp_r1_2;
    s16 temp_r1_2_c;
    s32 temp_r0;
    s32 temp_r0_c;
    u8 *temp_r1;
    u8 *var_r0;
    if ((var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x98)(arg0)) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0x194) != 0) {
            M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x1AC), s32 (**)(...), 0xCC)(M2C_FIELD(arg0, u8 ***, 0x1AC));
        }
        var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0xE4)(arg0);
        if (var_r0 != 0) {
            var_r0 = M2C_FIELD(arg0, u8 **, 0xC0);
            if (var_r0 == 0) {
                if (M2C_FIELD(((u8 *) (arg0 + 0x100)), s8 *, 0x90) == 1) {
                    temp_r0 = sub_DllBattle_00000490(0x3E8);
                    temp_r0_c = temp_r0;
                    temp_r1 = (u8 *) (M2C_FIELD(arg0, s32 *, 0x164) + 0x274);
                    temp_r1_2 = M2C_FIELD(temp_r1, u16 *, 0x3A);
                    temp_r1_2_c = temp_r1_2;
                    if ((s32) (M2C_FIELD(temp_r1, s16 *, 0x38) + temp_r1_2_c) > temp_r0_c) {
                        const int &k13 = 0x13;
                        if (((s32) temp_r1_2_c > temp_r0_c) && (reinterpret_cast<Unk_DllBattle_vtable_000E5474 *>(arg0)->vf38() != 0) && (sub_DllBattle_00001930(M2C_FIELD(arg0, s32 *, 0x164), 2) != 0)) {
                            reinterpret_cast<Unk_DllBattle_vtable_000E5474 *>(arg0)->vf56(2);
                            var_r0 = (u8 *)0x13;
                            M2C_FIELD(arg0, s32 *, 0xC4) = k13;
                            /* Duplicate return node #11. Try simplifying control flow for better match */
                            return var_r0;
                        }
                        const int &k1 = 1;
                        if ((reinterpret_cast<Unk_DllBattle_vtable_000E5474 *>(arg0)->vf38() != 0) && (sub_DllBattle_00001930(M2C_FIELD(arg0, s32 *, 0x164), k1) != 0)) {
                            reinterpret_cast<Unk_DllBattle_vtable_000E5474 *>(arg0)->vf56(1);
                            M2C_FIELD(arg0, s32 *, 0xC4) = k13;
                            return (u8 *)0x13;
                        }
                        /* Duplicate return node #15. Try simplifying control flow for better match */
                        return arg0;
                    }
                }
                return arg0;
            }
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_r0;
    }
    return sub_DllBattle_00062D88(var_r0, 1, 0);
}

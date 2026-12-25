//@flags: fpreg
//! DllBattle:0x0003A094 sub_DllBattle_0003A094
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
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


extern "C" s32 sub_DllBattle_00000878(...);
extern "C" s32 sub_DllBattle_0007A934(...);
extern "C" u8 sub_DllBattle_000CF21C(...);



static __forceinline bool Is2(s32 obj, s32 v) { return obj != 0 && sub_DllBattle_00000878(obj, v) == 2; }
void sub_removed();
extern "C" void sub_DllBattle_0003A094(u8 *arg0) {
    s32 temp_r0;
    int var_r4;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *flags = arg0 + 0x400;
    if (flags[0x99] != 0) {
        {
            u8 *at_0 = &M2C_FIELD(arg0, u8 *, 0x499);
            *at_0 = 0U;
        }
        if (flags[0x9A] != 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *), 0xE0)(arg0) == 0) {
                for (var_r4 = 0; var_r4 < 6; var_r4++) {
                    u8 idx = var_r4;
                    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *, u8), 0x11C)(arg0, idx) != 0) {
                        temp_r7 = M2C_FIELD((arg0 + (idx * 4)), u8 **, 0x100);
                        if (temp_r7 != 0) {
                            if (M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0), u8 (**)(u8 *), 0x98)(temp_r7) != 0) {
                                {
                                    s32 c24_0 = M2C_FIELD(arg0, s32 *, 0x190);
                                    temp_r6 = M2C_FIELD((c24_0 + (idx * 4)), u8 **, 0x8E4);
                                }
                                u8 * arg0_in = arg0;
                                if (!((temp_r6 == 0) || (temp_r0 = sub_DllBattle_0007A934(M2C_FIELD(temp_r6, s32 *, 0xC), 0xE), !Is2(M2C_FIELD(temp_r6, s32 *, 0x40), temp_r0)))) {
                                    if (M2C_FIELD(temp_r7, u8 *, 0x196) == 0) {
                                        M2C_FIELD(temp_r7, u8 *, 0x196) = 1U;
                                        if (M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0), u8 (**)(u8 *), 0x54)(arg0_in) != 0) {
                                            reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0_in)->vf21();
                                            sub_DllBattle_000CF21C();
                                        }
                                    }
                                } else {
                                    if (M2C_FIELD(temp_r7, u8 *, 0x196) != 0) {
                                        M2C_FIELD(temp_r7, u8 *, 0x196) = 0U;
                                        if (M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0), u8 (**)(u8 *), 0x54)(arg0_in) != 0) {
                                            M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0), u8 (**)(u8 *), 0x54)(arg0_in);
                                            sub_removed();
                                        }
                                    }
                                }
                            }
                        }
                    }
                                    }
            }
        }
    }
}

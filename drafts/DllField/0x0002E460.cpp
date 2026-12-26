//! DllField:0x0002E460 sub_DllField_0002E460
#include "types.h"
extern "C" u8 * sub_DllField_000E5D98(void *);  //livegetter
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_00107794.h"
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


extern "C" s32 sub_DllField_00000328(int, int, int, s32);
extern "C" u32 sub_DllField_00000EB8(void *a, s32);
extern "C" u32 sub_DllField_00001B10(u8 **, s32, s32);
extern "C" s32 sub_DllField_0002E534(Unk_DllField_vtable_00107794 *self, s32);


extern "C" s32 sub_DllField_0002E460(Unk_DllField_vtable_00107794 *self, s32 arg1) {
    Unk_DllField_vtable_00107794 *self_c = self;
    s32 temp_r0;
    u8 var_r0;
    u32 temp_r0_2;
    u32 var_r4;
    u8 **temp_r0_3;
    u8 *temp_r8;
    temp_r0 = M2C_FIELD(self_c, s32 *, 0x28);
    temp_r8 = M2C_FIELD(arg1, u8 **, 0x48);
    switch (temp_r0) {
        /* irregular */
    case 2:
        var_r0 = 1;
        break;
    case 0:
        if (sub_DllField_0002E534(self_c, arg1) == 1) {
            sub_DllField_00000328(0xA00A1, 0, -1, 0);
block_7:
            M2C_FIELD(self_c, s32 *, 0x28) = (s32) (M2C_FIELD(self_c, s32 *, 0x28) + 1);
        }
        /* fallthrough */
    default:
block_8:
        var_r0 = 0;
        break;
    case 1:
        temp_r0_2 = sub_DllField_00001B10(M2C_FIELD(self_c, u8 ***, 0x3C), arg1, 0);
        s64 h1 = (s64) temp_r0_2;
        var_r4 = 0;
        if ((s32)(h1) > (s32)0) {
loop_13:
            temp_r0_3 = M2C_FIELD(self_c, u8 ***, 0x3C);
            if (M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u32), 0xF4)(temp_r0_3, var_r4) != 0) {
                var_r4 += 1;
                u32 h0 = temp_r0_2;
                if (h0 <= var_r4) {
                    goto block_15;
                }
                goto loop_13;
            }
        } else {
block_15:
            sub_DllField_00000EB8(M2C_FIELD(sub_DllField_000E5D98((void *)(temp_r8)), u8 **, 0x34), *(u32 *)((u8 *)self + 0x3C));
            goto block_7;
        }
        goto block_8;
    }
    return var_r0;
}

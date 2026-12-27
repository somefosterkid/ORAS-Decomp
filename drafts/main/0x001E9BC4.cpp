//@flags: fpreg
//! 0x001E9BC4 sub_main_001E9BC4
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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
extern "C" u8 sub_main_004C5018(const void *);

extern "C" u32 sub_0014EA9C(u32 a0, u32 a1, u32 a2);
extern "C" void *sub_main_003B63DC(u8 *p, u32 id);
extern "C" s32 sub_main_004D3024(void *p, s32 mode);
extern "C" u32 sub_main_0014FD54(void *p);
extern "C" u32 sub_main_001E87F8(u32 a0, u32 a1);
extern "C" u32 sub_main_00153310(void *p);
extern "C" u32 sub_main_001532D8(void *p);
extern "C" void sub_main_0016886C(u32 a0, u32 a1);
extern "C" u32 sub_main_00168A28(u32 a0);
extern "C" void sub_main_003B5638(void *arg0, u32 arg1);

extern "C" void sub_main_001E9BC4(u8 *param_1, u8 *param_2)
{
    u8 * param_1_l = param_1;
    if (M2C_FIELD(param_1_l, u32 *, 8) == 0) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    u32 uVar8 = 0;
    u32 uVar7 = 0;
    u8 * h1 = param_2;
    if (IsIndexValid(0, sub_main_004C5018(param_2))) {
        do {
            void *uVar1 = sub_main_003B63DC(param_2, uVar8);
            void * h2 = uVar1;
            if (sub_main_004D3024(uVar1, 2) == 0) {
                u32 uVar3 = sub_main_0014FD54(uVar1);
                uVar7 = uVar3;
                u32 uVar4 = sub_main_001E87F8(M2C_FIELD(param_1_l, u32 *, 8), 6);
                u32 iVar2 = sub_main_001E87F8(M2C_FIELD(h1, u32 *, 8), 7);
                switch (iVar2) {
                case 3:
                    if (uVar3 > uVar4) {
                        uVar7 = uVar4;
                    }
                    break;
                default:
                    if (iVar2 != 4 && (iVar2 != 5 || uVar3 >= uVar4)) {
                    } else {
                        uVar7 = uVar4;
                    }
                }
                u32 h0 = uVar7;
                if (uVar3 == h0) {
                } else {
                    u32 uVar5 = sub_main_00153310(uVar1);
                    u32 uVar6 = sub_main_001532D8(uVar1);
                    sub_main_0016886C(uVar5, uVar6);
                    uVar5 = sub_main_00168A28(h0 & 0xff);
                    sub_main_003B5638(h2, uVar5);
                }
            }
            uVar8 = uVar8 + 1;
            uVar7 = sub_main_004C5018(param_1);
        } while (uVar7 > uVar8);
    }
    return;
}

//@flags: fpreg
//! DllFieldEventFishing:0x000013C0 sub_DllFieldEventFishing_000013C0
#include "types.h"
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

extern "C" {
u8 *sub_DllFieldEventFishing_00000210(u8 *a);
s32 sub_DllFieldEventFishing_00000298(void *a);
u32 sub_DllFieldEventFishing_00000340(u8 **list);
s32 sub_DllFieldEventFishing_00000348(s32 a);
void sub_DllFieldEventFishing_00000350(u32 a, s32 b, s32 c, s32 d);
void sub_DllFieldEventFishing_00000238(s32 a, void *b);
void sub_DllFieldEventFishing_00000290(void *a, s32 b, f32 c);
void sub_DllFieldEventFishing_00000218(void *a, u32 b, u32 c);
void sub_DllFieldEventFishing_000011F8(u8 *a, s32 b, s32 c);
}

extern u8 data_DllFieldEventFishing_0000215C[];
extern u8 data_DllFieldEventFishing_00002074[];
extern u8 data_DllFieldEventFishing_0000204C[];

static __forceinline void Call1(const s32 &a0, void * const &a1) { sub_DllFieldEventFishing_00000238(a0, a1); }
extern "C" s32 sub_DllFieldEventFishing_000013C0(u8 *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x1C)) {
    default:
        {
            u32 slot = 0;
            u32 count = sub_DllFieldEventFishing_00000340(M2C_FIELD(arg0 + slot * 4, u8 ***, 0xC4));
            for (u32 i = 0; i < count; i++) {
                u8 **obj = M2C_FIELD(arg0 + slot * 4, u8 ***, 0xC4);
                if (M2C_FIELD(*obj, s32 (**)(u8 **, u32), 0xF4)(obj, i) == 0) {
                    return 3;
                }
            }
            M2C_FIELD(arg0, s32 *, 0xD0) = sub_DllFieldEventFishing_00000348(7) * 0xF + 0x1E;
            Call1(1, data_DllFieldEventFishing_0000215C);
            sub_DllFieldEventFishing_000011F8(arg0, 8, 1);
            {
                s32 k0 = 0x1E;
                f32 k1 = 0.5f;
                sub_DllFieldEventFishing_00000290(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), void **, 0x24), k0, k1);
            }
            return 4;
        }
    case 0:
        {
            if (sub_DllFieldEventFishing_00000298(M2C_FIELD(arg0, void **, 0x3C)) != 0) {
                u8 *sel;
                M2C_FIELD(arg0, s32 *, 0xD8) = 2;
                s32 kind = M2C_FIELD(sub_DllFieldEventFishing_00000210(M2C_FIELD(arg0, u8 **, 0x2C)), s32 *, 0x10);
                u8 rod = M2C_FIELD(arg0, u8 *, 0x40);
                u8 *base = (kind == 1 ? data_DllFieldEventFishing_00002074 : data_DllFieldEventFishing_0000204C) + 8;
                s32 n = M2C_FIELD(arg0, s32 *, 0xDC);
                sub_DllFieldEventFishing_00000218(M2C_FIELD(arg0, void **, 0x3C), ((u16 *) base)[n], rod);
                M2C_FIELD(arg0, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
            }
            break;
        }
    case 1:
        {
            s32 left = M2C_FIELD(arg0, s32 *, 0xD8) - 1;
            M2C_FIELD(arg0, s32 *, 0xD8) = left;
            if (!(left > 0)) {
                u8 **obj = M2C_FIELD(arg0, u8 ***, 0xC4);
                M2C_FIELD(*obj, s32 (**)(u8 **, s32), 0x48)(obj, 1);
                sub_DllFieldEventFishing_000011F8(arg0, 0xC, 0);
                sub_DllFieldEventFishing_00000350(0xA00AE, 0, -1, 0);
                M2C_FIELD(arg0, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
            }
            break;
        }
    }
    return 3;
}

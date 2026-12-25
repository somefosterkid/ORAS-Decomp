//@flags: fpreg
//! DllUSPassage:0x000003F0 sub_DllUSPassage_000003F0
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


extern "C" s32 sub_DllUSPassage_00000194(int, int, int, s32);
extern "C" u32 sub_DllUSPassage_0000019C(u8 **);


extern "C" s32 sub_DllUSPassage_000003F0(u8 *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x1C)) {
    case 0:
        {
            if (M2C_FIELD(arg0, s32 *, 0x28) > 0xA) {
                u8 *ptr2 = M2C_FIELD(arg0, u8 **, 0x20);
                if (M2C_FIELD(arg0, u32 *, 0x24) >= M2C_FIELD(ptr2, u32 *, 0x1C)) {
                    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
                } else {
                    u8 *slot;
                    sub_DllUSPassage_00000194(0xA0019, 0, -1, 0);
                    slot = M2C_FIELD(arg0, u8 **, 0x20) + (((u8) M2C_FIELD(arg0, u32 *, 0x24)) * 4);
                    M2C_FIELD(*M2C_FIELD(slot, u8 ***, 0x2C), s32 (**)(u8 **, s32), 0x1C)(M2C_FIELD(slot, u8 ***, 0x2C), 1);
                    M2C_FIELD(arg0, u32 *, 0x24) = (u32) (M2C_FIELD(arg0, u32 *, 0x24) + 1);
                    M2C_FIELD(arg0, s32 *, 0x28) = 0;
                }
            }
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
            break;
        }
    case 1:
        {
            u8 *temp_r4;
            u8 **o0;
            u8 **o1;
            u32 count;
            u32 i;
            sub_DllUSPassage_00000194(0xA013E, 0, -1, 0);
            temp_r4 = M2C_FIELD(arg0, u8 **, 0x20);
            o0 = M2C_FIELD(temp_r4, u8 ***, 0x24);
            u8 *ptr1 = M2C_FIELD(temp_r4, u8 **, 8);
            M2C_FIELD(*o0, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(o0, M2C_FIELD(ptr1, s32 *, 0x2C), M2C_FIELD(temp_r4, s32 *, 0xA4), 0, 0, -1, 0);
            o1 = M2C_FIELD(temp_r4, u8 ***, 0x24);
            u8 *ptr0 = M2C_FIELD(temp_r4, u8 **, 8);
            M2C_FIELD(*o1, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(o1, M2C_FIELD(ptr0, s32 *, 0x2C), M2C_FIELD(temp_r4, s32 *, 0xA8), 0, 1, -1, 0);
            count = sub_DllUSPassage_0000019C(M2C_FIELD(temp_r4, u8 ***, 0x24));
            for (i = 0; i < count; i++) {
                u8 **o2 = M2C_FIELD(temp_r4, u8 ***, 0x24);
                M2C_FIELD(*o2, s32 (**)(u8 **, u32, f32), 0xD4)(o2, i, 1.0f);
                u8 **o3 = M2C_FIELD(temp_r4, u8 ***, 0x24);
                M2C_FIELD(*o3, s32 (**)(u8 **, u32, f32), 0xCC)(o3, i, 0.0f);
            }
            u8 **o4 = M2C_FIELD(temp_r4, u8 ***, 0x24);
            M2C_FIELD(*o4, s32 (**)(u8 **, s32), 0x48)(o4, 1);
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
            break;
        }
    case 2:
        {
            u8 *temp_r5 = M2C_FIELD(arg0, u8 **, 0x20);
            u32 n = sub_DllUSPassage_0000019C(M2C_FIELD(temp_r5, u8 ***, 0x24));
            u32 j;
            s32 ok = 1;
            for (j = 0; j < n; j++) {
                u8 **o = M2C_FIELD(temp_r5, u8 ***, 0x24);
                if (M2C_FIELD(*o, s32 (**)(u8 **, u32), 0xF4)(o, j) == 0) {
                    ok = 0;
                    break;
                }
            }
            if (ok) {
                return 1;
            }
            break;
        }
    default:
        break;
    }
    return 0;
}

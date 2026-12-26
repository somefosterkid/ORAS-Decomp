//! DllPokeList:0x0000DFE4 sub_DllPokeList_0000DFE4
#include "types.h"
#include "MathTypes.h"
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


extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_00000484(s32);
extern "C" s32 sub_DllPokeList_00000744(void);
extern "C" s32 sub_DllPokeList_0000078C(int, float *);
extern "C" s32 sub_DllPokeList_00000794(int, int);
extern "C" s32 sub_DllPokeList_00006A04(void);
extern "C" s32 sub_DllPokeList_0000F62C(u8 *);







extern s32 data_DllPokeList_00011000;

#include "DllPokeList/Unk_DllPokeListVtable_00012B08.h"
extern "C" s32 sub_DllPokeList_0000DFE4(Unk_DllPokeListVtable_00012B08 *arg0) {
    Vec4 sp0;
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r3;
                s32 *at_2;
    temp_r0 = (*(s32 *)&arg0->m_124);
    switch (temp_r0) {
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    case 0:
        sub_DllPokeList_0000F62C(M2C_FIELD(((u8 *)arg0), u8 **, 0x94));
        temp_r0_2 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x94), u8 **, 0x28);
        M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0x3C), s8 *, 0x3C) = 0;
        sub_DllPokeList_00000484(M2C_FIELD(temp_r0_2, s32 *, 0x58));
        if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x94), u8 **, 0x28) == 0) {
            break;
        }
        sub_DllPokeList_00006A04();
        break;
    case 1:
        sp0.x = 0.0f;
        sp0.y = 0.0f;
        sp0.z = 0.0f;
        sp0.w = 1.0f;
        sub_DllPokeList_0000078C(2, &sp0.x);
        sub_DllPokeList_00000794(2, 8);
        if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x94), u8 **, 0x28) != 0) {
            sub_DllPokeList_00006A04();
            break;
        }
        (*(s32 *)&arg0->m_124) = (s32) ((*(s32 *)&arg0->m_124) + 1);
        return 0;
    case 2:
        if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x94), u8 **, 0x28) != 0) {
            sub_DllPokeList_00006A04();
        }
        temp_r3 = ((u8 *)arg0) + 0x11C;
        if (sub_DllPokeList_00000744() != 0) {
            M2C_FIELD(((u8 *)arg0), s32 *, 0x11C) = (s32) M2C_FIELD(((s32 *)data_DllPokeList_00011000), s32 *, 0x180);
            {
                at_2 = &M2C_FIELD(temp_r3, s32 *, 4);
                *at_2 = (s32) M2C_FIELD(((s32 *)data_DllPokeList_00011000), s32 *, 0x184);
            }
            {
                s32 *at_2 = &M2C_FIELD(temp_r3, s32 *, 8);
                *at_2 = 0;
            }
            temp_r0_3 = M2C_FIELD(M2C_FIELD(((u8 *)((u8 *)arg0)), u8 **, 0x94), u8 **, 0x28);
            M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0x3C), s8 *, 0x3C) = 1;
            sub_DllPokeList_00000484(M2C_FIELD(temp_r0_3, s32 *, 0x58));
        }
        return 0;
    }
    (*(s32 *)&arg0->m_124) = (s32) ((*(s32 *)&arg0->m_124) + 1);
    return 0;
}

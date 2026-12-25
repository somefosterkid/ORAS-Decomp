//! DllPuzzle:0x00000CF0 sub_DllPuzzle_00000CF0
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F458.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllPuzzle_00000180(u8 *);
extern "C" s32 sub_DllPuzzle_00000190(s32, s32, int, int);
extern "C" s32 sub_DllPuzzle_000001C8(void* owner);
extern "C" s32 sub_DllPuzzle_000001D0(...);
extern "C" s32 sub_DllPuzzle_000001D8(s32 *);
extern "C" s32 sub_DllPuzzle_000001E0(s32 *, s32, s32, s32, s32 *);
extern "C" s32 sub_DllPuzzle_000001E8(s32 *);
extern "C" s32 sub_DllPuzzle_000001F0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPuzzle_000001F8(void* allocation);
extern "C" s32 sub_DllPuzzle_00000200(s32 *);
extern "C" s32 sub_DllPuzzle_00000208(u8 *);
extern "C" s32 sub_DllPuzzle_00000210(u8 *);
extern "C" s32 sub_DllPuzzle_00000218(u8 *, int, int);
extern "C" s32 sub_DllPuzzle_00000220(u8 *);
extern "C" s32 sub_DllPuzzle_00000228(u8 *, int);
extern "C" s32 sub_DllPuzzle_00000230(u8 *);
extern "C" s32 sub_DllPuzzle_00000238(u8 *, f32);
extern "C" s32 sub_DllPuzzle_00000240(u8 *);
extern "C" s32 sub_DllPuzzle_00000248(u8 *, s32, int, int, int);
extern "C" s32 sub_DllPuzzle_00000250(s32, s32, int);
extern "C" s32 sub_DllPuzzle_00000258(void* p, void* obj, u32 a);
extern "C" u8 *sub_DllPuzzle_00000B74(u8 *);






















struct DllPuzzlePair {
    u32 a;
    u32 b;
};

struct DllPuzzleEntry {
    DllPuzzlePair p;
    s32 c;
};

extern DllPuzzleEntry data_DllPuzzle_000000E4[];

//! DllPuzzle:0x00000CF0 sub_DllPuzzle_00000CF0
extern "C" void sub_DllPuzzle_00000CF0(Unk_DllPuzzle_vtable_0000F458 *arg0) {
    s32 sp4[9];
    s32 sp28;
    s32 temp_r5;
    u8 *temp_r0;
    const DllPuzzleEntry *temp_r0_2;
    u8 *temp_r5_2;
    u8 *temp_r5_3;

    if ((((*(s32 *)&arg0->m_1c) - 0xFF00) - 0xFF) != 0) {
        if ((sub_DllPuzzle_000001D0(sub_DllPuzzle_000001C8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), void **, 0x14)), ((u8 *)arg0) + 0x14) != 0) && (arg0->m_20 == 0)) {
            temp_r5 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), s32 *, 4);
            sub_DllPuzzle_000001D8(sp4);
            sub_DllPuzzle_000001E0(sp4, temp_r5, (*(s32 *)&arg0->m_14), (*(s32 *)&arg0->m_18), &sp28);
            if (sub_DllPuzzle_000001E8(sp4) != 0) {
                sub_DllPuzzle_000001F0(0, 0, 0);
            }
            sub_DllPuzzle_000001F8(M2C_FIELD(((u8 *)arg0), void **, 0x14));
            (*(s32 *)&arg0->m_14) = sp28;
            sub_DllPuzzle_00000200(sp4);
            arg0->m_20 = 1U;
            M2C_FIELD(((u8 *)arg0), u8 **, 0x24) = sub_DllPuzzle_00000B74(((u8 *)arg0));
        }
        if ((arg0->m_20 == 1) && (sub_DllPuzzle_00000208(M2C_FIELD(((u8 *)arg0), u8 **, 0x24)) != 0)) {
            sub_DllPuzzle_00000210(M2C_FIELD(((u8 *)arg0), u8 **, 0x24));
            temp_r5_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x24);
            temp_r0 = M2C_FIELD(temp_r5_2, u8 **, 0x20);
            if (temp_r0 != 0) {
                M2C_FIELD(temp_r0, s32 *, 0x140) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x140) | 0x10);
            }
            temp_r0_2 = &data_DllPuzzle_000000E4[arg0->m_28];
            M2C_FIELD(temp_r5_2, s32 *, 0x230) = temp_r0_2->c;
            { DllPuzzlePair *at_2 = &M2C_FIELD(temp_r5_2, DllPuzzlePair *, 0x228); *at_2 = temp_r0_2->p; }
            M2C_FIELD(temp_r5_2, s8 *, 0x337) = 1;
            sub_DllPuzzle_00000218(temp_r5_2, 1, 0);
            sub_DllPuzzle_00000220(temp_r5_2);
            sub_DllPuzzle_00000228(temp_r5_2, 0);
            sub_DllPuzzle_00000230(temp_r5_2);
            M2C_FIELD(temp_r5_2, s8 *, 0x3F5) = 1;
            u8* a_60 = temp_r5_2;
            sub_DllPuzzle_00000238(a_60, 1.0f);
            sub_DllPuzzle_00000240(temp_r5_2);
            temp_r5_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x24);
            sp4[0] = 0;
            sub_DllPuzzle_00000248(temp_r5_3, (*(s32 *)&arg0->m_c), 0, 0, -1);
            sub_DllPuzzle_00000250((*(s32 *)&arg0->m_c), M2C_FIELD(temp_r5_3, s32 *, 0x1D0), 0);
            sub_DllPuzzle_00000258(M2C_FIELD(((u8 *)arg0), void **, 0xC), M2C_FIELD(temp_r5_3, void **, 0x1D0), 4);
            sub_DllPuzzle_00000250((*(s32 *)&arg0->m_c), M2C_FIELD(temp_r5_3, s32 *, 0x1DC), 0);
            sub_DllPuzzle_00000258(M2C_FIELD(((u8 *)arg0), void **, 0xC), M2C_FIELD(temp_r5_3, void **, 0x1DC), 5);
            sub_DllPuzzle_00000190((*(s32 *)&arg0->m_c), M2C_FIELD(temp_r5_3, s32 *, 0x1D0), 1, -1);
            sub_DllPuzzle_00000180(M2C_FIELD(((u8 *)arg0), u8 **, 0x24));
            M2C_FIELD(((u8 *)arg0), s8 *, 8) = 1;
        }
    }
}

//! DllPorocCase:0x000084AC sub_DllPorocCase_000084AC
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
#include "nw_ut_LinkIter.h"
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


extern "C" s32 sub_DllPorocCase_0000018C(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPorocCase_000006F4(int, int, int, s32);
extern "C" u64 sub_DllPorocCase_0000086C(s16, s32);
// the entry objects start 0x18 bytes (3 links) before their list link
extern "C" s32 sub_DllPorocCase_00000884(Unk_PorocLink *);
extern "C" s32 sub_DllPorocCase_0000088C(Unk_PorocLink *);
extern "C" s32 sub_DllPorocCase_0000089C(Unk_PorocLink *);
extern "C" s32 sub_DllPorocCase_00000984(void *, s32);
extern "C" s32 sub_DllPorocCase_000080DC(Unk_DllPorocCase_vtable_00010ADC *, int);

extern "C" void sub_DllPorocCase_000084AC(Unk_DllPorocCase_vtable_00010ADC *arg0, s32 arg1) {
    Unk_PorocLink *head = &arg0->m_128;
    Unk_PorocLink *node;
    for (node = head->next; nw::ut::LinkIter<Unk_PorocLink>(node) != nw::ut::LinkIter<Unk_PorocLink>(&arg0->m_128); node = node->next) {
        if ((sub_DllPorocCase_0000088C(node - 3) != 0) && (sub_DllPorocCase_0000089C(node - 3) == arg1)) {
            if (sub_DllPorocCase_00000984(arg0->m_10, arg1) == 0) {
                sub_DllPorocCase_000006F4(0x60004, 0, -1, 0);
            }
            arg0->m_11c = 0;
            sub_DllPorocCase_000080DC(arg0, 1);
            s16 temp_r7 = (s16)sub_DllPorocCase_00000884(node - 3);
            if ((arg0->m_dc % arg0->m_aa != 0) || (arg0->m_e2 != 0) || arg0->m_11c) {
                sub_DllPorocCase_0000018C(0, 0, 0);
            }
            s16 rel = temp_r7 - (arg0->m_dc / arg0->m_aa) * arg0->m_9c;
            arg0->m_102 = (s16)(rel / arg0->m_9c) * arg0->m_9c + rel % arg0->m_9c;
            arg0->m_120 = 0;
            arg0->m_11d = 1;
            return;
        }
    }
    if (arg1 < 0) {
        arg0->m_11d = 1;
        arg0->m_120 = (u8)(0 - arg1);
    }
}

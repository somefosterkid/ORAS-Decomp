//@flags: fpreg
//! DllDendouPC:0x0000128C sub_DllDendouPC_0000128C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllDendouPC/Unk_DllDendouPC_slot_0000128C.h"
#include "DllDendouPC/Unk_DllDendouPC_src_0000128C.h"
#include "DllDendouPC/Unk_DllDendouPC_this_0000128C.h"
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


extern "C" s32 sub_DllDendouPC_00000198(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllDendouPC_000001A0(...);
extern "C" s32 sub_DllDendouPC_000001D8(...);
extern "C" u8 *sub_DllDendouPC_000002E0(...);



extern s32 data_DllDendouPC_00004038;

extern "C" void sub_DllDendouPC_0000128C(Unk_DllDendouPC_this_0000128C *self, Unk_DllDendouPC_src_0000128C *arg1) {
    Unk_DllDendouPC_slot_0000128C *temp_r5;
    Unk_DllDendouPC_src_0000128C *temp_r6;
    s32 var_r4;
    var_r4 = 0;
    do {
        temp_r6 = &arg1[var_r4];
        const int &k0 = 0;
        if (!((u16) temp_r6->m_00 == 0)) {
            temp_r5 = &self->m_14[var_r4];
            temp_r5->m_0C = sub_DllDendouPC_000002E0(sub_DllDendouPC_000001D8(self->m_04, 1), M2C_FIELD(((s32 *)((u8 *)(&data_DllDendouPC_00004038) + (var_r4 * 4))), s32 *, 0));
            temp_r5->m_00 = (s16) (u16) temp_r6->m_00;
            {
                u8 *g_2 = &temp_r5->m_02;
                (*g_2) = temp_r6->m_14 & 0x1F;
                temp_r5->m_03 = (u8) ((u32) (temp_r6->m_14 << 0x19) >> 0x1E);
                temp_r5->m_05 = k0;
                temp_r5->m_04 = (u8) ((u32) (temp_r6->m_14 & 0x4000) >> 0xE);
                temp_r5->m_08 = temp_r6->m_0C;
                temp_r5->m_10 = 1;
                temp_r5->m_11 = k0;
                {
                    u32 k = 1U;
                    u32 k_2 = 1U;
                    sub_DllDendouPC_00000198(self->m_04, 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllDendouPC_00004038) + (var_r4 * 4))), u32 *, 0), k_2);
                }
                {
                    int k2 = 1;
                    sub_DllDendouPC_000001A0(self->m_04, 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllDendouPC_00004038) + (var_r4 * 4))), s32 *, 0), k2);
                }
            }
        } else {
            sub_DllDendouPC_00000198(self->m_04, 1U, M2C_FIELD(((s32 *)((u8 *)(&data_DllDendouPC_00004038) + (var_r4 * 4))), u32 *, 0), k0);
            sub_DllDendouPC_000001A0(self->m_04, 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllDendouPC_00004038) + (var_r4 * 4))), s32 *, 0), k0);
        }
        var_r4 += 1;
    } while (var_r4 < 6);
    return;
}

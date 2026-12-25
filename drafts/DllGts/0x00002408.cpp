//! DllGts:0x00002408 sub_DllGts_00002408
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllGts/Unk_DllGts_flow_0000215C_A0.h"
#include "Unk_DllGts_vtable_00020328.h"
#include "Unk_main_vtable_005DE89C.h"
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


extern "C" extern void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllGts_00000204(int, s32, int);
extern "C" u8 **sub_DllGts_0000020C(s32, int, s32);
extern "C" s32 sub_DllGts_00000214(...);
extern "C" s32 sub_DllGts_0000021C(...);
extern "C" s32 sub_DllGts_0000022C(...);
extern "C" s32 sub_DllGts_00000234(...);
extern "C" s32 sub_DllGts_0000023C(...);
extern "C" s32 sub_DllGts_0000215C(Unk_DllGts_flow_0000215C_A0 *self, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllGts_000022A4(Unk_DllGts_flow_0000215C_A0 *self, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllGts_0001133C(Unk_DllGts_vtable_00020328 *self, Unk_main_vtable_005DE89C *, s32, s32, Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllGts_00011430(Unk_DllGts_flow_0000215C_A0 *self, Unk_main_vtable_005DE89C *, s32);







extern s32 data_DllGts_0001DAB4;
extern s32 data_DllGts_0001DAC4;

extern "C" void sub_DllGts_00002408(Unk_DllGts_vtable_00020328 *self, s32 arg1, s32 arg2, Unk_main_vtable_005DE89C *arg3, u32 arg4) {
    Unk_main_vtable_005DE89C *temp_r5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r7;
    u32 temp_r1;
    u8 **var_r7;

    temp_r1 = self->m_10;
    temp_r5 = (Unk_main_vtable_005DE89C *)(arg2 + ((((s32) arg3 * 8) - ((int)arg3)) * 4));
    switch (temp_r1) {                              /* switch 1 */
    default:                                        /* switch 1 */
        sub_DllGts_000001FC(0U, 0U, 0U);
        return;
    case 0:                                         /* switch 1 */
        sub_DllGts_000022A4((Unk_DllGts_flow_0000215C_A0 *) self, temp_r5, (Unk_main_vtable_005DE89C *) arg4);
        sub_DllGts_0001133C(self, arg3, 0, 0, 0);
        return;
    case 1:                                         /* switch 1 */
        sub_DllGts_0000215C((Unk_DllGts_flow_0000215C_A0 *) self, temp_r5, (Unk_main_vtable_005DE89C *) arg4);
        sub_DllGts_0001133C(self, arg3, 0, 0, 0);
        return;
    case 2:                                         /* switch 1 */
        if (self->m_1c == arg4) {
            sub_DllGts_00000214(self->m_14, self->m_28, temp_r5->m_4, 0xD);
            sub_DllGts_0001133C(self, arg3, 0, 0, 0);
        } else {
            temp_r0 = sub_DllGts_00000204(0x10, M2C_FIELD(self->m_8, s32 *, 4), 1);
            if (temp_r0 == 0) {
                var_r7 = 0;
            } else {
                var_r7 = sub_DllGts_0000020C(temp_r0, 0x14, M2C_FIELD(self->m_8, s32 *, 4));
            }
            sub_DllGts_0000021C(self->m_20, M2C_FIELD((self->m_18 + (arg4 * 2)), u16 *, 0), var_r7);
            sub_DllGts_0000022C(self->m_14, self->m_28, temp_r5->m_4, var_r7);
            if (var_r7 != 0) {
                M2C_FIELD(*var_r7, s32 (**)(u8 **), 4)(var_r7);
            }
            temp_r7 = sub_DllGts_00000234(self->m_e0, M2C_FIELD((self->m_18 + (arg4 * 2)), u16 *, 0), 0);
            temp_r0_2 = sub_DllGts_0000023C(self->m_e0, M2C_FIELD((self->m_18 + (arg4 * 2)), u16 *, 0));
            if (temp_r7 != 0) {
                switch (temp_r0_2) {                /* switch 2; irregular */
                case 1:                             /* switch 2 */
                    sub_DllGts_0001133C(self, arg3, 1, 0, (Unk_main_vtable_005DE89C *)1);
                    break;
                case 2:                             /* switch 2 */
                    sub_DllGts_0001133C(self, arg3, 1, 1, 0);
                    break;
                }
            } else {
                sub_DllGts_0001133C(self, arg3, 1, 0, 0);
            }
        }
        sub_DllGts_00011430((Unk_DllGts_flow_0000215C_A0 *) self, (Unk_main_vtable_005DE89C *) temp_r5->m_4, 1);
        return;
    case 3:                                         /* switch 1 */
        sub_DllGts_00000214(self->m_14, self->m_28, temp_r5->m_4, M2C_FIELD(((s32 *)((u8 *)(&data_DllGts_0001DAB4) + (arg4 * 4))), s32 *, 0));
        sub_DllGts_0001133C(self, arg3, 0, 0, 0);
        /* Duplicate return node #24. Try simplifying control flow for better match */
        sub_DllGts_00011430((Unk_DllGts_flow_0000215C_A0 *) self, (Unk_main_vtable_005DE89C *) temp_r5->m_4, 1);
        return;
    case 4:                                         /* switch 1 */
        sub_DllGts_00000214(self->m_14, self->m_28, temp_r5->m_4, M2C_FIELD(((s32 *)((u8 *)(&data_DllGts_0001DAC4) + (arg4 * 4))), s32 *, 0));
        sub_DllGts_0001133C(self, arg3, 0, 0, 0);
        /* Duplicate return node #24. Try simplifying control flow for better match */
        sub_DllGts_00011430((Unk_DllGts_flow_0000215C_A0 *) self, (Unk_main_vtable_005DE89C *) temp_r5->m_4, 1);
        return;
    }
}

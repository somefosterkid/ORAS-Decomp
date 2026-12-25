//! DllConfig:0x000024B4 sub_DllConfig_000024B4
#include "types.h"
#include "DllConfig/Unk_DllConfig_flow_00001750_A0.h"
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


extern "C" s32 sub_DllConfig_00000188(void*, u32);
extern "C" s32 sub_DllConfig_00000310(...);
extern "C" s32 sub_DllConfig_00000400(...);
extern "C" s32 sub_DllConfig_00000408(...);




extern s32 data_DllConfig_00004284;

extern "C" void sub_DllConfig_000024B4(Unk_DllConfig_flow_00001750_A0 *arg0, s8 arg1) {
    s32 var_r2;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r0_4;
    s8 temp_r0;
    s8 temp_r0_3;
    u8 var_r1;

    temp_r0 = arg0->m_9c;
    if (temp_r0 != arg1) {
        if (temp_r0 != -1) {
            if ((s32) temp_r0 < 6) {
                sub_DllConfig_00000310((*(s32 *)&arg0->m_30), (u8) arg0->m_9c, 0x20000, 0);
                sub_DllConfig_00000310((*(s32 *)&arg0->m_30), (u8) ((u8) arg0->m_9c + 7), 0x20000, 0);
            } else if ((s32) temp_r0 < 8) {
                if ((u8) (temp_r0 - 6) == 1) {
                    var_r2 = 0x20;
                    var_r1 = 1;
                
                sub_DllConfig_00000310((*(s32 *)&arg0->m_34), var_r1, var_r2, 0);
            } else {
                    var_r2 = 0x20000;
                    var_r1 = 0;
                
                sub_DllConfig_00000310((*(s32 *)&arg0->m_34), var_r1, var_r2, 0);
            }}
        }
        arg0->m_9c = arg1;
        temp_r0_2 = sub_DllConfig_00000188(((u8 *)arg0), 0);
        temp_r0_2_c = temp_r0_2;
        sub_DllConfig_00000400(((u8 *)arg0) + 0x14, temp_r0_2_c, M2C_FIELD(((s32 *)((u8 *)(&data_DllConfig_00004284) + (arg0->m_9c * 0x18))), u8 *, 0x10), 1, 1);
        sub_DllConfig_00000408(((u8 *)arg0) + 0x14, temp_r0_2_c, M2C_FIELD(((s32 *)((u8 *)(&data_DllConfig_00004284) + (arg0->m_9c * 0x18))), u8 *, 0x10), 0);
        temp_r0_3 = arg0->m_9c;
        if ((s32) temp_r0_3 < 6) {
            sub_DllConfig_00000310((*(s32 *)&arg0->m_30), (u8) arg0->m_9c, 1, 0);
            sub_DllConfig_00000310((*(s32 *)&arg0->m_30), (u8) ((u8) arg0->m_9c + 7), 2, 0);
            return;
        }
        if ((s32) temp_r0_3 < 8) {
            { u32 *g_34 = &arg0->m_34; temp_r0_4 = (*(s32 *)&(*g_34));
            if ((u8) (temp_r0_3 - 6) != 1) {
                sub_DllConfig_00000310(temp_r0_4, 0U, 0x10, 0);
                return;
            }
            sub_DllConfig_00000310(temp_r0_4, 1U, 0x30, 0); }
}
    }
}

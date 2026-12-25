//! DllSangoZukan:0x00002EB4 sub_DllSangoZukan_00002EB4
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"
struct Unk_DllBattle_Obj8;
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


extern "C" u8 *sub_DllSangoZukan_000002E0(...);
extern "C" s32 sub_DllSangoZukan_00000300(s32, s32, s32);
extern "C" s32 sub_DllSangoZukan_00000320(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000328(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllSangoZukan_00000330(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllSangoZukan_000003D8(int, int, int, int);
extern "C" s32 sub_DllSangoZukan_000003E0(Unk_DllBattle_Obj8* pane, u32 id, f32 v);







extern "C" void sub_DllSangoZukan_00002EB4(Unk_DllSangoZukan_vtable_00030AA8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    temp_r1 = (*(s32 *)&arg0->m_38);
    temp_r0 = (*(s32 *)&arg0->m_44);
    if (temp_r1 == 0) {
        if (temp_r0 == 1) {
            temp_r0_2 = sub_DllSangoZukan_000002E0(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), u8 **, 0x40), s32 *, 0x40), 0);
            M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xFE) | 1);
            temp_r5 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), u8 **, 0x40);
            sub_DllSangoZukan_00000320(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x40), 0, 1);
            sub_DllSangoZukan_00000328(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x40), 0, 0.0f);
            sub_DllSangoZukan_000003E0(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x40), 0, 1.0f);
            sub_DllSangoZukan_00000330(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x40), 0, 1);
            M2C_FIELD(temp_r5, s32 *, 0x60) = 1;
        } else {
            sub_DllSangoZukan_000003D8(2, 0, 8, 0);
        }
        (*(s32 *)&arg0->m_38) = (s32) ((*(s32 *)&arg0->m_38) + 1);
    } else {
        if (temp_r0 != 1) {
            if (!(sub_DllSangoZukan_00000300(temp_r0, temp_r1, arg2) == 0)) {
                M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 0x58) = 5;
                M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 0x5C) = (s32) (*(s32 *)&arg0->m_48);
                (*(s32 *)&arg0->m_34) = 0;
                M2C_FIELD((((u8 *)arg0) + 0x34), s32 *, 4) = 0;
                (*(s32 *)&arg0->m_3c) = 0;
            }
            return;
        }
        temp_r0_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        temp_r1_2 = M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0x40), s32 *, 0x60);
        if (temp_r1_2 != 0 && temp_r1_2 != 3) {
            return;
        }
        M2C_FIELD(temp_r0_3, s32 *, 0x58) = 1;
        var_r0 = (*(s32 *)&arg0->m_40);
        if (!(var_r0 == 0)) {
            var_r0 = 1;
        }
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s8 *, 0x64) = (s8) var_r0;
        (*(s32 *)&arg0->m_34) = 0;
        M2C_FIELD((((u8 *)arg0) + 0x34), s32 *, 4) = 0;
        (*(s32 *)&arg0->m_3c) = 0;
    }
}

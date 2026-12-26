//@flags: fpreg
//! DllNuts:0x00004540 sub_DllNuts_00004540
#include "types.h"
#include "DllNuts/Unk_DllNuts_this_00004540.h"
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


extern "C" s32 sub_DllNuts_000001E8(u8 *, s32, u8, int, int);
extern "C" s32 sub_DllNuts_00000210(...);
extern "C" s32 sub_DllNuts_00000230(u8 *, s32, s32);
extern "C" s32 sub_DllNuts_00000238(u8 *, s32, u8);
extern "C" s32 sub_DllNuts_00000240(u8 *, s32, s32);
extern "C" s32 sub_DllNuts_00000248(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_DllNuts_000002D8(int, int, int, int);
extern "C" s32 sub_DllNuts_0000585C(u8 *, u32, s32);








extern s32 data_DllNuts_0000D2B0;

static __forceinline void Set3(s32 *d, s32 x, s32 y, s32 z) { d[2] = z; d[1] = y; d[0] = x; }
static __forceinline void Copy3(s32 *d, const s32 *s) { s32 x = s[0]; s32 y = s[1]; s32 z = s[2]; d[0] = x; d[1] = y; d[2] = z; }
static __forceinline bool BothPositive(s32 x, s32 y) { if (!(x > 0 && y > 0)) return 0; return 1; }
#include "DllNuts/NutsText.h"
extern "C" void sub_DllNuts_00004540(Unk_DllNuts_this_00004540 *arg0, s32 arg1) {
    Unk_DllNuts_this_00004540 *arg0_s = arg0;
    u32 var_r5;
    const int kHeld100017 = 0x100017;
    var_r5 = 0;
    for (;;) {
        s32 *temp_r7_5;
        s32 *temp_r7_4;
        s32 *temp_r7_3;
        s32 *temp_r7_2;
        s32 *temp_r7;
        u8 *temp_r4_2;
        u8 *temp_r4;
        u8 *temp_r2_2;
        u8 *temp_r2;
        u8 *temp_r1;
        u8 *temp_r0_2;
        u8 temp_r0;
        temp_r4 = ((u8 *)arg0) + (var_r5 * 0x2C);
        if (M2C_FIELD(temp_r4, s32 *, 0x80) == -1) goto block_31;
        temp_r0 = M2C_FIELD(temp_r4, u8 *, 0x88);
        switch (temp_r0) {
            case 6:
            goto sw0_6;
            case 0:
            M2C_FIELD(temp_r4, u8 *, 0x88) = 1U;
            goto block_31;
            case 1:
            temp_r7 = (s32 *)((u8 *)(&data_DllNuts_0000D2B0) + (var_r5 * 0x28));
            if (!(sub_DllNuts_00000248(M2C_FIELD(((u8 *)arg0), Unk_DllBattle_Obj8 **, 0xC), M2C_FIELD(temp_r7, u8 *, 0x1E)) == 0)) {
                if (sub_DllNuts_00000238(((u8 *)arg0) + 4, (*(s32 *)&arg0->m_C), M2C_FIELD(temp_r7, u8 *, 0x1E)) == 0) goto block_31;
                sub_DllNuts_00000210(((u8 *)arg0) + 4, (*(s32 *)&arg0->m_C), M2C_FIELD(temp_r7, u8 *, 0x1E));
                sub_DllNuts_000001E8(((u8 *)arg0) + 4, (*(s32 *)&arg0->m_C), M2C_FIELD(temp_r7, u8 *, 0x21), 1, 1);
                { u8 *g_88 = &M2C_FIELD(temp_r4, u8 *, 0x88); (*g_88) = 2U;
                goto block_31; }
}
            sub_DllNuts_000002D8(kHeld100017, 0, -1, 0);
            sub_DllNuts_000001E8(((u8 *)arg0) + 4, (*(s32 *)&arg0->m_C), M2C_FIELD(temp_r7, u8 *, 0x1E), 0, 1);
            sub_DllNuts_00000230(((u8 *)arg0) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7, s32 *, 0));
            temp_r0_2 = ((u8 *)arg0_s) + (M2C_FIELD(temp_r4, s32 *, 0x80) * 0xC);
                temp_r4_2 = temp_r4 + 0x74;
            {
                    { s32 *g_20 = &M2C_FIELD(temp_r0_2, s32 *, 0x20); s32 y = (*g_20);
                    s32 x = M2C_FIELD(temp_r0_2, s32 *, 0x1C);
                    s32 z = M2C_FIELD(temp_r0_2, s32 *, 0x24);
                    M2C_FIELD(temp_r4, s32 *, 0x70) = z;
                    M2C_FIELD(temp_r4, s32 *, 0x6C) = y;
                    M2C_FIELD(temp_r4, s32 *, 0x68) = x; }
}
            temp_r2 = ((u8 *)arg0_s) + (M2C_FIELD(temp_r4, s32 *, 0x80) * 0xC);
            temp_r2_2 = temp_r2 + 0x40;
                Copy3(&M2C_FIELD(temp_r4_2, s32 *, 0), &M2C_FIELD(temp_r2_2, s32 *, 0));
            goto block_31;
            case 2:
            sub_DllNuts_0000585C(((u8 *)arg0_s), var_r5, arg1);
            goto block_31;
            case 3:
            temp_r7_2 = (s32 *)((u8 *)(&data_DllNuts_0000D2B0) + (var_r5 * 0x28));
            if (sub_DllNuts_00000238(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_2, u8 *, 0x1F)) == 0) goto block_31;
            sub_DllNuts_00000210(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_2, u8 *, 0x1F));
            M2C_FIELD(temp_r4, u8 *, 0x88) = 6U;
            goto block_31;
            case 4:
            temp_r7_3 = (s32 *)((u8 *)(&data_DllNuts_0000D2B0) + (var_r5 * 0x28));
            if (sub_DllNuts_00000238(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_3, u8 *, 0x20)) == 0) goto block_31;
            sub_DllNuts_00000210(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_3, u8 *, 0x20));
            M2C_FIELD(temp_r4, u8 *, 0x88) = 6U;
            goto block_31;
            case 5:
            temp_r1 = M2C_FIELD(M2C_FIELD(((u8 *)arg0_s), u8 **, 0x18), u8 **, 0x4C);
            {
                NutsText size = M2C_FIELD(temp_r1, NutsText *, 0);
                if ((s32) size.w[1] > 0 && (s32) size.w[2] > 0) goto block_26;
                }
            sub_DllNuts_00000210(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(((s32 *)((u8 *)(&data_DllNuts_0000D2B0) + (var_r5 * 0x28))), u8 *, 0x1D));
            M2C_FIELD(temp_r4, u8 *, 0x88) = 6U;
            goto block_31;
block_26:
            temp_r7_4 = (s32 *)((u8 *)(&data_DllNuts_0000D2B0) + (var_r5 * 0x28));
            if (!(sub_DllNuts_00000238(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_4, u8 *, 0x1D)) == 0)) {
                sub_DllNuts_00000210(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_4, u8 *, 0x1D));
                M2C_FIELD(temp_r4, u8 *, 0x88) = 6U;
                goto block_31;
sw0_6:
                M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
                temp_r7_5 = (s32 *)((u8 *)(&data_DllNuts_0000D2B0) + (var_r5 * 0x28));
                if (sub_DllNuts_00000248(M2C_FIELD(((u8 *)arg0_s), Unk_DllBattle_Obj8 **, 0xC), M2C_FIELD(temp_r7_5, u8 *, 0x1C)) == 0) {
                    sub_DllNuts_000001E8(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_5, u8 *, 0x1C), 0, 1);
                    goto block_31;
                }
                if (sub_DllNuts_00000238(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_5, u8 *, 0x1C)) == 0) goto block_31;
                sub_DllNuts_00000210(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_5, u8 *, 0x1C));
                sub_DllNuts_00000210(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_5, u8 *, 0x1E));
                sub_DllNuts_00000210(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_5, u8 *, 0x21));
                sub_DllNuts_00000210(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_5, u8 *, 0x22));
                sub_DllNuts_00000210(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_5, u8 *, 0x1F));
                sub_DllNuts_00000210(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_5, u8 *, 0x20));
                sub_DllNuts_00000210(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_5, u8 *, 0x1D));
                { u8 *g_88 = &M2C_FIELD(temp_r4, u8 *, 0x88); (*g_88) = 0U;
                sub_DllNuts_00000240(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_5, s32 *, 0));
                M2C_FIELD(temp_r4, s32 *, 0x80) = -1; }
}
            default:
block_31:
            var_r5 += 1;
            if (var_r5 < 0xAU) continue;
            return;
            sub_DllNuts_000001E8(((u8 *)arg0_s) + 4, (*(s32 *)&arg0_s->m_C), M2C_FIELD(temp_r7_5, u8 *, 0x1C), 0, 1);
            goto block_31;
        }
        break;
    }
}

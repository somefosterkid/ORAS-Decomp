//! DllSangoIntro:0x0000425C sub_DllSangoIntro_0000425C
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

struct Unk_DllBattle_Obj8;
struct Unk_DllSangoIntro_Pane;

extern "C" s32 sub_DllSangoIntro_00000400(u32 a, u32 b, s32 c, u32 d);
extern "C" Unk_DllSangoIntro_Pane *sub_DllSangoIntro_00000438(Unk_DllBattle_Obj8 *set, u32 idx);
extern "C" s32 sub_DllSangoIntro_00000450(Unk_DllBattle_Obj8 *pane, u32 id, u32 on);
extern "C" s32 sub_DllSangoIntro_00000458(Unk_DllBattle_Obj8 *pane, u32 id, u32 on);
extern "C" f32 sub_DllSangoIntro_000004D0(void *a0, s32 a1);
extern "C" s32 sub_DllSangoIntro_00000530(Unk_DllBattle_Obj8 *pane, u32 id);
extern "C" f32 sub_DllSangoIntro_000006D0(void *a0, s32 a1);

extern "C" void sub_DllSangoIntro_0000425C(u8 *arg0) {
    switch (M2C_FIELD(arg0, u32 *, 0x20)) {
    default:
        return;
    case 1:
        {
            u8 var_r5;
            u32 level = (u32)((f32)M2C_FIELD(sub_DllSangoIntro_00000438(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), 0xC), u8 *, 0xB4) + 8.5f);
            if (level < 0xFFU) {
                var_r5 = (u8)level;
            } else {
                s32 h1 = 0;
                var_r5 = 0xFF;
                s32 h0 = 0;
                M2C_FIELD(arg0, u32 *, 0x20) = M2C_FIELD(arg0, u32 *, 0x20) + 1;
                sub_DllSangoIntro_00000450(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), h0, 0);
                sub_DllSangoIntro_00000458(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), h1, 1);
                sub_DllSangoIntro_00000450(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), 1, 0);
                sub_DllSangoIntro_00000458(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), 1, 1);
            }
            M2C_FIELD(sub_DllSangoIntro_00000438(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), 0xC), u8 *, 0xB4) = var_r5;
            break;
        }
    case 2:
        if (sub_DllSangoIntro_00000530(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), 0) != 0 && sub_DllSangoIntro_00000530(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), 1) != 0) {
            M2C_FIELD(arg0, u32 *, 0x20) = M2C_FIELD(arg0, u32 *, 0x20) + 1;
        }
        break;
    case 4:
        if (sub_DllSangoIntro_00000530(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), 2) != 0) {
            const s32 &k_8 = 3;
            sub_DllSangoIntro_00000450(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), k_8, 0);
            const s32 &k_10 = 3;
            sub_DllSangoIntro_00000458(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), k_10, 1);
            M2C_FIELD(arg0, u32 *, 0x20) = M2C_FIELD(arg0, u32 *, 0x20) + 1;
        }
        break;
    case 5:
        {
            f32 t = sub_DllSangoIntro_000006D0(M2C_FIELD(arg0, void **, 0x74), 3) + 1.001f;
            f32 thr = sub_DllSangoIntro_000004D0(M2C_FIELD(arg0, void **, 0x74), 3);
            if (t >= thr) {
                const s32 &k_5 = 4;
                const s32 &k_6 = 0;
                sub_DllSangoIntro_00000450(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), k_5, 0);
                const s32 &k_7 = 4;
                sub_DllSangoIntro_00000458(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), k_7, 1);
                const s32 &k = 5;
                const s32 &k_2 = 0;
                sub_DllSangoIntro_00000450(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), k, 0);
                const s32 &k_3 = 5;
                const s32 &k_4 = 1;
                sub_DllSangoIntro_00000458(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x74), k_3, k_4);
                sub_DllSangoIntro_00000400(0x1000C6, 0, -1, 0);
                M2C_FIELD(arg0, u32 *, 0x20) = 6U;
                M2C_FIELD(arg0, u32 *, 0x24) = 0U;
            }
            break;
        }
    case 6:
        {
            s32 n = M2C_FIELD(arg0, s32 *, 0x24) + 1;
            M2C_FIELD(arg0, s32 *, 0x24) = n;
            if (n >= 0xA) {
                sub_DllSangoIntro_00000400(0x1000CD, 0, -1, 0);
                M2C_FIELD(arg0, u32 *, 0x20) = 0U;
            }
            break;
        }
    }
}

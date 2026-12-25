//@flags: fpregNoai
//! DllBattle:0x00095B88 _ZN29Unk_DllBattle_vtable_000E5B10C1EP13Unk_main_HeapS1_fffj
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B10.h"
#include "DllBattle/BattleAppCtor.h"
#include "gdata/DllBattle.h"

// kept for its caller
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

struct Unk_main_Heap;

extern "C" void *sub_DllBattle_00001768(void *heap);
extern "C" void *sub_DllBattle_000001E0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" void *sub_DllBattle_00000B50(void *a, void *b);
extern "C" void sub_DllBattle_00001770(void *a, void *b);

extern "C" __softfp u8 *sub_DllBattle_00057FA8(Unk_main_Heap *heap, u32 arg1, u32 arg2, u32 arg3, u32 w0, u32 w1,
                                               u32 w2, f32 x, f32 y) {
    u8 *obj;

    obj = (u8 *)sub_DllBattle_00001768((u8 *)heap + 4) - 4;
    M2C_FIELD(obj, const void **, 0) = (const void *)(data_DllBattle_000E5E8C);
    u8 *obj_s = obj;
    M2C_FIELD(obj_s, f32 *, 0x1C) = x;
    M2C_FIELD(obj_s, f32 *, 0x20) = y;
    M2C_FIELD(obj_s, u32 *, 0x30) = 0xFFFF;
    M2C_FIELD(obj_s, u32 *, 0x34) = 0xFFFF;
    M2C_FIELD(obj_s, void **, 0xC) = 0;
    M2C_FIELD(obj_s, void **, 0x10) = 0;
    M2C_FIELD(obj_s, void **, 0x14) = 0;
    M2C_FIELD(obj_s, void **, 0x18) = 0;
    M2C_FIELD(obj_s, u8 *, 0x24) = 0;
    M2C_FIELD(obj_s, void **, 0xC) = sub_DllBattle_000001E0(arg1, arg2, arg3, 0, 0);

    if (M2C_FIELD(obj_s, void **, 0x10) != 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (M2C_FIELD(obj_s, void **, 0x10) == 0) {
        M2C_FIELD(obj_s, void **, 0x10) = sub_DllBattle_000001E0(w0, w1, w2, 0, 0);
    }

    if (M2C_FIELD(obj_s, void **, 0x14) != 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (M2C_FIELD(obj_s, void **, 0x14) == 0) {
        void *t14 = sub_DllBattle_000001E8(0xC, M2C_FIELD(obj_s, void **, 0xC));
        if (t14 != 0) {
            t14 = sub_DllBattle_00000B50(t14, M2C_FIELD(obj_s, void **, 0xC));
        }
        M2C_FIELD(obj_s, void **, 0x14) = t14;
    }

    if (M2C_FIELD(obj_s, void **, 0x18) != 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (M2C_FIELD(obj_s, void **, 0x18) == 0) {
        void *t18 = sub_DllBattle_000001E8(0xC, M2C_FIELD(obj_s, void **, 0xC));
        if (t18 != 0) {
            t18 = sub_DllBattle_00000B50(t18, M2C_FIELD(obj_s, void **, 0x10));
        }
        M2C_FIELD(obj_s, void **, 0x18) = t18;
    }

    sub_DllBattle_00001770(obj_s + 4, M2C_FIELD(obj_s, void **, 0xC));
    return obj_s;
}

extern "C" const Unk_DllBattle_LayoutTable<18, 7> data_DllBattle_000D8D90;
extern "C" const u8 data_DllBattle_000D8EBC[];
extern const Unk_DllBattle_CategoryRow20 data_DllBattle_000D8E6C[];
extern "C" void sub_DllBattle_00095544(Unk_DllBattle_vtable_000E5B10 *self, u32 a);
extern "C" void sub_DllBattle_000A0B30(Unk_DllBattle_vtable_000E5B10 *self, Unk_0014D580 *ctrl, u32 a, u32 b);

__softfp Unk_DllBattle_vtable_000E5B10::Unk_DllBattle_vtable_000E5B10(Unk_main_Heap *heap0, Unk_main_Heap *heap1,
                                                                    f32 x, f32 y, f32 value, u32 arg)
    : Unk_iface_btl_app_IActionSelect(heap0, 0x2D, 0x3000, heap1, 0x2E, 0x40000, Unk_DllBattle_MakePos(x, y))
{
    m_y = y;
    m_110 = 0;
    m_114 = 0;
    m_118 = 0;
    m_11c = 0;
    m_120 = 0;
    m_121 = 3;
    m_122 = 0x2D;
    m_128 = value;
    sub_DllBattle_00095544(this, arg);
    sub_DllBattle_000A0B30(this, m_110, 0x59, 4);
    const Unk_DllBattle_PaneRec *recs = data_DllBattle_000D8D90.m_recs;
    for (u32 j = 0; j < 7; j++) {
        sub_DllBattle_000004F8(m_110, recs[j].m_0, data_DllBattle_000D8D90.m_ids[recs[j].m_1], recs[j].m_4, recs[j].m_8);
    }
    Unk_main_Heap *heap = m_c;
    m_11c = new (heap) Unk_Tiny65_E(data_DllBattle_000D8EBC, 4, heap, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    m_118 = new (heap2) Unk_main_Sheet0034CE9C(heap2, device, 4, 0x2D);
    for (u8 i = 0; i < 4; i++) {
        const Unk_DllBattle_CategoryRow20 &r = data_DllBattle_000D8E6C[i];
        const s32 &k = 0;
        sub_DllBattle_00001720(m_118, m_c, i, m_110, r.m_0, r.m_8, r.m_9, r.m_a, r.m_b, r.m_c, k);
        if (!m_20 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_118, i, r.m_10);
        }
    }
}

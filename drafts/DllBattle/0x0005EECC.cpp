//@flags: fpreg
//! DllBattle:0x0005EECC _ZN29Unk_DllBattle_vtable_000E5F04C1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPos
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5F04.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"
#include "DllBattle/BtlEffSetup.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "Unk_Tiny65.h"
#include "main/Unk_0014D580.h"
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
extern "C" const Unk_DllBattle_LayoutTable<5, 5> data_DllBattle_000D8B68;

extern const u8 data_DllBattle_000D8CC4[];
extern const u8 data_DllBattle_00104B78[];
extern const Unk_DllBattle_CategoryRow data_DllBattle_000D8BCC[];

extern "C" void sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" void *sub_DllBattle_000001E8(u32 size, Unk_main_Heap *heap);
extern "C" u32 sub_DllBattle_00000B70(void *mgr, Unk_DllBattle_vtable_000E5E8C_Part *part, Unk_main_vtable_005DD6F8 *arc, u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00000B78(void *mgr, u32 handle, u32 size);
extern "C" void *sub_DllBattle_00001718(void *mem, const void *ent, int a2, Unk_main_Heap *heap, int a4, int a5);
extern "C" void *sub_DllBattle_000017A0(void *mem, Unk_main_Heap *heap, void *device, int a3, int a4);
extern "C" void sub_DllBattle_000016D8(Unk_main_Sheet0034CE9C *sheet, u32 index, u32 value);
extern "C" void sub_DllBattle_00001720(Unk_main_Sheet0034CE9C *sheet, Unk_main_Heap *heap, u32 index, Unk_0014D580 *ctrl, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);

static __forceinline void * Call1(void * a0, const void * a1, s32 a2, Unk_main_Heap * a3, const s32 &a4, s32 a5) { return sub_DllBattle_00001718(a0, a1, a2, a3, a4, a5); }
__softfp Unk_DllBattle_vtable_000E5F04::Unk_DllBattle_vtable_000E5F04(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_iface_btl_app_IPPSelect(heap0, 0x4b, 0x3000, heap1, 0x4c, 0x100000, pos)
{
    M2C_FIELD(this, u32 *, 0xd4) = 0;
    M2C_FIELD(this, u8 *, 0xd8) = 2;
    M2C_FIELD(this, u8 *, 0xd9) = 0;
    m_dc = 0;
    m_e0 = 0;
    m_e4 = 0;
    m_e8 = 0;
    m_ec = 0;
    m_ed = 0;
    m_ee = 0x1f;
    Unk_DllBattle_vtable_000E5E8C_Part *part = m_18;
    void *mgr = m_1c;
    {
        Unk_main_vtable_005DD6F8 arc(m_c, 5, 1);
        u32 r_ = sub_DllBattle_00000B70(mgr, part, &arc, 0xA, 1, 0x30);
        m_e0 = r_;
        sub_DllBattle_00000B78(mgr, r_, 0x10000);
        sub_DllBattle_00057EE0(this, m_e0);
        sub_DllBattle_00057E3C(this, m_e0);
        sub_DllBattle_00057D98(this, m_e0);
        sub_DllBattle_00057D1C(this);
        m_dc = static_cast<Unk_0014D580 *>(sub_DllBattle_000018B0(mgr, part, part, m_e0, 9, data_DllBattle_000D8B68.m_ids, 5, 0x1e, data_DllBattle_00104B78, 0, 0, 0));
        sub_DllBattle_00057C44(this, m_dc, 0x4C);
    }
    Unk_DllBattle_SetPanes(m_dc, data_DllBattle_000D8B68);
    Unk_main_Heap *heap = m_c;
    {
        void *tiny = 0;
        void *mem = sub_DllBattle_000001E8(sizeof(Unk_Tiny65_E), heap);
        if (mem != 0) {
            tiny = Call1(mem, data_DllBattle_000D8CC4, 5, heap, 0, 1);
        }
        m_e8 = static_cast<Unk_Tiny65_E *>(tiny);
    }
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    {
        void *mem2 = sub_DllBattle_000001E8(sizeof(Unk_main_Sheet0034CE9C), heap2);
        void *sheet;
        if (mem2 != 0) {
            { f32 arg1_4 = 0x1f; sheet = sub_DllBattle_000017A0(mem2, heap2, device, 5, arg1_4); }
        } else {
            sheet = 0;
        }
        m_e4 = static_cast<Unk_main_Sheet0034CE9C *>(sheet);
    }
    for (u32 i = 0; i < 5; i++) {
        Unk_main_Heap *h = m_c;
        const Unk_DllBattle_CategoryRow &r = data_DllBattle_000D8BCC[i];
        {
            Unk_main_Heap * h_in = h;
            sub_DllBattle_00001720(m_e4, h_in, i, m_dc, r.m_4, r.m_c, r.m_d, r.m_e, r.m_f, r.m_10, 0);
        }
        if (m_20 == 0 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_e4, i, r.m_14);
        }
    }
}

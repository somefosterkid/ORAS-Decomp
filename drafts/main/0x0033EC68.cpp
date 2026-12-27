//@flags: fpreg
//! 0x0033EC68 sub_main_0033EC68
#include "types.h"
#include "main/Unk_sub_main_0033E87C.h"
#include "Unk_U32Pair.h"
#include "main/Unk_sub_main_0033DC44_Arg0.h"
#include "main/Unk_sub_main_0033DC44_Arg1.h"
#include "main/Unk_main_00345B98.h"
#include "Unk_main_vtable_005DCD38.h"
#include "Unk_main_vtable_005DCCE8.h"

// kept for its caller
extern "C" void sub_0014E380();
extern "C" s32 sub_0010E080();
extern "C" s32 sub_00117550(s32, s32);
extern "C" s32 sub_004C80E0(s32, s32);
extern "C" s32 sub_004C812C(s32, s32);
extern "C" s32 sub_004C810C(s32, s32);
inline Unk_main_vtable_005DCC40::Unk_main_vtable_005DCC40()
: m_4(), m_10(0), m_14(0), m_2c(0), m_2d(1), m_2e(0), m_2f(1), m_30(1), m_31(0)
{
    sub_0014E380();
    m_18 = sub_0010E080();
    m_24 = sub_00117550(m_18, 1);
    m_1c = sub_004C80E0(m_18, 1);
    m_20 = sub_004C812C(m_18, 0);
    m_28 = sub_004C810C(m_18, 0);
}
Unk_main_vtable_005DCCE8::Unk_main_vtable_005DCCE8(void *a1, u32 a2, u32 a3)
: m_38(0), m_3c(0), m_40(0), m_44(), m_50(a2), m_54(a3), m_58(0), m_5c(0), m_60(0), m_64(0), m_65(0), m_66(0), m_67(0), m_68(1), m_69(0), m_6a(1), m_6b(1), m_6c(0), m_70(0x10000)
{
    m_34 = this;
}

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
extern "C" f32 data_0058BA6C;
extern "C" u8 data_0058BA9C[];
extern "C" u8 data_005DCD38[];

extern "C" u8 *sub_main_0033E184(u8 *arg0, u8 *obj, s32 a2, s32 a3);
extern "C" void sub_main_0033DC44(Unk_sub_main_0033DC44_Arg0 *param_1, Unk_sub_main_0033DC44_Arg1 *param_2, int param_3);
extern "C" void sub_main_0033DF28(u8 *self, u8 *obj, s32 arg2, s32 v2, s32 *slot, s32 one, s32 *tbl, s32 two, s32 arg3, s32 a, s32 one2, s32 zero);
extern "C" void sub_main_0033DF94(u8 *self, u8 *obj, s32 arg2, s32 v2, s32 *slot, s32 one, s32 *tbl, s32 two, s32 arg1_8, s32 one2, s32 zero, s32 eight);
extern "C" Unk_main_00345B98_Layout *sub_main_004C4DE0(Unk_main_00345B98_Screen *screen, u32 layout);
extern "C" u32 sub_main_00371EB4(Unk_main_00345B98_Layout *layout, u32 a, u32 b, u32 c, u32 d, f32 e);
extern "C" void sub_main_0033BA28(u8 *arg0, u8 *arg1, Unk_main_00345B98_Layout *layout, f32 *val, u32 one);
extern "C" void sub_main_0034B304(s32 a0, s32 a1, s32 a2);
extern "C" void sub_main_0033E87C(Unk_sub_main_0033E87C_Screen *screen, u32 slot, u32 anim, u8 flag, u32 value);
extern "C" void sub_main_00361A10(Unk_main_00345B98_System *system, u32 layout, u32 pane, u32 visible);
extern "C" void sub_main_0033DD4C(Unk_main_00345B98_Screen *screen, u32 layout, u32 pane, s32 message);
extern "C" void sub_main_0033BA20(u8 *self, u8 *inner);

static __forceinline s32 Piece1(u8 *self_in, s32 b, u8 *obj) {
    M2C_FIELD(self_in, u8 **, 0x00) = data_005DCD38;
    M2C_FIELD(self_in, s32 *, 0x9C) = b;
    M2C_FIELD(self_in, s32 *, 0x98) = 1;
    sub_main_0033DC44((Unk_sub_main_0033DC44_Arg0 *)self_in, (Unk_sub_main_0033DC44_Arg1 *)obj, 0);
}

static __forceinline void Step1(u8 *obj, s32 arg2, s32 arg3, s32 a, s32 *slot, u8 *self) {
    s32 *slot_s = slot;
    if (!(arg3 != 0 && a != 0)) {
        s32 kept = 2;
        {
            s32 arg5_10 = 0;
            sub_main_0033DF94(self, obj, arg2, 2, slot, 1, (s32 *)data_0058BA9C, 2, 0x46, 1, arg5_10, 8);
        }
    } else {
        sub_main_0033DF28(self, obj, arg2, 2, slot_s, 1, (s32 *)data_0058BA9C, 2, arg3, a, 1, 0);
    }
}
static __forceinline Unk_main_00345B98_Layout * Step2(u8 *self) {
    Unk_main_00345B98_Layout *layout = sub_main_004C4DE0((Unk_main_00345B98_Screen *)self, 1);
    Unk_main_00345B98_Layout *layout_s = layout;
    f32 s = data_0058BA6C;
    u32 r6 = sub_main_00371EB4(layout, 8, 3, 1, 0x3E, s);
    u32 r7 = sub_main_00371EB4(layout, 9, 3, 1, 0x3E, s);
    u32 r8 = sub_main_00371EB4(layout, 0xA, 4, 1, 0x3E, s);
    u32 sb = sub_main_00371EB4(layout, 0xB, 0, 1, 0x3E, s);
    u32 r0v = sub_main_00371EB4(layout_s, 0xC, 2, 1, 0x3E, s);
    if (!(r6 == 1 && r7 == 1 && r8 == 1 && sb == 1 && r0v == 1)) {
        sub_00126174(0, 0, 0);
    }
    return layout_s;
}
extern "C" u8 *sub_main_0033EC68(u8 *arg0, u8 *obj, s32 arg2, s32 arg3, Unk_U32Pair arg4) {
  Unk_U32Pair arg4_l = arg4;
  s32 arg3_l = arg3;
    s32 a = arg4_l.a;
    s32 b = arg4_l.b;
    s32 *slot = (s32 *)((u8 *)data_0058BA9C - 0x14);
    s32 ld0 = M2C_FIELD(obj, s32 *, 0x10); u8 *self = sub_main_0033E184(arg0, obj, ld0, M2C_FIELD(obj, s32 *, 0x10));
    s32 kept_2 = 0;
    M2C_FIELD(self, s32 *, 0x7C) = 0;
    M2C_FIELD(self, u8 **, 0x74) = data_005DCD38 + 0x44;
    M2C_FIELD(self, u8 **, 0x80) = obj;
    s32 r_ = Piece1(self, b, obj);
    Step1(obj, r_, arg3_l, a, slot, self);
    Unk_main_00345B98_Layout *layout = Step2(self);
    layout = sub_main_004C4DE0((Unk_main_00345B98_Screen *)self, 1);
    sub_main_0033BA28(self, obj, layout, &data_0058BA6C, 1);
    sub_main_0034B304(M2C_FIELD(self, s32 *, 0x10), 0x23, 0x60003);
    sub_main_0033E87C((Unk_sub_main_0033E87C_Screen *)self, 1, 0, 0, 0);
    sub_main_00361A10((Unk_main_00345B98_System *)M2C_FIELD(self, void **, 0x5C), 0, 0x6E, kept_2);
    Unk_main_00345B98_Screen * arg5_0 = (Unk_main_00345B98_Screen *)self;
    sub_main_0033DD4C(arg5_0, 1, 0, 0x1B);
    sub_main_00361A10((Unk_main_00345B98_System *)M2C_FIELD(self, void **, 0x5C), 1, 0x37, 0);
    sub_main_0033BA20(self, self + 0x74);
    return self;
}

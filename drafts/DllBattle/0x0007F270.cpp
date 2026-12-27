//@flags: fpreg
//! DllBattle:0x0007F270 sub_DllBattle_0007F270
#include "types.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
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

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllBattle_00000568(void *buf, void *tbl, u32 count, u32 size, u32 flags);
extern "C" void sub_DllBattle_00001C28(int which, s32 v, s32 *arr);
extern "C" void sub_DllBattle_00001C30(int which, float f);
extern "C" void sub_DllBattle_00001C38(int which, float f);
extern "C" void sub_DllBattle_00001C40(int which, float f);
extern s32 data_DllBattle_00002188;

static __forceinline f32 Value1(s32 v8c_1, const f32 k_1) { return ( f32 ) v8c_1 * k_1; }
static __forceinline s32 Step1(s32 v90, Unk_DllBattle_FxObj *arg1) { if ( v90 != 0xD0261 ) { switch ( M2C_FIELD ( arg1 , u16 * , 0x6E8 ) ) { case 1 : v90 = 0xD0264 ; break ; case 2 : v90 = 0xD0263 ; break ; case 3 : v90 = 0xD0262 ; break ; case 4 : v90 = 0xD0261 ; break ; default : v90 = 0xD0265 ; break ; } } return v90; }
extern "C" void sub_DllBattle_0007F270(Unk_DllBattle_ArgReader *arg0, Unk_DllBattle_FxObj *arg1, Unk_DllBattle_ArgCtx *arg2) {
    s32 sp0[14];
    s32 buf38[13];
    s32 v90, v9c, v8c, v88, v94, v98;
    u32 idx;
    f32 bias;
    f32 fv88;
    f32 fmid;
    const f32 k = 0.00787401572f;
    idx = arg2->m_c;
    sub_003C4E88(arg0, (u32 *)&v90, 1);
    sub_003C4E88(arg0, (u32 *)&v9c, 1);
    sub_003C4E88(arg0, (u32 *)&v8c, 1);
    sub_003C4E88(arg0, (u32 *)&v88, 1);
    sub_003C4E88(arg0, (u32 *)&v94, 1);
    sub_003C4E88(arg0, (u32 *)&v98, 1);
    if (idx >= 6U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (v90 == 0) {
        v90 = 0xD0038;
    }
    v90 = Step1(v90, arg1);
    sp0[0] = 0;
    sp0[6] = 0;
    s32 v88_in = v88;
    sp0[8] = -1;
    M2C_FIELD(sp0, s16 *, 0x34) = 0;
    sp0[9] = -1;
    sp0[10] = -1;
    sp0[127] = -1;
    sp0[12] = 0;
    M2C_FIELD(sp0, s16 *, 0x36) = 0;
    u8 *obj = sub_DllBattle_00000568(buf38, &data_DllBattle_00002188, 0xD, 4, 0) - 4;
    bias = 1.0f;
    M2C_FIELD(obj, f32 *, 0x38) = bias;
    M2C_FIELD(obj, s8 *, 0x3C) = 0x7F;
    M2C_FIELD(obj, s8 *, 0x3F) = 0;
    M2C_FIELD(obj, s16 *, 0x3D) = 0;
    M2C_FIELD(obj, s32 *, 0x40) = 0;
    M2C_FIELD(obj, s32 *, 0x44) = 0;
    M2C_FIELD(obj, s8 *, 0x48) = 0;
    M2C_FIELD(obj, s8 *, 0x49) = -1;
    M2C_FIELD(obj, s32 *, 0x50) = 0;
    if (v9c != -1) {
        sp0[3] = v9c;
        sp0[0] = 2;
    }
    if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0xE0)((u8 *)arg1) == 0) {
        f32 fv8c;
        if (v94 >= 0) {
            fmid = (f32)v94;
        } else {
            bias = 0.5f;
            fmid = (f32)(v94 + 0x7F) * bias;
        }
        fv8c = Value1(v8c, k);
        fv88 = (f32)v88_in * k;
        fmid = bias + fmid * k;
        sub_DllBattle_00001C28((u8)idx, v90, sp0);
        sub_DllBattle_00001C30((u8)idx, fv8c);
        sub_DllBattle_00001C38((u8)idx, fmid);
        sub_DllBattle_00001C40((u8)idx, fv88);
    }
    Unk_DllBattle_FxSlot *slot = arg1->m_474[idx];
    M2C_FIELD(slot, u8 *, 0xD9) = v98 != 0 ? 1 : 0;
}

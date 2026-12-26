//! DllBattle:0x00093F8C sub_DllBattle_00093F8C
#include "types.h"
#include "InlineCopy.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_Obj0.h"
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

extern u8 data_DllBattle_00104AC8[];

extern "C" s32 sub_DllBattle_00000188(u8 *, s32, s32);
extern "C" s32 sub_DllBattle_000001A0(u8 *, s32, void *);
extern "C" s32 sub_DllBattle_000001A8(u8 *, s32, s32);
extern "C" s32 sub_DllBattle_00000A00(s32, s32);
extern "C" s32 sub_DllBattle_000015E8(u8 *, u32, s32);
extern "C" s32 sub_DllBattle_000015F0(u32, s32, s32);
extern "C" s32 sub_DllBattle_000015F8(u8 *, u32, s32);
extern "C" s32 sub_DllBattle_00001600(u32, s32, s32);
extern "C" s32 sub_DllBattle_00001618(u8 *, s32);
extern "C" s32 sub_DllBattle_00001658(u8 *, u8 *, s32, s32);
extern "C" s32 sub_DllBattle_000016B8(u8 *, u8 *, s32, u8 *, s32);
extern "C" s32 sub_DllBattle_00001780(s32);
extern "C" s32 sub_DllBattle_00057768(u8 *, s32, void *);

extern "C" void sub_DllBattle_00093F8C(u8 *arg0, u8 *arg1) {
    CopyBlockTo<u32, 4>(reinterpret_cast<u32 *>(arg0 + 0xD4), reinterpret_cast<const u32 *>(arg1));
    { u8 **at_0 = &M2C_FIELD(arg0, u8 **, 0xE4); *at_0 = M2C_FIELD(arg1, u8 **, 0x10); }
    Unk_main_vtable_005DE89C *sl = M2C_FIELD(arg1, Unk_DllBattle_PokeParam **, 4)->GetCore();
    const int &k0 = 0;
    u8 *t = M2C_FIELD(data_DllBattle_00104AC8, u8 **, 4);
    s32 a = sub_DllBattle_00001618((arg0 + 4), k0);
    s32 b = sub_DllBattle_00001618((arg0 + 4), 1);
    u8 *c = M2C_FIELD(data_DllBattle_00104AC8, u8 **, 8);
    sub_DllBattle_00000188(t, 0x3F, a);
    sub_DllBattle_000001A0(c, 0, sl);
    sub_DllBattle_000001A8(c, b, a);
    sub_DllBattle_00001658((arg0 + 4), M2C_FIELD(arg0, u8 **, 0xEC), 0x65, b);
    Unk_DllBattle_Obj0 *p = M2C_FIELD(arg0, Unk_DllBattle_Obj0 **, 0xD8);
    s32 k = static_cast<s32>(p->Get0() );
    s32 d = sub_DllBattle_00001618((arg0 + 4), 0);
    sub_DllBattle_00000A00(k, d);
    sub_DllBattle_00001658((arg0 + 4), M2C_FIELD(arg0, u8 **, 0xEC), 4, d);
    u8 *w1 = M2C_FIELD(data_DllBattle_00104AC8, u8 **, 4);
    s32 e = sub_DllBattle_00001780(k);
    if (e == 0) {
        sub_DllBattle_000016B8((arg0 + 4), M2C_FIELD(arg0, u8 **, 0xEC), 6, w1, 9);
        sub_DllBattle_000015F8((arg0 + 4), (u32)(M2C_FIELD(arg0, u8 **, 0xEC)), 6);
    } else if (e == 1) {
        sub_DllBattle_000016B8((arg0 + 4), M2C_FIELD(arg0, u8 **, 0xEC), 6, w1, 0xA);
        sub_DllBattle_000015F8((arg0 + 4), (u32)(M2C_FIELD(arg0, u8 **, 0xEC)), 6);
    } else {
        sub_DllBattle_000015E8((arg0 + 4), (u32)(M2C_FIELD(arg0, u8 **, 0xEC)), 6);
    }
    sub_DllBattle_00057768(arg0, 0, p);
    u8 *q = M2C_FIELD(arg0, u8 **, 0xDC);
    u8 *w2 = M2C_FIELD(data_DllBattle_00104AC8, u8 **, 4);
    u8 * q_in = q;
    {  s32 k2 = 0x4E; sub_DllBattle_000016B8((arg0 + 4), M2C_FIELD(arg0, u8 **, 0xEC), 0x63, w2, k2);
     }if (q_in != 0) {
        sub_DllBattle_00057768(arg0, 1, q_in);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD4) != 0) {
        sub_DllBattle_000015F0(M2C_FIELD(arg0, u32 *, 0xF4), 0, 1);
    } else {
        sub_DllBattle_00001600(M2C_FIELD(arg0, u32 *, 0xF4), 0, 1);
    }
    u8 *q2 = M2C_FIELD(arg0, u8 **, 0xE0);
    u8 *w3 = M2C_FIELD(data_DllBattle_00104AC8, u8 **, 4);
    sub_DllBattle_000016B8((arg0 + 4), M2C_FIELD(arg0, u8 **, 0xEC), 0x6C, w3, 0x4D);
    if (q2 != 0) {
        sub_DllBattle_00057768(arg0, 2, q2);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD5) != 0) {
        sub_DllBattle_000015F0(M2C_FIELD(arg0, u32 *, 0xF4), 2, 1);
    } else {
        sub_DllBattle_00001600(M2C_FIELD(arg0, u32 *, 0xF4), 2, 1);
    }
    u8 *q3 = M2C_FIELD(arg0, u8 **, 0xE4);
    u8 *w4 = M2C_FIELD(data_DllBattle_00104AC8, u8 **, 4);
    sub_DllBattle_000016B8((arg0 + 4), M2C_FIELD(arg0, u8 **, 0xEC), 0x6A, w4, 0x4F);
    if (q3 != 0) {
        sub_DllBattle_00057768(arg0, 3, q3);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD6) != 0) {
        sub_DllBattle_000015F0(M2C_FIELD(arg0, u32 *, 0xF4), 1, 1);
    } else {
        sub_DllBattle_00001600(M2C_FIELD(arg0, u32 *, 0xF4), 1, 1);
    }
}

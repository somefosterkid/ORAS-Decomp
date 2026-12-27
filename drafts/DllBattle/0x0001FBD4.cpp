//@flags: fpreg
//! DllBattle:0x0001FBD4 sub_DllBattle_0001FBD4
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

extern "C" s32 sub_DllBattle_000003A8(u32 a, s8 b, u32 c);
extern "C" s32 sub_DllBattle_0007A934(void *a0, s32 a1);
extern "C" s32 sub_DllBattle_0007A85C(u8 *p);
extern "C" void sub_DllBattle_000718D0(void);
extern "C" void sub_DllBattle_0007180C(s32 key, ...);
extern "C" void sub_DllBattle_0006D9E0(u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_DllBattle_000716F0(u8 *flow, u32 event);
extern "C" s32 sub_DllBattle_00071668(s32 a0);
extern "C" void sub_DllBattle_000715CC(void);
extern "C" void sub_DllBattle_0007132C(u8 *buf, s32 cmd, s32 arg, ...);
extern "C" u32 sub_DllBattle_00070FD0(u8 *state);
extern "C" void sub_DllBattle_00071748(s32 key, s32 value);
extern "C" s32 sub_DllBattle_00071934(u8 *ctx, u8 *record);
extern "C" u32 sub_DllBattle_00071F78(u8 *p, u32 b, u32 c, u32 d, ...);
extern "C" s32 sub_DllBattle_00068120(u8 *a, u8 *b, u8 *c, u32 d, u32 e, u32 f, u32 g, u32 h);

// the record at flow +0x433c: nine words, a 7 bit count in its second halfword
static inline void BtlRecordClear(u8 *rec, u32 v = 0)
{
    M2C_FIELD(rec, u32 *, 0x0) = v;
    M2C_FIELD(rec, u32 *, 0x4) = v;
    M2C_FIELD(rec, u32 *, 0x8) = v;
    M2C_FIELD(rec, u32 *, 0xC) = v;
    M2C_FIELD(rec, u32 *, 0x10) = v;
    M2C_FIELD(rec, u32 *, 0x14) = v;
    M2C_FIELD(rec, u32 *, 0x18) = v;
    M2C_FIELD(rec, u32 *, 0x1C) = v;
    M2C_FIELD(rec, u32 *, 0x20) = v;
    M2C_FIELD(rec, u16 *, 0x2) = (u16)(M2C_FIELD(rec, u16 *, 0x2) & ~0x7F);
}

static __forceinline void Piece1(u8 t, u8 * v1_1, u8 v2_1) { sub_DllBattle_00071F78( v1_1 , 0x29, v2_1 , 4, (u32)t); }
static __forceinline s32 Step1(u8 *arg3, s8 *arg4, u8 *arg2_c, u8 *arg1_in, u8 *arg0_in, u8 *state) {
    u32 st = sub_DllBattle_00070FD0(state);
    u8 *rec = ((u8 *) (arg0_in + 0x4000)) + 0x33C;
    BtlRecordClear(rec, st);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, M2C_FIELD(arg1_in, u8 *, 0x19));
    sub_DllBattle_0007180C(4, M2C_FIELD(arg2_c, u8 *, 0x19));
    sub_DllBattle_0007180C(0x12, (s32)M2C_FIELD(arg3, u16 *, 0));
    sub_DllBattle_0007180C(0x16, M2C_FIELD(arg3, u8 *, 6));
    sub_DllBattle_0007180C(0x19, M2C_FIELD(arg3, u32 *, 0xC));
    sub_DllBattle_0007180C(0x40, rec);
    sub_DllBattle_00071748(0x41, 0);
    sub_DllBattle_00071748(0x53, 0);
    sub_DllBattle_000716F0(arg0_in, 0xB2);
    bool took = sub_DllBattle_00071668(0x41) != 0;
    if (took) {
        sub_DllBattle_000715CC();
        sub_DllBattle_00071934(arg0_in, rec);
        BtlRecordClear(rec);
    } else {
        sub_DllBattle_000715CC();
    }
    u8 * arg1_in_3 = arg1_in;
    M2C_FIELD(state, u32 *, 0) = st;
    if (took) {
        s32 ret = 0;
        *arg4 = 1;
        return ret;
    }
    u8 * arg1_in_2 = arg1_in_3;
    u8 t = (u8)(M2C_FIELD(arg2_c, u8 *, 0x19) + 1);
    u8 *part_2 = arg1_in_2 + 0x169;
    s32 val = 8;
    M2C_FIELD(part_2, u8 *, 0x0) = (u8)(M2C_FIELD(part_2, u8 *, 0x0) | val);
    u32 st_in = st;
    s32 kept = 3;
    sub_DllBattle_00071F78(M2C_FIELD(arg0_in, u8 **, 0xC), 0x1B, M2C_FIELD(arg1_in_2, u8 *, 0x19), kept);
    M2C_FIELD(arg2_c, u8 *, 0x169) = (u8)(M2C_FIELD(arg2_c, u8 *, 0x169) | 8);
    u8 *part = arg0_in + 0xC;
    u8 * arg2_in_2 = arg2_c;
    sub_DllBattle_00071F78(M2C_FIELD(part, u8 **, 0x0), 0x1B, M2C_FIELD(arg2_in_2, u8 *, 0x19), kept);
    Piece1(t, M2C_FIELD(arg0_in, u8 **, 0xC), M2C_FIELD(arg1_in_2, u8 *, 0x19));
    M2C_FIELD(arg1_in_2, u8 *, 0x171) = t;
    u32 e = (((u32)M2C_FIELD(arg1_in_2, u8 *, 0x19)) << 3) & 0x1F8U;
    sub_DllBattle_00068120(arg0_in, arg2_c, arg1_in_2, 0x21, e | 3U, st_in, st_in, st_in);
    return 1;
}
static inline void Part_sub_DllBattle_0001FBD4(u8 *arg0_in, u8 *ent) {
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, M2C_FIELD(ent, u8 *, 0x19));
    sub_DllBattle_0006D9E0(0x36, 0x1000, 0x19A, 0x20000);
    sub_DllBattle_000716F0(arg0_in, 0x84);
}
extern "C" s32 sub_DllBattle_0001FBD4(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s8 *arg4)
{
    s32 h1 = 0;
    u8 *arg2_c = arg2;
    u8 * arg2_c_self = arg2_c;
    u8 * arg1_in = arg0;
    *arg4 = 0;
    u8 * arg2_in = arg2_c_self;
    if (sub_DllBattle_0007A934(arg2_in, 0xD) == 0 || M2C_FIELD(arg2_c_self, u16 *, 0x208) != 0) {
        return 0;
    }
    if (sub_DllBattle_0007A85C(arg2_c_self) != 0x12) {
        return 0;
    }
    u8 idx = M2C_FIELD(arg2_c_self, u8 *, 0x19);
    u8 *tbl = M2C_FIELD(arg0, u8 **, 0x8);
    if ((u32)idx >= 0x18U) {
        sub_DllBattle_000003A8(0, h1, 0);
    }
    u8 *slot = tbl + idx * 4;
    if (M2C_FIELD(slot, u8 **, 0x84) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u8 * arg0_in = arg2;
    u8 *ent = M2C_FIELD(slot, u8 **, 0x84);
    Part_sub_DllBattle_0001FBD4(arg0_in, ent);
    s32 scale = sub_DllBattle_00071668(0x36);
    sub_DllBattle_000715CC();
    u32 prod = (u32)M2C_FIELD(ent, u16 *, 0x150) * (u32)scale;
    u32 q = prod >> 12;
    if ((prod & 0xFFFU) > 0x800U) {
        q += 1;
    }
    s32 h2 = 0xFFFF0000;
    if (q != 0 && q >= 0x7D0U) {
        s32 val = 0x4CC;
        u8 val_2 = M2C_FIELD(arg2_c_self, u8 *, 0x19);
        s32 val_4 = (s32)h2;
        sub_DllBattle_0007132C(M2C_FIELD(arg0_in, u8 **, 0xC), 0x6A, val, val_2, val_4);
        s32 ret_3 = 0;
        *arg4 = 1;
        return ret_3;
    }
    u8 *state = ((u8 *) (arg0_in + 0x4000)) + 0x37C;
    if ((M2C_FIELD(arg2_c_self, s8 *, 0x166) & 0x80) != 0) {
        u8 val_3 = M2C_FIELD(arg2_c_self, u8 *, 0x19);
        sub_DllBattle_0007132C(M2C_FIELD(arg0_in, u8 **, 0xC), 0x6A, 0x20B, val_3, (s32)0xFFFF0000);
        u32 fp = sub_DllBattle_00070FD0(state);
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(3, M2C_FIELD(arg1_in, u8 *, 0x19));
        sub_DllBattle_0007180C(4, M2C_FIELD(arg2_c_self, u8 *, 0x19));
        sub_DllBattle_0007180C(0x12, (s32)M2C_FIELD(arg3, u16 *, 0));
        sub_DllBattle_000716F0(arg0_in, 0xB1);
        sub_DllBattle_000715CC();
        s32 ret_2 = 0;
        M2C_FIELD(state, u32 *, 0) = fp;
        *arg4 = 1;
        return ret_2;
    }
    return Step1(arg3, arg4, arg2_c, arg1_in, arg0_in, state);
}

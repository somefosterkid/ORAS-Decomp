//@flags: fpreg
//! 0x00400ED0 sub_main_00400ED0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


#include "main/Unk_main_Req_00400ED0.h"
extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" u8 *sub_main_0010E060(u8 *);
extern "C" void sub_main_0011C844(u8 *, s32, s32, s32);
extern "C" s32 sub_main_001234B0(u8 *, s32);
extern "C" void sub_main_0036DFA4(u8 *, Unk_main_ReqB_00400ED0 *);
extern "C" void sub_main_003FB594(Unk_main_ReqA_00400ED0 *, u16, s32, u8 *);
extern "C" s32 sub_main_0041951C(u32);
extern u8 *data_005F46FC;
extern "C" void sub_main_00400ED0(u8 *self, s32 arg1) {
    s32 id;
    if (data_005F46FC == 0) {
        sub_00126174(0, 0, 0);
    }
    u8 *a = M2C_FIELD(data_005F46FC, u8 **, 0xC);
    if (data_005F46FC == 0) {
        sub_00126174(0, 0, 0);
    }
    u8 *b = M2C_FIELD(data_005F46FC, u8 **, 0x1C);
    u8 *c = M2C_FIELD(M2C_FIELD(a, u8 **, 0x1C), u8 **, 0x28);
    f32 v = M2C_FIELD(b, f32 *, 0x10);
    u8 *mgr = sub_main_0010E060(a);
    Unk_main_ReqA_00400ED0 req;
    req.m_0 = 0;
    req.m_4 = -1;
    req.m_8 = sub_main_0041951C(8);
    req.m_c = 0;
    req.m_10 = 0;
    req.m_14 = 0;
    req.m_16 = -1;
    req.m_18 = 0;
    req.m_1c = 0;
    sub_main_003FB594(&req, M2C_FIELD(c, u16 *, 0xC), arg1, c);
    id = req.m_8;
    if (sub_main_001234B0(mgr, id) != 0) {
        M2C_FIELD(b, s32 *, 0x14) = -1;
    } else {
        u8 *o = M2C_FIELD(self, u8 **, 0xC);
        sub_main_0011C844(mgr, M2C_FIELD(*(u8 **)o, s32 (**)(u8 *), 0x34)(o), id, 0);
        M2C_FIELD(b, s32 *, 0x14) = id;
    }
    Unk_main_ReqB_00400ED0 q;
    q.m_0 = 0x10;
    q.m_14 = 0;
    q.m_c = 0;
    q.m_18 = 0;
    q.m_10 = 0;
    q.m_1c = 0;
    q.m_4 = id;
    q.m_20 = 0;
    q.m_8 = req.m_c;
    u8 *o2 = M2C_FIELD(self, u8 **, 0xC);
    q.m_10 = M2C_FIELD(*(u8 **)o2, s32 (**)(u8 *), 0x34)(o2);
    q.m_18f = v;
    q.m_1c = 0x1000;
    sub_main_0036DFA4(mgr, &q);
}

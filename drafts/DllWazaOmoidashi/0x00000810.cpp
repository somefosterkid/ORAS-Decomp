//! DllWazaOmoidashi:0x00000810 sub_DllWazaOmoidashi_00000810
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

// Callee prototypes: arity and argument order from the listing; types are guesses (void * for every object or pointer).
extern "C" void *sub_DllWazaOmoidashi_000001A0(void *a, void *b, s32 c, s32 d);
extern "C" void sub_DllWazaOmoidashi_000001A8(void *self, void *p, s32 flag);
extern "C" void *sub_DllWazaOmoidashi_000001B0(u32 size, void *heap);
extern "C" void *sub_DllWazaOmoidashi_000001B8(void *mem, void *a, void *b, s32 c, s32 d, s32 e);
extern "C" void *sub_DllWazaOmoidashi_000001C0(void *mem, void *heap, void *p3);
extern "C" void *sub_DllWazaOmoidashi_000001C8(void *mem, void *p);
extern "C" void sub_DllWazaOmoidashi_000001D0(void *obj, void *p, s32 a, s32 b);
extern "C" void *sub_DllWazaOmoidashi_000001D8(void *self);
extern "C" s32 sub_DllWazaOmoidashi_000001E0(u8 *p);
extern "C" void sub_DllWazaOmoidashi_000001E8(u8 *p);
extern "C" void sub_DllWazaOmoidashi_000001F0(void *obj, void *p, void *a, s32 b, u8 *c, s32 d, u8 *e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern "C" void sub_DllWazaOmoidashi_000001F8(void *obj, s32 zero, u8 *tbl, s32 n);
extern "C" void sub_DllWazaOmoidashi_00000200(void *self, void *obj);
extern "C" s32 sub_DllWazaOmoidashi_00000198(void *self, s32 zero);
extern "C" void sub_DllWazaOmoidashi_00004D4C(void *obj, void *p);
extern "C" void *sub_DllWazaOmoidashi_000048AC(void *mem, void *p, void *a, void *b, void *c);
extern "C" void *sub_DllWazaOmoidashi_00003C48(void *mem, void *p, void *a, void *b, void *c, void *d, void *e);
extern "C" void *sub_DllWazaOmoidashi_000025D0(void *mem, void *p, void *a, void *b, void *c, void *d);

extern u8 data_DllWazaOmoidashi_000069F8[];
extern u8 data_DllWazaOmoidashi_00006C00[];
extern u8 data_DllWazaOmoidashi_00006384[];
extern u8 data_DllWazaOmoidashi_0000639C[];
extern u8 data_DllWazaOmoidashi_00008EA4[];

// Object link stored at +0x74 and its heap at +4 (fields read through the link).
static __forceinline void *Link(void *self) { return M2C_FIELD(self, void **, 0x74); }
static __forceinline void *Heap(void *const &o) { return M2C_FIELD(o, void **, 4); }

extern "C" void *sub_DllWazaOmoidashi_00000810(void * param_1, void * param_2, void * param_4, void * param_3) {
    void * param_2_in = param_2;
    void * param_2_in_2 = param_2;
    void *self = sub_DllWazaOmoidashi_000001A0(param_1, param_2_in, 0, 0);
    M2C_FIELD(self, void **, 0) = data_DllWazaOmoidashi_000069F8;
    M2C_FIELD(self, void **, 0x74) = param_2_in_2;
    M2C_FIELD(self, u8 *, 0x90) = 0;
    void * self_in = self;
    sub_DllWazaOmoidashi_000001A8(self_in, param_2_in_2, 1);
    void *m = sub_DllWazaOmoidashi_000001B0(0x24, Heap(Link(self_in)));
    void *r;
    r = m;
    if (m != 0) {
        r = sub_DllWazaOmoidashi_000001B8(m, Heap(Link(self_in)), M2C_FIELD(Link(self_in), void **, 8), 1, 0, 0);
    }
    M2C_FIELD(self_in, void **, 0x8c) = r;
    m = sub_DllWazaOmoidashi_000001B0(0x20c, Heap(Link(self_in)));
    if (m != 0) {
        r = sub_DllWazaOmoidashi_000001C0(m, Heap(Link(self_in)), param_4);
    } else {
        r = 0;
    }
    M2C_FIELD(self_in, void **, 0x88) = r;
    m = sub_DllWazaOmoidashi_000001B0(0x40, Heap(Link(self_in)));
    if (m != 0) {
        r = sub_DllWazaOmoidashi_000001C8(m, param_2_in_2);
    } else {
        r = 0;
    }
    M2C_FIELD(self_in, void **, 0x5c) = r;
    sub_DllWazaOmoidashi_000001D0(r, param_2_in_2, 0x100, 0x20);
    m = sub_DllWazaOmoidashi_000001B0(0x78, Heap(Link(self_in)));
    void *obj;
    if (m == 0) {
        obj = 0;
    } else {
        void * v_in = m;
        f32 s16 = M2C_FIELD(self_in, f32 *, 0x58);
        void *tmp = sub_DllWazaOmoidashi_000001D8(self_in);
        f32 s17 = M2C_FIELD(self_in, f32 *, 0x8c);
        void *o = sub_DllWazaOmoidashi_000001A0(v_in, param_2_in_2, 0, 0);
        void * tmp_in = tmp;
        void * o_in = o;
        M2C_FIELD(o_in, void **, 0) = data_DllWazaOmoidashi_00006C00;
        M2C_FIELD(o, f32 *, 0x74) = s17;
        M2C_FIELD(o, f32 *, 0x58) = s16;
        u8 *g = data_DllWazaOmoidashi_00008EA4 - 0x124;
        if ((M2C_FIELD(g, u32 *, 4) & 1) == 0 && sub_DllWazaOmoidashi_000001E0(data_DllWazaOmoidashi_00008EA4 - 0x120) != 0) {
            M2C_FIELD(data_DllWazaOmoidashi_00008EA4, u32 *, 8) = 0x1EE;
            sub_DllWazaOmoidashi_000001E8(g);
        }
        sub_DllWazaOmoidashi_000001F0(o, param_2_in_2, tmp_in, 1, data_DllWazaOmoidashi_00008EA4, 9, data_DllWazaOmoidashi_00006384, 1, 0xb, 1, 0, 8);
        sub_DllWazaOmoidashi_000001F8(M2C_FIELD(o, void **, 0x5c), 0, data_DllWazaOmoidashi_0000639C, 2);
        sub_DllWazaOmoidashi_00004D4C(o, param_4);
        obj = o;
    }
    M2C_FIELD(self_in, void **, 0x78) = obj;
    sub_DllWazaOmoidashi_00000200(self_in, obj);
    m = sub_DllWazaOmoidashi_000001B0(0xb8, Heap(Link(self_in)));
    if (m != 0) {
        void *t = sub_DllWazaOmoidashi_000001D8(self_in);
        { void * rc = sub_DllWazaOmoidashi_000048AC(m, param_2_in_2, M2C_FIELD(self_in, void **, 0x58), t, M2C_FIELD(self_in, void **, 0x88)); r = rc; }
    } else {
        r = 0;
    }
    M2C_FIELD(self_in, void **, 0x7c) = r;
    void * r_in_2 = r;
    sub_DllWazaOmoidashi_00000200(self_in, r_in_2);
    m = sub_DllWazaOmoidashi_000001B0(0x384, Heap(Link(self_in)));
    if (m != 0) {
        void *t = sub_DllWazaOmoidashi_000001D8(self_in);
        r = sub_DllWazaOmoidashi_00003C48(m, param_2_in_2, M2C_FIELD(self_in, void **, 0x58), t, param_4, M2C_FIELD(self_in, void **, 0x8c), param_3);
    } else {
        r = 0;
    }
    M2C_FIELD(self_in, void **, 0x80) = r;
    void * r_in_3 = r;
    sub_DllWazaOmoidashi_00000200(self_in, r_in_3);
    sub_DllWazaOmoidashi_00000198(M2C_FIELD(self_in, void **, 0x80), 0);
    m = sub_DllWazaOmoidashi_000001B0(0xbc, Heap(Link(self_in)));
    if (m != 0) {
        void *t = sub_DllWazaOmoidashi_000001D8(self_in);
        r = sub_DllWazaOmoidashi_000025D0(m, param_2_in_2, M2C_FIELD(self_in, void **, 0x58), t, param_4, M2C_FIELD(self_in, void **, 0x88));
    } else {
        r = 0;
    }
    void * r_in = r;
    M2C_FIELD(self_in, void **, 0x84) = r_in;
    sub_DllWazaOmoidashi_00000200(self_in, r_in);
    sub_DllWazaOmoidashi_00000198(M2C_FIELD(self_in, void **, 0x84), 0);
    return self_in;
}

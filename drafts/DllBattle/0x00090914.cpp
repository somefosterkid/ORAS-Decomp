//! DllBattle:0x00090914 sub_DllBattle_00090914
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

struct Unk_DllBattle_Stream;

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_Stream *stream, void *values, int count);
extern "C" void sub_DllBattle_00001C90(Unk_DllBattle_Stream *stream, u32 *buf, u32 size, u32 n);
extern "C" u32 sub_DllBattle_00047934(u8 *obj, u32 a, u32 b);
extern "C" s32 sub_DllBattle_0005D248(void *a0, s32 a1, u32 a2, s32 *a3);
extern "C" s32 sub_DllBattle_00001D60(void *a0, u32 a1, u32 a2, void *a3, s32 a4, s32 *a5);
extern "C" void *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" void sub_DllBattle_00001860(void *a0, void *a1, void *a2, void *a3);
extern "C" void sub_DllBattle_00012C24(void *a0, u32 *a1, s32 a2, s32 a3);

extern "C" void sub_DllBattle_00090914(Unk_DllBattle_Stream *param_1, u8 *param_2, u8 *param_3) {
    s32 idx = M2C_FIELD(param_3, s32 *, 0xc);
    u32 a;
    u32 b;
    u8 * param_2_in = param_2;
    u32 buf[5] = {0, 0, 0, 0, 0};
    sub_DllBattle_00000578(param_1, &a, 1);
    sub_DllBattle_00000578(param_1, &b, 1);
    sub_DllBattle_00001C90(param_1, buf, 0x10, 1);
    void *link = M2C_FIELD(param_2_in, void **, 0x418 + idx * 4);
    if (link != 0) {
        s32 out = 0;
        u32 v = sub_DllBattle_00047934(param_2_in, a, b);
        u32 h0 = v;
        u32 h1 = h0;
        s32 r = sub_DllBattle_0005D248(M2C_FIELD(param_2_in, void **, 0x1a0), 0xa0, h1, &out);
        if (r == 0) {
            u32 v_in = h1;
            void * val = M2C_FIELD(param_2_in, void **, 0x20);
            s32 h4 = sub_DllBattle_00001D60(M2C_FIELD(param_2_in, void **, 0xe8), v_in, M2C_FIELD(param_2_in, u32 *, 0x28), val, 0x80, &out);
            r = h4;
            s32 *piVar5 = (s32 *)M2C_FIELD(param_2_in, void **, 0x1a0);
            s32 * arg1_1 = piVar5 + 2;
            void *heap = M2C_FIELD(M2C_FIELD(piVar5, void **, 0), void **, 0x1c);
            u32 *p = (u32 *)sub_DllBattle_000001E8(sizeof(u32) * 9, heap);
            if (p != 0) {
                p[0] = 0;
                p[1] = 0;
                p[2] = 0;
                p[3] = 0;
                p[4] = 0;
                p[5] = 0;
                p[6] = 0;
                p[7] = 0;
                p[8] = 0;
            }
            p[1] = v_in;
            p[3] = (u32)out;
            idx = r;
            p[0] = 33;
            p[4] = (u32)idx;
            s32 * arg1_3 = piVar5 + 1;
            sub_DllBattle_00001860(piVar5 + 1, arg1_1, p + 7, arg1_3);
        }
        s32 h3 = r;
        sub_DllBattle_00012C24(link, buf, h3, out);
    }
}

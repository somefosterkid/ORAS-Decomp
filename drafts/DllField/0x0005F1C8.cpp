//@flags: fpreg
//! DllField:0x0005F1C8 sub_DllField_0005F1C8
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

typedef void (*VtblSlot1)(void *);

extern "C" void sub_DllField_000022E8(void *a0, u32 a1, void *a2);
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" void *sub_DllField_00001048(void);
extern "C" u32 sub_DllField_000E5E50(void *a0);
extern "C" void *sub_DllField_000E5E1C(void *a0);
extern "C" void *sub_DllField_00000278(s32 id);
extern "C" void *sub_DllField_000001F8(u32 size, void *heap);
extern "C" void *sub_DllField_00003278(void *a0, void *a1, void *a2, s32 a3);
extern "C" void sub_DllField_00003280(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllField_00003288(void *a0, s8 *a1);
extern "C" s32 sub_DllField_00003290(u32 *a0, u32 *a1);
extern "C" void *sub_DllField_00000C18(void *a0);
extern "C" void *sub_DllField_00000C20(void *a0, void *a1);
extern "C" void * sub_DllField_00000C28(void *a0, void *a1);
extern "C" s32 sub_DllField_00002940(void *a0);
extern "C" u8 data_0005DF34C[];

extern "C" s32 sub_DllField_0005F1C8(void *param_1, u8 *param_2) {
    void * r_;
    u32 *outA;
    u32 *outB;
    u32 t;
    s8 flag;
    void *w;
    void *sysObj;
    void *heap;
    void *obj;
    void *ud;
    void *slot;
    void *alloc;
    void *puVar7;
    void *alloc_in;
    u32 buf[2];
    u8 * h2 = param_2;
    sub_DllField_000022E8(param_1, M2C_FIELD(h2, u32 *, 4), &outA);
    sub_DllField_000022E8(param_1, M2C_FIELD(h2, u32 *, 8), &outB);
    *outA = 0;
    *outB = 0;
    w = sub_DllField_00001048();
    sysObj = M2C_FIELD(M2C_FIELD(w, void **, 0xc), void **, 0x48);
    if (sub_DllField_000E5E50(sysObj) == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    heap = sub_DllField_000E5E1C(sysObj);
    void * tail = sub_DllField_00000278(9);
    obj = sub_DllField_000001F8(0x88, heap);
    obj = (obj == 0) ? 0 : sub_DllField_00003278(obj, heap, tail, 0x11C5);
    sub_DllField_00003280(obj, 0x130000, 0x190, 0xf0, 1);
    flag = 0;
    sub_DllField_00003288(obj, &flag);
    if (obj != 0) {
        VtblSlot1 fn = (VtblSlot1)M2C_FIELD(M2C_FIELD(obj, void **, 0), void **, 4);
        fn(obj);
    }
    switch (flag) {
    case 0:
        *outA = 1;
        if ((s32)(sub_DllField_00003290(&t, buf) & 0x80000000) >= 0) {
            s32 h5 = buf[1];
            if (!(((s64) (((s64)(s32)h5 << 32) | (s64)buf[0])) >= 0x19000)) {
                *outA = 0;
                *outB = 3;
            } else {
                *outA = 1;
            }
            return 0;
        }
        break;
    case 10:
        *outA = 0;
        *outB = 1;
        return 0;
    case 3:
        *outA = 0;
        *outB = 2;
        return 0;
    case 5:
    case 8:
    case 9:
    case 13:
    case 14:
        break;
    case 1:
    case 2:
    case 4:
    case 6:
    case 7:
    case 11:
    case 12:
    default:
        *outA = 0;
        *outB = 0;
        return 0;
    }
    slot = M2C_FIELD(M2C_FIELD(w, void **, 0xc), void **, 0x18);
    ud = sub_DllField_00001048();
    alloc = sub_DllField_000001F8(0x1c, sub_DllField_00000C18(slot));
    if (alloc == 0) {
        puVar7 = alloc;
        void * h0 = M2C_FIELD(M2C_FIELD(w, void **, 0xc), void **, 0x18);
        sub_DllField_00000C28(h0, puVar7);
        sub_DllField_00002940(ud);
        sub_DllField_00002940(w);
    } else {
        alloc_in = alloc;
        void * h1 = slot;
        puVar7 = sub_DllField_00000C20(alloc_in, sub_DllField_00000C18(h1));
        u8 ** h3 = (u8 **)puVar7;
        *h3 = data_0005DF34C;
        r_ = sub_DllField_00000C28(M2C_FIELD(M2C_FIELD(w, void **, 0xc), void **, 0x18), puVar7);
        sub_DllField_00002940(ud);
        void * h4 = r_;
        sub_DllField_00002940(h4);
    }
    return 0;
}

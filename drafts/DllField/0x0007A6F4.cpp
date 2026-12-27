//@flags: fpreg
//! DllField:0x0007A6F4 sub_DllField_0007A6F4
#include "types.h"
#include "DllField/Unk_DllField_Work_0004CCAC.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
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
extern "C" void sub_DllField_000430EC(Unk_DllField_vtable_00109150 *self);

extern "C" s32 sub_DllField_000041A8(void *obj, u32 x, u32 y);
extern "C" u16 sub_DllField_000041B0(void *obj, u32 x, u32 y);
extern "C" s32 sub_DllField_000041B8(void *obj);
extern "C" void sub_DllField_000041C0(void *obj, u16 id, s32 flag);
extern "C" s32 sub_DllField_000041C8(void *obj);
extern "C" void sub_DllField_000041D0(void *obj, s32 v);
extern "C" s32 sub_DllField_000041D8(void *obj);
extern "C" void sub_DllField_000041E0(void *obj, u16 id, s32 v);
extern "C" s32 sub_DllField_000041E8(void *obj);
extern "C" void sub_DllField_000041F0(void *obj);
extern "C" void sub_DllField_000041F8(void *obj);
extern "C" void sub_DllField_00004200(void *obj, u16 id);
extern "C" void sub_DllField_00004208(void *obj, u16 id);
extern "C" void sub_DllField_00004210(void *obj, u16 id);
extern "C" s32 sub_DllField_0009BE34(u8 *self, u16 id);
extern "C" void sub_DllField_0007AE48(void *p, u16 id);
extern "C" void sub_DllField_0007AA68(void *host, u16 map, void *sys);

static __forceinline bool Ask1(u16 cur, u16 picked) {
    if (cur != 0xFFFF && cur != picked) {
        return true;
    }
    return false;
}

extern "C" void sub_DllField_0007A6F4(u8 *arg0) {
    const f32 quarter = 0.25f;
    f32 rc = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10C), f32 *, 0xC);
    f32 h0 = rc;
    if (sub_DllField_000041A8(M2C_FIELD(arg0, u8 **, 0x64), (u32)(M2C_FIELD(arg0, f32 *, 0x140) / h0), (u32)(M2C_FIELD(arg0, f32 *, 0x148) / h0)) != 0) {
        f32 scale = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10C), f32 *, 0xC) * quarter;
        u32 arg2_1 = (u32)(M2C_FIELD(arg0, f32 *, 0x140) / scale);
        u32 arg2_2 = (u32)(M2C_FIELD(arg0, f32 *, 0x148) / scale);
        u16 picked = sub_DllField_000041B0(M2C_FIELD(arg0, u8 **, 0x64), arg2_1, arg2_2);
        u16 cur = M2C_FIELD(arg0, u16 *, 0xF8);
        s32 h1 = 0xFFFF;
        bool doB = false;
        if (Ask1(cur, picked)) {
            s32 h3 = 0xFFFF;
            if (M2C_FIELD(arg0, s32 *, 0xFC) == 0) {
                M2C_FIELD(arg0, u16 *, 0xF8) = h3;
                doB = true;
            }
        } else if (cur == 0xFFFF) {
            doB = true;
        }
        if (doB) {
            if (M2C_FIELD(arg0, u16 *, 0xF0) != picked && picked != 0xFFFF) {
                if (sub_DllField_000041B8(M2C_FIELD(arg0, u8 **, 0xF4)) != 0) {
                    u16 arg1_1 = picked;
                    sub_DllField_000041C0(M2C_FIELD(arg0, u8 **, 0xF4), arg1_1, 1);
                    M2C_FIELD(arg0, u16 *, 0xF8) = picked;
                    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
                }
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0xF8) != h1) {
            switch (M2C_FIELD(arg0, s32 *, 0xFC)) {
            case 0:
                if (sub_DllField_000041B8(M2C_FIELD(arg0, u8 **, 0xF4)) == 0) {
                    break;
                }
                M2C_FIELD(arg0, s32 *, 0xFC) = M2C_FIELD(arg0, s32 *, 0xFC) + 1;
            case 1:
                {
                    u8 *o54 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), u8 **, 0x54);
                    sub_DllField_000041F0(o54);
                    u8 * h4 = o54;
                    sub_DllField_000041F8(h4);
                    sub_DllField_00004200(o54, M2C_FIELD(arg0, u16 *, 0xF8));
                    sub_DllField_00004208(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), u8 **, 0x1C), u8 **, 0x20), M2C_FIELD(arg0, u16 *, 0xF8));
                    sub_DllField_0007AE48(M2C_FIELD(arg0, u8 **, 0x1F0), M2C_FIELD(arg0, u16 *, 0xF8));
                    sub_DllField_0007AA68(M2C_FIELD(arg0, u8 **, 0x1F4), M2C_FIELD(arg0, u16 *, 0xF8), M2C_FIELD(arg0, u8 **, 0x60));
                    sub_DllField_00004210(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), u8 **, 0x1C), u8 **, 0) + 0xEF0, M2C_FIELD(arg0, u16 *, 0xF0));
                    M2C_FIELD(arg0, s32 *, 0xFC) = M2C_FIELD(arg0, s32 *, 0xFC) + 1;
                    return;
                }
            case 2:
                sub_DllField_000430EC(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), u8 **, 0x1C), u8 **, 0x20) + 0x3400, Unk_DllField_vtable_00109150 **, 0x2BC));
                if (sub_DllField_0009BE34(arg0, M2C_FIELD(arg0, u16 *, 0xF8)) != 0) {
                    {
                        Unk_DllField_Work_0004CCAC work;
                        sub_DllField_000011D8(&work, M2C_FIELD(arg0, u16 *, 0xF0));
                        u8 * h2 = arg0;
                        u8 *r8v = M2C_FIELD(M2C_FIELD(M2C_FIELD(h2, u8 **, 0x60), u8 **, 0x1C), u8 **, 0x28);
                        s32 sb = sub_DllField_000041C8(&work);
                        if (sb != sub_DllField_000041C8(r8v)) {
                            sub_DllField_000041D0(M2C_FIELD(M2C_FIELD(M2C_FIELD(h2, u8 **, 0x60), u8 **, 0x1C), u8 **, 0) + 0xEF0, 0);
                        }
                    }
                    M2C_FIELD(arg0, u16 *, 0xF0) = M2C_FIELD(arg0, u16 *, 0xF8);
                    M2C_FIELD(arg0, u16 *, 0xF8) = h1;
                    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
                    u8 *o2c = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), u8 **, 0x2C);
                    s32 v = sub_DllField_000041D8(M2C_FIELD(arg0, u8 **, 0xF4));
                    sub_DllField_000041E0(o2c, M2C_FIELD(arg0, u16 *, 0xF0), v);
                    u8 *o100 = M2C_FIELD(arg0, u8 **, 0x100);
                    s32 done = sub_DllField_000041E8(M2C_FIELD(arg0, u8 **, 0xF4));
                    M2C_FIELD(o100, s32 *, 0xB74) = done;
                }
                break;
            default:
                break;
            }
        }
    }
}

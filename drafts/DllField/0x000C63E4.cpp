//@flags: fpreg
//! DllField:0x000C63E4 sub_DllField_000C63E4
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_000735FC.h"
#include "DllField/sub_DllField_00073FD0.h"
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

extern "C" void sub_DllField_0006EBD0(void *self, u32 n);
extern "C" s32 sub_DllField_00003C00(s32 v);
extern "C" u8 **sub_DllField_000003D0(void *owner, s32 index);
extern "C" Unk_DllField_00001300_Obj *sub_DllField_00001300(void *owner, s32 id);
extern "C" s32 data_DllField_000FA530[];

extern "C" void sub_DllField_000C63E4(Unk_DllField_vtable_0010A998 *self) {
    Vec3 pos;
    Vec3 rec;
    u8 *owner;
    u8 *e;
    s32 i;
    s32 idx;
    s32 x;
    s32 arg;
    s8 color;
    u32 cnt;
    u8 **p;
    Unk_DllField_00001300_Obj *obj;
    if (M2C_FIELD(self, s32 *, 0x128) == 0 || M2C_FIELD(self, s32 *, 0x128) == 3 || M2C_FIELD(self, s32 *, 0x128) == 8) {
        sub_DllField_0006EBD0(self, 0xA);
    }
    sub_DllField_00073FD0(&pos, self, 0, 0xA0);
    sub_DllField_00073FD0(&rec, self, 0, 0x5B);
    owner = M2C_FIELD(self, u8 **, 0x98);
    pos.y = rec.y;
    sub_DllField_000735FC(sub_DllField_00001300(owner, 0x5B), &pos);
    i = 0;
    do {
        e = (u8 *)self + i * 32;
        if (M2C_FIELD(e, u8 *, 0x154) != 0) {
            color = 0xFFFFFFFF;
            s8 h0 = i != 0;
            if (h0) {
                if (sub_DllField_00003C00(M2C_FIELD(e, s32 *, 0x14C)) == 5) {
                    color = (color & 0x00FFFFFF) | 0x80000000;
                }
                u8 * e_in = e;
                x = sub_DllField_00003C00(M2C_FIELD(e_in, s32 *, 0x14C));
                if (x == 1 || x == 2) {
                    cnt = M2C_FIELD(e_in, u32 *, 0x168) + 1;
                    M2C_FIELD(e_in, u32 *, 0x168) = cnt;
                    if ((s32)(cnt) >= 4) {
                        M2C_FIELD(e_in, u32 *, 0x168) = 0;
                        M2C_FIELD(e_in, f32 *, 0x15C) = (f32)((M2C_FIELD(e_in, f32 *, 0x15C) == 0.0f) ? 5 : 0);
                        M2C_FIELD(e_in, f32 *, 0x164) = 0.0f;
                    }
                } else if (x == 3) {
                    M2C_FIELD(e_in, f32 *, 0x164) = -90.0f;
                    cnt = M2C_FIELD(e_in, u32 *, 0x168) + 1;
                    M2C_FIELD(e_in, u32 *, 0x168) = cnt;
                    if ((s32)(cnt) >= 16) {
                        M2C_FIELD(e_in, u32 *, 0x168) = 0;
                        M2C_FIELD(e_in, f32 *, 0x15C) = (f32)((M2C_FIELD(e_in, f32 *, 0x15C) == 0.0f) ? 5 : 0);
                    }
                } else {
                    M2C_FIELD(e_in, f32 *, 0x158) = 0.0f;
                    M2C_FIELD(e_in, f32 *, 0x15C) = 0.0f;
                    M2C_FIELD(e_in, f32 *, 0x160) = 0.0f;
                    if (x != 4) {
                        M2C_FIELD(e_in, f32 *, 0x164) = 0.0f;
                        M2C_FIELD(e_in, u32 *, 0x168) = 0;
                    } else {
                        cnt = M2C_FIELD(e_in, u32 *, 0x168) + 1;
                        M2C_FIELD(e_in, u32 *, 0x168) = cnt;
                        if ((s32)(cnt) >= 4) {
                            M2C_FIELD(e_in, u32 *, 0x168) = 0;
                            M2C_FIELD(e_in, f32 *, 0x164) = (M2C_FIELD(e_in, f32 *, 0x164) == -12.0f) ? 12.0f : -12.0f;
                        }
                    }
                }
            } else {
                M2C_FIELD(e, f32 *, 0x158) = 0.0f;
                M2C_FIELD(e, f32 *, 0x15C) = 0.0f;
                M2C_FIELD(e, f32 *, 0x160) = 0.0f;
                M2C_FIELD(e, f32 *, 0x164) = 0.0f;
                M2C_FIELD(e, u32 *, 0x168) = 0;
            }
            idx = M2C_FIELD(e, s32 *, 0x150);
            sub_DllField_000735FC(sub_DllField_00001300(owner, data_DllField_000FA530[idx]), &M2C_FIELD(e, Vec3 *, 0x158));
            pos.x = 0.0f;
            pos.y = 0.0f;
            pos.z = M2C_FIELD(e, f32 *, 0x164);
            obj = sub_DllField_00001300(owner, data_DllField_000FA530[idx]);
            M2C_FIELD(obj, Vec3 *, 0x34) = pos;
            obj->m_b7 = (u8)(obj->m_b7 & 0xCF);
            p = sub_DllField_000003D0(owner, data_DllField_000FA530[idx]);
            arg = (s32)color;
            u8 ** p_in = p;
            M2C_FIELD(*p_in, s32 (**)(u8 **, s32, s32 *), 0x10)(p_in, 0, &arg);
            arg = (s32)color;
            M2C_FIELD(*p, s32 (**)(u8 **, s32, s32 *), 0x10)(p, 1, &arg);
            arg = (s32)color;
            M2C_FIELD(*p, s32 (**)(u8 **, s32, s32 *), 0x10)(p, 2, &arg);
            arg = (s32)color;
            M2C_FIELD(*p, s32 (**)(u8 **, s32, s32 *), 0x10)(p, 3, &arg);
        }
        i++;
    } while (i < 6);
}

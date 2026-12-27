//@flags: fpreg
//! DllSkyTrip:0x00009FD8 sub_DllSkyTrip_00009FD8
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"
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

// Callee prototypes: arity and widths as the game's call sites read them
extern "C" void *sub_DllSkyTrip_00000190(u32 size, void *heap);
extern "C" s32 sub_DllSkyTrip_00000528(void *obj);
extern "C" s32 sub_DllSkyTrip_00000628(void *obj);
extern "C" void sub_DllSkyTrip_00000630(void *obj);
extern "C" void sub_DllSkyTrip_00000638(void *obj);
extern "C" void sub_DllSkyTrip_00000640(void *obj);
extern "C" void sub_DllSkyTrip_00000648(void *obj);
extern "C" void sub_DllSkyTrip_00000650(void *obj, s32 n);
extern "C" void sub_DllSkyTrip_00000658(void *obj);
extern "C" void sub_DllSkyTrip_00000660(void *obj, s32 n);
extern "C" void sub_DllSkyTrip_00000668(void *obj);
extern "C" void *sub_DllSkyTrip_00000670(void *obj);
extern "C" void _ZdlPv(...);
extern "C" void sub_DllSkyTrip_00005F58(void *obj, s32 n);
extern "C" void sub_DllSkyTrip_00005B5C(Unk_DllSkyTrip_vtable_0000DFA0 *self);
extern "C" void sub_DllSkyTrip_000060B0(Unk_DllSkyTrip_vtable_0000DFA0 *self);
extern "C" void sub_DllSkyTrip_000062A4(Unk_DllSkyTrip_vtable_0000DFA0 *self);

// the object at self->m_150 + 0x24 (the sequence step object), read fresh at each use as the game does
static __forceinline void *SeqObj(Unk_DllSkyTrip_vtable_0000DFA0 *self)
{
    return M2C_FIELD(M2C_FIELD(self, void **, 0x150), void **, 0x24);
}

extern "C" void sub_DllSkyTrip_00009FD8(Unk_DllSkyTrip_vtable_0000DFA0 * self)
{
    u8 kept = 1;
switch (M2C_FIELD(self, u8 *, 0xa5)) {
    case 0:
        {
            M2C_FIELD(self, u8 *, 0x168) = 0;
            if (M2C_FIELD(M2C_FIELD(self, void **, 0x20), u8 *, 2) != 2) {
                void *rec = sub_DllSkyTrip_00000190(0x30, M2C_FIELD(self, void **, 0xbc));
                Unk_DllSkyTrip_vtable_0000DFA0 * self_in = self;
                if (rec != 0) {
                    f32 s7 = M2C_FIELD(self_in, f32 *, 0x144);
                    f32 s1 = M2C_FIELD(self_in, f32 *, 0xbc);
                    f32 s2 = M2C_FIELD(self_in, f32 *, 0xc0);
                    f32 s3 = M2C_FIELD(self_in, f32 *, 0xc4);
                    f32 s4 = M2C_FIELD(self_in, f32 *, 0xc8);
                    f32 s5 = M2C_FIELD(self_in, f32 *, 0xd0);
                    f32 s6 = M2C_FIELD(self_in, f32 *, 0xd4);
                    f32 s1_in = s1;
                    u8 flag = M2C_FIELD(M2C_FIELD(self_in, void **, 0x20), u8 *, 4);
                    {
                        f32 s0 = M2C_FIELD(M2C_FIELD(self_in, void **, 0xb4), f32 *, 0x14);
                        {
                            u32 *rt_0 = &M2C_FIELD(rec, u32 *, 0x24);
                            rt_0[0] = 0;
                            rt_0[1] = 0;
                            rt_0[2] = 0;
                        }
                        M2C_FIELD(rec, f32 *, 0x18) = s0;
                    }
                    M2C_FIELD(rec, f32 *, 0x1c) = s7;
                    M2C_FIELD(rec, f32 *, 0x00) = s1_in;
                    M2C_FIELD(rec, f32 *, 0x04) = s2;
                    M2C_FIELD(rec, f32 *, 0x08) = s3;
                    M2C_FIELD(rec, f32 *, 0x0c) = s4;
                    M2C_FIELD(rec, f32 *, 0x10) = s5;
                    M2C_FIELD(rec, f32 *, 0x14) = s6;
                    M2C_FIELD(rec, u8 *, 0x20) = (u8)(flag == 0);
                }
                M2C_FIELD(self, void **, 0x150) = rec;
                sub_DllSkyTrip_00005F58(rec, 0x39);
                break;
            }
            { u8 *at_11 = &M2C_FIELD(self, u8 *, 0xa6); *at_11 = 0; }
            M2C_FIELD(self, u8 *, 0xa4) =  kept;
            return sub_DllSkyTrip_00005B5C(self);
        }
    case 1:
        if (SeqObj(self) == 0) {
            return;
        }
        if (sub_DllSkyTrip_00000628(SeqObj(self)) == 0) {
            return;
        }
        M2C_FIELD(self, u8 *, 0xa8) =  kept;
        if (SeqObj(self) != 0) {
            sub_DllSkyTrip_00000630(SeqObj(self));
        }
        break;
    case 2:
        {
            void *seq = M2C_FIELD(self, void **, 0x150);
            if (M2C_FIELD(seq, void **, 0x24) != 0) {
                sub_DllSkyTrip_00000638(M2C_FIELD(seq, void **, 0x2c));
                sub_DllSkyTrip_00000640(M2C_FIELD(seq, void **, 0x2c));
                sub_DllSkyTrip_00000648(M2C_FIELD(seq, void **, 0x2c));
                sub_DllSkyTrip_00000650(M2C_FIELD(seq, void **, 0x24), 1);
            }
            if (SeqObj(self) != 0 && sub_DllSkyTrip_00000528(SeqObj(self)) != 0) {
                return;
            }
            M2C_FIELD(self, u8 *, 0xa8) = 0;
            if (SeqObj(self) != 0) {
                sub_DllSkyTrip_00000658(SeqObj(self));
            }
            break;
        }
    case 3:
        {
            void *seq = M2C_FIELD(self, void **, 0x150);
            if (M2C_FIELD(seq, void **, 0x24) != 0) {
                sub_DllSkyTrip_00000660(M2C_FIELD(seq, void **, 0x24), 1);
                if (M2C_FIELD(seq, void **, 0x24) != 0) {
                    void *obj = M2C_FIELD(seq, void **, 0x24);
                    ((void (**)(void *))*(void **)obj)[1](obj);
                    {
                        void **at_18 = &M2C_FIELD(seq, void **, 0x24);
                        *at_18 = 0;
                    }
                }
                sub_DllSkyTrip_00000668(M2C_FIELD(seq, void **, 0x2c));
                if (M2C_FIELD(seq, void **, 0x2c) != 0) {
                    _ZdlPv(sub_DllSkyTrip_00000670(M2C_FIELD(seq, void **, 0x2c)));
                    {
                        void **at_19 = &M2C_FIELD(seq, void **, 0x2c);
                        *at_19 = 0;
                    }
                }
            }
            if (M2C_FIELD(self, void **, 0x150) != 0) {
                _ZdlPv(M2C_FIELD(self, void **, 0x150));
                {
                    void **at_20 = &M2C_FIELD(self, void **, 0x150);
                    *at_20 = 0;
                }
            }
            sub_DllSkyTrip_000060B0(self);
            sub_DllSkyTrip_000062A4(self);
            {
                u8 *at_21 = &M2C_FIELD(self, u8 *, 0xa5);
                *at_21 = 0;
            }
            {
                u8 *at_22 = &M2C_FIELD(self, u8 *, 0xa6);
                *at_22 = 0;
            }
            M2C_FIELD(self, u8 *, 0xa4) = 1;
            return sub_DllSkyTrip_00005B5C(self);
        }
    default:
        return;
    }
    M2C_FIELD(self, u8 *, 0xa5) = (u8)(M2C_FIELD(self, u8 *, 0xa5) + 1);
}

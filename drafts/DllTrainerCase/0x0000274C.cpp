//@flags: fpreg
//! DllTrainerCase:0x0000274C sub_DllTrainerCase_0000274C
#include "types.h"
#include "Vec3.h"
#include "Unk_Vec3At0E8.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"
#include "DllTrainerCase/Unk_DllTrainerCase_Entry4048.h"
#include "DllTrainerCase/sub_DllTrainerCase_00001DF8.h"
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

typedef void (*Unk_DllTrainerCase_VfnI)(void *self, s32 arg);

extern "C" s32 sub_DllTrainerCase_000001B8(s32 a0, s32 a1, s32 a2);
extern "C" u32 sub_DllTrainerCase_000003E8(void *a0, void *a1);
extern "C" void sub_DllTrainerCase_000003F0(Unk_DllTrainerCase_Rec78 *a0, s32 a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
extern "C" void sub_DllTrainerCase_000003F8(Unk_Vec3At0E8 *a0, f32 a1, f32 a2, f32 a3);
extern "C" void sub_DllTrainerCase_00000400(void *a0, Vec3 *a1);
extern "C" void *sub_DllTrainerCase_000002E0(Unk_DllTrainerCase_Rec78 *a0, s32 a1);
extern "C" s32 sub_DllTrainerCase_00000408(Unk_DllTrainerCase_Rec78 *a0);
extern "C" s32 sub_DllTrainerCase_00001F88(u8 *a0);
extern Unk_DllTrainerCase_Entry4048 data_DllTrainerCase_00004048[];

extern "C" void sub_DllTrainerCase_0000274C(u8 *obj) {
    u8 state = M2C_FIELD(obj, u8 *, 0x194);
    switch (state) {
    case 0:
        return;
    case 1:
        {
            u32 all = 1;
            for (s32 i = 0; i < 0x10; i++) {
                all &= sub_DllTrainerCase_000003E8(M2C_FIELD(obj, void **, 0x90), &M2C_FIELD(obj, u32 *, 0x198 + i * 4));
            }
            if (all == 0) {
                return;
            }
            M2C_FIELD(obj, u8 *, 0x194) = 2;
        }
        /* fall through */
    case 2:
        {
            for (s32 i = 0; i < 8; i++) {
                Unk_DllTrainerCase_Entry4048 *e = &data_DllTrainerCase_00004048[i];
                if (M2C_FIELD(e, u32 *, 0x18) > 7) {
                    sub_DllTrainerCase_000001B8(0, 0, 0);
                }
                if (M2C_FIELD(obj, u32 *, 0x198 + M2C_FIELD(e, u32 *, 0x18) * 4) == 0) {
                    sub_DllTrainerCase_000001B8(0, 0, 0);
                }
                sub_DllTrainerCase_000003F0(M2C_FIELD(obj, Unk_DllTrainerCase_Rec78 **, 0x78), M2C_FIELD(obj, s32 *, 0x198 + (M2C_FIELD(e, u32 *, 0x18)) * 4), M2C_FIELD(obj, void **, 0x74), M2C_FIELD(e, s32 *, 0xc), 0, 0, 0, 0);
                void *m = sub_DllTrainerCase_000002E0(M2C_FIELD(obj, Unk_DllTrainerCase_Rec78 **, 0x78), M2C_FIELD(e, s32 *, 0xc));
                sub_DllTrainerCase_000003F8((Unk_Vec3At0E8 *)m, 0.3f, 0.3f, 0.3f);
                Vec3 v;
                v.x = 0.0f;
                v.y = 80.0f;
                v.z = 0.0f;
                void * v_in = m;
                sub_DllTrainerCase_00000400(v_in, &v);
                (*(Unk_DllTrainerCase_VfnI **)m)[18](m, 0);
                if (M2C_FIELD(obj, bool *, 0x195) != 0 && M2C_FIELD(obj, s32 *, 0xa4) == i) {
                    u8 next = 2;
                    u8 kind = M2C_FIELD(obj, u8 *, 0x16b);
                    u8 * arg1_2 = obj;
                    if (kind != 0) {
                        if (kind == 1) {
                            sub_DllTrainerCase_00000408(M2C_FIELD(obj, Unk_DllTrainerCase_Rec78 **, 0x78));
                        } else if (kind == 2) {
                            sub_DllTrainerCase_00001F88(obj);
                        }
                    }
                    sub_DllTrainerCase_00001DF8(obj, data_DllTrainerCase_00004048[M2C_FIELD(obj, s32 *, 0xa4)].m_1c, M2C_FIELD(arg1_2, void **, 0x74));
                    M2C_FIELD(obj, u8 *, 0x16b) = next;
                    (*(Unk_DllTrainerCase_VfnI **)m)[18](m, 1);
                }
            }
            M2C_FIELD(obj, u8 *, 0x194) = 3;
            return;
        }
    case 3:
        return;
    default:
        sub_DllTrainerCase_000001B8(0, 0, 0);
        return;
    }
}

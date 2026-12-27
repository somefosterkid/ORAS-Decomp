//@flags: fpreg
//! DllSequence:0x0000853C sub_DllSequence_0000853C
// twin of DllSequence:0x000082EC sub_DllSequence_000082EC (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "Vec3.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
#include "DllSequence/Unk_SeqContext.h"
#include "DllSequence/Unk_SeqPosSink.h"
#include "DllSequence/Unk_SeqMoveCommand_0000853C.h"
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

// Frames left: last - first while first <= last, else -1 (signed compare, as the game's cmp/suble/movgt).
static __forceinline s32 Left(s32 last, s32 first) {
    s32 none = -1;
    if (!(first > last)) {
        return last - first;
    }
    return -1;
}

static __forceinline Vec3 VMul(const Vec3 &a, f32 s) {
    Vec3 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
static __forceinline Vec3 VAdd(const Vec3 &a, const Vec3 &b)
{
    f32 y = a.y;
    f32 z = a.z;
    Vec3 r;
    r.x = ((f32) (a.x)) + b.x;
    r.y = y + b.y;
    r.z = ((f32) (a.z)) + b.z;
    return r;
}
//! DllSequence:0x0000853C sub_DllSequence_0000853C
extern "C" s32 sub_DllSequence_0000853C(Unk_iface_xy_system_sequence_ICommand *self) {
    {
        Unk_iface_xy_system_sequence_ICommand *self_in_2 = self;
        Vec3 pos = VAdd(M2C_FIELD(self_in_2, Vec3 *, 0x44), VMul(M2C_FIELD(self_in_2, Vec3 *, 0x38), (f32)Left(self_in_2->m_c->m_2d8, self_in_2->m_1c)));
        M2C_FIELD(self_in_2->m_c, Unk_SeqPosSink **, 0x10)->vf13(&pos);
    }
    {
        Unk_iface_xy_system_sequence_ICommand *self_in = self;
        u32* p_1c47 = &self_in->m_1c;
        s32* p_2d879 = &self_in->m_c->m_2d8;
        Vec3 pos = VAdd(M2C_FIELD(self_in, Vec3 *, 0x68), VMul(M2C_FIELD(self_in, Vec3 *, 0x5c), (f32)Left((*p_2d879), (*p_1c47))));
        { Unk_SeqContext * *g_c = &self_in->m_c; M2C_FIELD((*g_c), Unk_SeqPosSink **, 0x10)->vf14(&pos); }
}
}
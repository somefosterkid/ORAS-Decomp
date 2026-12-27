//@flags: fpreg
//! DllBattle:0x0009245C sub_DllBattle_0009245C
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ActorCmd.h"
#include "DllBattle/Unk_DllBattle_Holders.h"
#include "DllBattle/Unk_DllBattle_00036A78.h"
#include "DllBattle/BtlEffObj.h"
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

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_Stream *stream, void *values, s32 count);
extern "C" void sub_DllBattle_00001C50(Unk_DllBattle_Stream *stream, Vec3 *values, s32 count);
extern "C" void sub_DllBattle_00001C68(Unk_DllBattle_Stream *stream, f32 *values, s32 count);
extern "C" void sub_DllBattle_0005AA20(Unk_DllBattle_EffHost *self, u32 id, u32 kind, const Vec3 *pos, f32 *off, f32 *scale, f32 *turn, u32 flags, u32 n);
extern "C" void sub_DllBattle_0005CCDC(Unk_DllBattle_EffHost *self, s32 a, s32 b);
extern "C" void sub_DllBattle_000616C4(void *ptr, Vec3 *pos, Vec3 *rot, s8 len, f32 angle, s32 opt, s32 zero);
extern "C" void sub_DllBattle_00000C48(Unk_DllBattle_00036A78_Node *node);

extern "C" void sub_DllBattle_0009245C(s32 arg0, Unk_DllBattle_Stream * reader, Unk_DllBattle_ActorCmd * arg, Unk_DllBattle_EffHost * self) {
    Unk_DllBattle_EffHost * self_in_2;
    s32 len = (s32)(arg->m_8 - arg->m_4);
    Vec3 rot;
    s32 kind;
    u32 flags;
    s32 who;
    f32 angle;
    f32 turn;
    Vec3 pos;
    s32 opt;
    Vec3 off;
    Vec3 scale;
    Unk_DllBattle_Stream * reader_in = reader;
    s32 len_in = len;
    sub_DllBattle_00000578(reader_in, &who, 1);
    sub_DllBattle_00000578(reader_in, &kind, 1);
    sub_DllBattle_00001C50(reader_in, &pos, 1);
    sub_DllBattle_00001C50(reader_in, &rot, 1);
    sub_DllBattle_00001C68(reader_in, &angle, 1);
    sub_DllBattle_00000578(reader_in, &flags, 1);
    sub_DllBattle_00000578(reader_in, &opt, 1);
    u32 id = (s8)who;
    sub_DllBattle_0005AA20(self, id, (u8)kind, &rot, &off.x, &scale.x, &turn, flags, 1);
    self_in_2 = self;
    sub_DllBattle_0005AA20(self_in_2, (s8)id, kind, &pos, &off.x, &scale.x, &turn, flags, 1);
    rot.x += off.x;
    rot.y += off.y;
    rot.z += off.z;
    pos.x += off.x;
    pos.y += off.y;
    pos.z += off.z;
    angle *= 0.017453292f;
    sub_DllBattle_0005CCDC(self_in_2, 1, 0);
    if (len_in != 0) {
        sub_DllBattle_000616C4(self_in_2->m_194, &pos, &rot, len_in, angle, (u8)opt, 0);
        return;
    }
    M2C_FIELD(self_in_2, Vec3 *, 0x208) = pos;
    Unk_DllBattle_EffHost * self_in = self_in_2;
    M2C_FIELD(self_in_2, Vec3 *, 0x238) = rot;
    M2C_FIELD(self_in, u8 *, 0x250) = 1;
    if (angle != 0.0f) {
        sub_DllBattle_00000C48(M2C_FIELD(self_in, Unk_DllBattle_00036A78_Node **, 0x1f4));
    }
}

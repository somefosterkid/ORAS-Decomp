//@flags: fpreg
//! DllBattle:0x00090C48 sub_DllBattle_00090C48
#include "types.h"
#include "Vec3.h"
#include "DllBattle/BtlEffObj.h"
#include "DllBattle/Unk_DllBattle_Holders.h"
#include "DllBattle/BtlCmdActor.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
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

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_Stream *stream, void *values, int count);
extern "C" void sub_DllBattle_00001C50(Unk_DllBattle_Stream *stream, Vec3 *values, int count);
extern "C" void sub_DllBattle_00001C68(Unk_DllBattle_Stream *stream, f32 *values, int count);
extern "C" f32 sub_DllBattle_00000570(f32 dx, f32 dz);
extern "C" s32 sub_DllBattle_00001240(f32 *a, f32 *b, f32 angle);
extern "C" void sub_DllBattle_0005AA20(Unk_DllBattle_EffHost *, u32, u32, const f32 *, f32 *, f32 *, void *, u32, u32);
extern "C" void sub_DllBattle_0005D04C(void *mgr, Unk_DllBattle_EffObj *obj, Vec3 *kind, f32 *pos, int frames);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_vtable_000E57E0 *mgr, u32 id, int a, int b);
extern "C" Unk_DllBattle_CmdActor *sub_DllBattle_00074614(Unk_DllBattle_vtable_000E57E0 *mgr, u32 index);
static inline Vec3 Added(const Vec3 &a, const Vec3 &b) {
    Vec3 r;
    r.x = b.x + a.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
extern "C" void sub_DllBattle_00090C48(Unk_DllBattle_Stream *stream, Unk_DllBattle_EffHost *host, s32 *cue) {
    u32 who;
    Vec3 base;
    f32 turn;
    u32 flags;
    u32 slot;
    s32 frames;
    Unk_DllBattle_vtable_000E57E0 *mgr;
    u8 *sb;
    s32 count;
    s32 i;
    Unk_DllBattle_EffObj *obj;
    u32 target;
    f32 scale;
    f32 angle;
    Unk_DllBattle_CmdActor *mon;
    f32 z;
    f32 x;
    f32 c;
    f32 s;
    u32 spot;
    Vec3 offset;
    slot = cue[3];
    frames = cue[2] - cue[1];
    sub_DllBattle_00000578(stream, &who, 1);
    sub_DllBattle_00000578(stream, &spot, 1);
    sub_DllBattle_00001C50(stream, &base, 1);
    sub_DllBattle_00001C50(stream, &offset, 1);
    sub_DllBattle_00001C68(stream, &turn, 1);
    sub_DllBattle_00000578(stream, &flags, 1);
    sb = (u8 *)host + slot * 4;
    count = M2C_FIELD(sb, s32 *, 0x2D8);
    mgr = (Unk_DllBattle_vtable_000E57E0 *)host;
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(sb, s32 *, 0x2D8) > i ? M2C_FIELD(sb, Unk_DllBattle_EffObj ***, 0x300)[i] : 0;
        target = sub_DllBattle_0007466C(mgr, who, i, cue[4]);
        if (slot < 10 && obj != 0) {
            Vec3 sum = Added(base, offset);
            f32 pos[3];
            Unk_DllBattle_EffRot rot;
            sub_DllBattle_0005AA20(host, target, spot, &sum.x, pos, &scale, &rot, flags, 0);
            f32 arg1_0 = M2C_FIELD(host, f32 *, 0x208) - pos[0];
            f32 arg1_1 = M2C_FIELD(host, f32 *, 0x210) - pos[2];
            angle = sub_DllBattle_00000570(arg1_0, arg1_1) * 0.0245436933f + turn * 0.0174532924f;
            mon = sub_DllBattle_00074614(mgr, sub_DllBattle_0007466C(mgr, who, 0, 0));
            if (mon != 0 && M2C_FIELD(M2C_FIELD(mon, u8 **, 0), s32 (**)(Unk_DllBattle_CmdActor *), 0x98)(mon) != 0) {
                sum = Added(base, offset);
                z = sum.z;
                x = sum.x;
                sub_DllBattle_00001240(&s, &c, -(40.7436638f * angle));
                sum.x = x * c - z * s;
                sum.z = x * s + z * c;
                pos[0] += sum.x;
                pos[1] += sum.y;
                pos[2] += sum.z;
                if ((flags & 1) != 0) {
                    obj->SetRot(&rot, 1);
                    obj->SetScale(angle);
                }
                if (frames == 0) {
                    obj->SetPos(pos);
                } else {
                    sub_DllBattle_0005D04C(host->m_194, obj, obj->GetKind(), pos, frames);
                }
            }
        }
    }
}

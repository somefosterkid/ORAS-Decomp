//@flags: fpreg
//! DllField:0x0009F160 sub_DllField_0009F160
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
extern "C" u8 *sub_DllField_000001F8(u32, s32);
extern "C" s32 sub_DllField_00000BF0(u8 *, u8 *);
extern "C" s32 sub_DllField_00001848(u8 *, u8 *);
extern "C" s32 sub_DllField_00001C08(s32, u8 *, int);
extern "C" s32 sub_DllField_000044A0(s32, int, u8 *);
extern "C" s32 sub_DllField_00004588(s32, f32);
extern "C" s32 sub_DllField_00004D20(f32);
extern "C" u8 *sub_DllField_00004D28(u8 *);
extern "C" s32 sub_DllField_00004D30(u8 *, s32, s32, int, s32, int);
extern "C" u8 *sub_DllField_00029230(u8 *);
extern "C" s32 sub_DllField_00089264(u8 *);
extern "C" s32 sub_DllField_0009224C(u8 *, u8 *);

extern f32 data_005A56F8;
extern s32 data_DllField_0000018C;
extern s32 data_DllField_001072CC;
extern s32 data_DllField_0010769C;
extern u8 data_DllField_00141F74[];

static inline void InitKeys(s32 *p) {
    p[0] = 0xF;
    p[1] = 0;
}

static inline void InitTrack(s16 *p) {
    p[0] = 0;
    p[1] = 0;
    M2C_FIELD(p, f32 *, 8) = 0.0f;
    M2C_FIELD(p, f32 *, 0xC) = 0.0f;
    M2C_FIELD(p, f32 *, 0x10) = 0.0f;
    M2C_FIELD(p, f32 *, 0x14) = 0.0f;
    M2C_FIELD(p, f32 *, 0x18) = 0.0f;
    M2C_FIELD(p, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(p, f32 *, 0x20) = 0.0f;
    M2C_FIELD(p, f32 *, 0x24) = 0.0f;
    M2C_FIELD(p, f32 *, 4) = 0.0f;
    M2C_FIELD(p, f32 *, 0x28) = 0.0f;
    M2C_FIELD(p, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(p, s32 *, 0x30) = 0;
    M2C_FIELD(p, f32 *, 0x34) = 0.0f;
    InitKeys(&M2C_FIELD(p, s32 *, 0x38));
    M2C_FIELD(p, s32 *, 0x40) = 0;
}

static inline void MeasureView(u8 *p, u8 *camera) {
    M2C_FIELD(p, u8 *, 0) = 1;
    if (M2C_FIELD(camera, u8 **, 0x94) != 0) {
        camera = M2C_FIELD(camera, u8 **, 0x94);
    }
    sub_DllField_00000BF0(camera, p + 4);
    sub_DllField_00001848(camera, p + 0x10);
    M2C_FIELD(p, f32 *, 0x10) = M2C_FIELD(p, f32 *, 0x10) - M2C_FIELD(p, f32 *, 4);
    M2C_FIELD(p, f32 *, 0x14) = M2C_FIELD(p, f32 *, 0x14) - M2C_FIELD(p, f32 *, 8);
    M2C_FIELD(p, f32 *, 0x18) = M2C_FIELD(p, f32 *, 0x18) - M2C_FIELD(p, f32 *, 0xC);
    sub_DllField_0009224C(p + 0x10, p + 0x10);
}

static __forceinline void Piece1(u8 *effect) { M2C_FIELD ( effect , s32 * * , 0 ) = & data_DllField_001072CC ; M2C_FIELD ( effect , s32 * , 8 ) = 0 ; }
static inline void Part_sub_DllField_0009F160(u8 *track) {
    if (track != 0) {
        M2C_FIELD(track, s32 **, 0) = &data_DllField_0010769C;
        M2C_FIELD(track, u8 *, 4) = 0;
        M2C_FIELD(track, s32 *, 8) = 0;
        M2C_FIELD(track, s32 *, 0xC) = 0;
        M2C_FIELD(track, s32 *, 0x10) = 0;
        M2C_FIELD(track, u8 *, 0x14) = 0;
        InitTrack(&M2C_FIELD(track, s16 *, 0x1C));
    }
}
extern "C" void sub_DllField_0009F160(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *camera = sub_DllField_000001F8(0x46C, M2C_FIELD(arg2, s32 *, 4));
    if (camera != 0) {
        camera = sub_DllField_00029230(camera);
    }
    M2C_FIELD(arg0, u8 **, 0xAA0) = camera;
    M2C_FIELD(M2C_FIELD(camera, u8 **, 0), s32 (**)(u8 *, u8 *, u8 *, s32 *, f32, f32, f32, f32, f32, f32, s32), 0x6C)(camera, arg2, data_DllField_00141F74, &data_DllField_0000018C, 32.0f, 1800.0f, M2C_FIELD(data_DllField_00141F74, f32 *, 0x10), 0.0f, data_005A56F8 + 5.0f, 1.0f, 0);
    u8 *made = M2C_FIELD(arg0, u8 **, 0xAA0);
    M2C_FIELD(made, s32 *, 0xCC) = M2C_FIELD(data_DllField_00141F74, s32 *, 0xC);
    sub_DllField_00089264(made);
    sub_DllField_00001C08(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 **, 0xAA0), 0);
    u8 * arg2_150 = M2C_FIELD(arg0, u8 **, 0xAA0);
    sub_DllField_000044A0(M2C_FIELD(arg0, s32 *, 0x34), 0, arg2_150);
    u8 *active = M2C_FIELD(arg0, u8 **, 0xAA0);
    if (M2C_FIELD(active, u8 **, 0x94) != 0) {
        active = M2C_FIELD(active, u8 **, 0x94);
    }
    M2C_FIELD(M2C_FIELD(active, u8 **, 0), s32 (**)(u8 *), 0x54)(active);
    sub_DllField_00004D20(1.6666666f);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xAA0), f32 *, 0xA8) = 0.0f;
    sub_DllField_00004588(M2C_FIELD(arg0, s32 *, 0x14), 0.0f);
    u8 *track = sub_DllField_000001F8(0x60, M2C_FIELD(arg1, s32 *, 4));
    Part_sub_DllField_0009F160(track);
    M2C_FIELD(arg0, u8 **, 0xAF4) = track;
    u8 *effect = sub_DllField_000001F8(0x14, M2C_FIELD(arg1, s32 *, 4));
    if (effect != 0) {
        M2C_FIELD(effect, u8 *, 4) = 0;
        Piece1(effect);
        M2C_FIELD(effect, s32 *, 0xC) = 0;
        M2C_FIELD(effect, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0xB6C) = effect;
    u8 *model = sub_DllField_000001F8(0x4CC, M2C_FIELD(arg1, s32 *, 4));
    if (model != 0) {
        model = sub_DllField_00004D28(model);
    }
    M2C_FIELD(arg0, u8 **, 0xAFC) = model;
    sub_DllField_00004D30(model, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 4), 3, M2C_FIELD(arg0, s32 *, 0x34), 1);
    u8 *target = M2C_FIELD(arg0, u8 **, 0xAA0);
    M2C_FIELD(arg0, u8 **, 0xAA4) = target;
    M2C_FIELD(arg0, s32 *, 0xAAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAB4) = 0;
    M2C_FIELD(arg0, u8 *, 0xAB8) = 0;
    M2C_FIELD(arg0, u8 *, 0xAB9) = 0;
    MeasureView(arg0 + 0xAC8, target);
}

//@flags: fpreg
//! DllKawaigari:0x0003A108 sub_DllKawaigari_0003A108
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 *sub_DllKawaigari_00000328(...);
extern "C" s32 sub_DllKawaigari_00000338(s32, s32 *, f32);
extern "C" u8 *sub_DllKawaigari_000005B8(void);
extern "C" s32 sub_DllKawaigari_000005C0(...);
extern "C" s32 sub_DllKawaigari_0001EF64(f32 *, u16, u16, s32);
extern "C" s32 sub_DllKawaigari_0001F2C8(u8 *, int);
extern "C" u8 *sub_DllKawaigari_0001F398(s32, u8 *, int);
extern "C" s32 sub_DllKawaigari_0001F510(s32 *, u8 *, int);








extern s32 data_DllKawaigari_000E1F64;
extern s32 data_DllKawaigari_000E1F94;
extern s32 data_DllKawaigari_0010CD64;

static __forceinline s32 Step1(u8 *arg1, u8 *obj_in_2) {
    s32 kind;
    u8 *part = obj_in_2 + 0x20;
    {
        f32 *at = &M2C_FIELD(obj_in_2, f32 *, 0x20);
        *at = M2C_FIELD(part, f32 *, 0x0) * 0.3f;
    }
    M2C_FIELD(part, f32 *, 0x4) = 0.0f;
    kind = M2C_FIELD(arg1, u16 *, 0x4A) - 2;
    return kind;
}
extern "C" u8 *sub_DllKawaigari_0003A108(s32 arg0, u8 *arg1) {
    u8 * arg1_self = arg1;
    Vec3 vb;
    Vec3 va;
    s32 buf[3];
    s32 *p;
    s32 touchX;
    s32 touchY;
    s32 oldX;
    s32 oldY;
    s32 temp_sb;
    s32 kind;
    u8 *obj;
    u8 *temp_r8;
    obj = sub_DllKawaigari_0001F398(arg0, arg1_self, 0);
    M2C_FIELD(obj, s32 **, 0) = &data_DllKawaigari_000E1F94;
    M2C_FIELD(arg1_self, s32 *, 0xDC) = (s32) M2C_FIELD(obj, s32 *, 8);
    M2C_FIELD(arg1_self, s32 *, 0x140) = (s32) (M2C_FIELD(arg1_self, s32 *, 0x140) | 0x20);
    {
        s32 *at_2 = &M2C_FIELD(obj, s32 *, 0x28);
        *at_2 = 0;
    }
    M2C_FIELD(obj, s32 **, 0) = &data_DllKawaigari_000E1F64;
    u8 * obj_in_2 = obj;
    if (M2C_FIELD(obj_in_2, s32 *, 8) != 0) {
        s32 *buf_at = buf;
        s32 * arg3_0 = buf_at;
        sub_DllKawaigari_0001F510(arg3_0, obj_in_2, 0);
        sub_DllKawaigari_00000338(M2C_FIELD(obj_in_2, s32 *, 4), buf_at, 0.125f);
    } else {
        sub_DllKawaigari_0001F510(((s32 *) buf), obj_in_2, 0);
    }
    s32 * arg2_1 = ((s32 *)"p_TouchX");
    CopyBlockTo<s32, 3>((s32 *) &M2C_FIELD(obj_in_2, s32 *, 0x10), (const s32 *) &buf[0]);
    temp_sb = M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x48), s32 *, 0x20);
    p = sub_DllKawaigari_00000328(temp_sb, arg2_1);
    if (p != 0) {
        touchX = *p;
    } else {
        touchX = 0;
    }
    p = sub_DllKawaigari_00000328(temp_sb, ((s32 *)"p_TouchY"));
    if (p != 0) {
        touchY = *p;
    } else {
        touchY = 0;
    }
    p = sub_DllKawaigari_00000328(temp_sb, ((s32 *)"p_BiteCount"));
    if (p == 0 || *p == 0) {
        if (touchX < 0x32 && touchY < 0x32) {
            temp_r8 = M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4);
            sub_DllKawaigari_000005C0(*M2C_FIELD(sub_DllKawaigari_000005B8(), s32 **, 0x1C) + 8, (u8) (M2C_FIELD(temp_r8, u8 *, 0x13D) + 1));
            M2C_FIELD(obj_in_2, s32 *, 0x28) = 1;
        }
    }
    p = sub_DllKawaigari_00000328(temp_sb, ((s32 *)"p_OldTouchX"));
    if (p != 0) {
        oldX = *p;
    } else {
        oldX = 0;
    }
    p = sub_DllKawaigari_00000328(temp_sb, ((s32 *)"p_OldTouchY"));
    if (p != 0) {
        oldY = *p;
    } else {
        oldY = 0;
    }
    sub_DllKawaigari_0001EF64(&va.x, (u16) touchX, (u16) touchY, 1);
    sub_DllKawaigari_0001EF64(&vb.x, (u16) oldX, (u16) oldY, 1);
    M2C_FIELD(obj_in_2, Vec3 *, 0x1C).Set(va.x - vb.x, va.y - vb.y, va.z - vb.z);
    u8 *part_2 = obj_in_2 + 0x1C;
    M2C_FIELD(part_2, f32 *, 0x0) = M2C_FIELD(part_2, f32 *, 0x0) * 0.3f;
    kind = Step1(arg1, obj_in_2);
    if (kind == 0x17 || kind == 0x16) {
        sub_DllKawaigari_0001F2C8(arg1_self, 0x18);
    } else {
        if (!(M2C_FIELD(arg1_self, f32 *, 0x1C) > M2C_FIELD(arg1_self, f32 *, 0x14))) {
            sub_DllKawaigari_0001F2C8(arg1_self, 0);
        }
    }
    return obj_in_2;
}

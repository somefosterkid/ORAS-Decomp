//@flags: fpreg
//! 0x003F7BF0 sub_main_003F7BF0
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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

extern "C" void sub_main_003F6A88(u8 *obj);
extern "C" u8 *sub_main_004E3790(u8 *obj, u32 *idx, u32 mode);
extern "C" u8 *sub_main_004E3F90(u8 *ctx);
extern "C" u8 *sub_main_0019BFB0(u8 *actor, u8 index);
extern "C" s32 sub_main_0019C660(u8 *actor, u8 index);
extern "C" void sub_main_0019C670(u8 *obj, u8 *actor, u8 index);
extern "C" void sub_main_0019C6D0(u8 *obj, u8 kind);
extern "C" void sub_main_0019C6D8(u8 *p);
extern "C" void sub_main_0019C2E8(void *a0, u32 a1, void *a2);
extern "C" void sub_main_0019C3F0(s32 *buf, u8 *src, s32 count);
extern "C" void sub_main_0019C638(s32 h, s32 zero);
extern "C" void sub_main_0019C640(u8 *ev, s32 zero, u32 j);
extern "C" void sub_main_003F1C88(s32 value, s32 *buf);
extern "C" void sub_main_003F189C(u8 *src, u8 *out);
extern "C" void sub_main_003F4BA8(s32 value, u8 tag);
extern "C" s32 sub_main_0019BF68(u8 *obj);
extern "C" f32 sub_main_004F42B0(f32 x);
extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" u8 (*data_005F4634[0x17])(void);

static __forceinline u8 * Step1(u8 *actor_in, u8 *pk) {
    if (pk != 0) {
            *pk = 0;
            M2C_FIELD(actor_in, u8 **, 0x8A4) = 0;
        }
    return pk;
}
static __forceinline s32 Step2(u8 *actor_in_self, s32 k2) {
    for (;;) {
            u8 *slot = actor_in_self + (k2 << 5) + 0xA30;
            M2C_FIELD(slot, s32 *, 8) = 0;
            M2C_FIELD(slot, s32 *, 0) = 0;
            k2++;
            M2C_FIELD(slot, s32 *, 0xC) = 0;
            M2C_FIELD(slot, s32 *, 0x10) = 0;
            M2C_FIELD(slot, f32 *, 0x14) = 0.0f;
            M2C_FIELD(slot, f32 *, 0x18) = 0.0f;
            M2C_FIELD(slot, f32 *, 0x1C) = 0.0f;
            if (k2 >= 4) {
                break;
            }
        }
        if (M2C_FIELD(actor_in_self, u16 *, 0x9F6) != 3) {
            sub_00126174(0, 0, 0);
            M2C_FIELD(actor_in_self, u16 *, 0x9F6) = 3;
        }
    return k2;
}
extern "C" s32 sub_main_003F7BF0(u8 *obj)
{
    s32 h1 = 0x10;
    u32 idx = 0;
    u8 * obj_in_2 = obj;
    s32 ret = h1 & ~M2C_FIELD(obj_in_2 + 0x3000, u32 *, 0x6B0);
    if (ret != 0) {
        return ret;
    }
    sub_main_003F6A88(obj);
    for (;;) {
        u8 *actor = sub_main_004E3790(obj, &idx, 0);
        if (actor == 0) {
            break;
        }
        for (u8 j = 0; j < 2; j++) {
            if (sub_main_004E3F90(actor) != 0) {
                u8 *slot = sub_main_0019BFB0(sub_main_004E3F90(actor), j);
                if (slot != 0) {
                    M2C_FIELD(slot, s32 *, 0x51C) = 0;
                    M2C_FIELD(slot, s32 *, 0x520) = 0;
                    u8 kind = M2C_FIELD(slot, u8 *, 0x1AC);
                    sub_main_0019C670(M2C_FIELD(obj + 0x3600, u8 **, 0x2BC), sub_main_004E3F90(actor), j);
                    sub_main_0019C6D0(M2C_FIELD(obj + 0x3400, u8 **, 0x2BC), kind);
                }
            }
            u8 *ev = sub_main_004E3F90(actor);
            if (ev != 0) {
                s32 h = sub_main_0019C660(ev, j);
                if (h != 0) {
                    u8 *fp = actor + (j * 4);
                    s32 target = M2C_FIELD(fp, s32 *, 0xA24);
                    if (target != 0) {
                        s32 buf[14];
                        u8 *vo18 = M2C_FIELD(obj, u8 **, 0x18);
                        sub_main_0019C2E8(buf, M2C_FIELD(vo18, u32 *, 0x7C), vo18);
                        u8 * val = actor + 0xBC;
                        sub_main_0019C3F0(buf, val, 1);
                        sub_main_003F1C88(target, buf);
                        u8 tag;
                        sub_main_003F189C(actor + 0x1C, &tag);
                        sub_main_003F4BA8(target, tag);
                    }
                    sub_main_0019C638(h, 0);
                    sub_main_0019C640(ev, 0, j);
                    M2C_FIELD(fp, s32 *, 0xA24) = 0;
                    u8 v88e = M2C_FIELD(actor, u8 *, 0x88E);
                    if (v88e > 5) {
                        sub_00126174(0, 0, 0);
                        M2C_FIELD(actor, u8 *, 0x150) = 5;
                    } else {
                        M2C_FIELD(actor, u8 *, 0x150) = v88e;
                    }
                    u8 v88f = M2C_FIELD(actor, u8 *, 0x88F);
                    if (v88f > 5) {
                        sub_00126174(0, 0, 0);
                        M2C_FIELD(actor, u8 *, 0x151) = 5;
                    } else {
                        M2C_FIELD(actor, u8 *, 0x151) = v88f;
                    }
                }
            }
        }
        u8 st = M2C_FIELD(actor, u8 *, 0x58);
        if (!(st == 0xA1 || st == 0xB0 || st == 0xB3)) {
            u8 r = 0;
            u8 k = M2C_FIELD(actor, u8 *, 0x59);
            if (k < 0x17) {
                u8 (*fn)(void) = data_005F4634[k];
                if (fn != 0) {
                    r = fn();
                }
            }
            M2C_FIELD(actor, u8 *, 0x58) = r;
        }
        M2C_FIELD(actor, s32 *, 0xA14) = 0;
        M2C_FIELD(actor, s32 *, 0xA10) = 0;
        {
            u32 flags8 = M2C_FIELD(actor, u32 *, 8) | 1U;
            M2C_FIELD(actor, u32 *, 8) = flags8;
            if (nw::ut::CheckFlag<u32>(flags8, 0x200U)) {
                sub_main_0019C6D8(actor + 0x8FC);
            }
        }
        u8 * actor_in = actor;
        u8 * actor_in_self = actor_in;
        if (nw::ut::CheckFlag<u32>(M2C_FIELD(actor_in_self, u32 *, 8), 2U)) {
            u8 **vobj = M2C_FIELD(actor_in_self, u8 ***, 0xA18);
            M2C_FIELD(*vobj, s32 (**)(u8 **, u8 *), 0x18)(vobj, actor_in_self + 0x96C);
            M2C_FIELD(actor_in_self, u8 **, 0xA18) = 0;
            M2C_FIELD(actor_in_self, u32 *, 8) = M2C_FIELD(actor_in_self, u32 *, 8) | 4U;
        }
        if (M2C_FIELD(actor_in_self, u16 *, 0xBC) == 0) {
            f32 h0 = 0.5f;
            f32 scaled = M2C_FIELD(actor_in_self, f32 *, 0xF0);
            scaled = scaled * 0.055555556f;
            M2C_FIELD(actor_in_self, f32 *, 0xC4) = sub_main_004F42B0(scaled + h0);
        }
        s32 k2 = 0;
        k2 = Step2(actor_in_self, k2);
        u8 *pk = M2C_FIELD(actor_in_self, u8 **, 0x8A4);
        pk = Step1(actor_in, pk);
        if (actor_in_self == 0) {
            break;
        }
        if (!((u32)M2C_FIELD((obj + 0x3600), u16 *, 0xA0) > idx)) {
            break;
        }
    }
    return sub_main_0019BF68(M2C_FIELD(obj + 0x3400, u8 **, 0x2BC));
}

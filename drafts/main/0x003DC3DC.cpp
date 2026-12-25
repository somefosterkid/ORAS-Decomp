//! 0x003DC3DC sub_main_003DC3DC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_main_flow_0019BFE0_A0.h"
#include "main/Unk_main_struct_003F5B1C.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_main_vtable_005DF560.h"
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


extern "C" u8 **_Z12sub_0019C360P22Unk_sub_003D2D78_Owner(...);
extern "C" u64 sub_00126174(s32 a, s32 b, s32 c);
extern "C" Unk_main_struct_003F5B1C *sub_main_0019BF60(s32);
extern "C" s32 sub_main_0019BF98(u8 **, int);
extern "C" s32 sub_main_0019C4A8(u8 **);
extern "C" u64 sub_main_0019C4B0(u32);
extern "C" s32 sub_main_003F151C(Unk_main_vtable_005DF560 *, int);
extern "C" s32 sub_main_003F4C7C(Unk_main_vtable_005DF560 *, int);
extern "C" s32 sub_main_003F5B1C(Unk_main_struct_003F5B1C *self);
extern "C" u64 sub_main_003F63EC(Unk_main_struct_003F5B1C *self, Unk_main_vtable_005D47C0 *);
extern "C" s32 sub_main_003F6C10(...);
extern "C" s32 sub_main_003F74FC(Unk_main_struct_003F5B1C *self, s32);
extern "C" s32 sub_main_003FB1B4(Unk_main_vtable_005DF560 *self, s32, u8);
extern "C" s32 sub_main_003FF5C0(u8 *);
extern "C" s32 sub_main_003FFDF4(u8 *);
extern "C" s32 sub_main_00450818(...);
extern "C" s32 sub_main_004DC694(Unk_main_vtable_005DF560 *, int);
extern "C" s32 sub_main_004E4558(u8 *);
extern "C" s32 sub_main_004E4634(u8 *);















extern "C" s32 sub_main_003DC3DC(Unk_main_flow_0019BFE0_A0 *self, Unk_main_vtable_005DF560 *arg1) {
    Unk_main_struct_003F5B1C *temp_r0_2;
    Unk_main_struct_003F5B1C *temp_r6;
    Unk_main_struct_003F5B1C *temp_r6_c;
    Unk_main_vtable_005D47C0 *temp_r1;
    u64 temp_ret;
    u32 temp_r0;
    u32 temp_r0_4;
    u8 temp_r2;
    u8 **temp_r0_3;
    u8 **temp_r5;
    u8 *temp_r7;

    temp_r0 = self->m_18;
    temp_r7 = M2C_FIELD(arg1, u8 **, 0x54);
    switch (temp_r0) {
    case 0:
    temp_r0_2 = sub_main_0019BF60(M2C_FIELD(arg1, s32 *, 0x48));
    self->m_20 = temp_r0_2->m_3af8;
    sub_main_003F5B1C(temp_r0_2);
    self->m_18 = 1;
    case 1:
    temp_r5 = _Z12sub_0019C360P22Unk_sub_003D2D78_Owner(M2C_FIELD(arg1, s32 *, 0x48));
    if (!((u8) self->m_29 == 0)) {
      sub_main_0019BF98(temp_r5, 0);
    }
    if (!(sub_main_004DC694(M2C_FIELD(temp_r5, Unk_main_vtable_005DF560 **, 0xC), 8) != 0)) {
      sub_00126174(0, 0, 0);
      sub_main_003F4C7C(M2C_FIELD(temp_r5, Unk_main_vtable_005DF560 **, 0xC), 8);
    }
    if (!(sub_main_004DC694(M2C_FIELD(temp_r5, Unk_main_vtable_005DF560 **, 0xC), 0x01000000) == 0)) {
      sub_00126174(0, 0, 0);
      sub_main_003F151C(M2C_FIELD(temp_r5, Unk_main_vtable_005DF560 **, 0xC), 0x01000000);
    }
        if (sub_main_0019C4A8(temp_r5) == 0) break;
    temp_r2 = self->m_28;
    if (!(temp_r2 == 9)) {
      sub_main_003FB1B4(M2C_FIELD(temp_r5, Unk_main_vtable_005DF560 **, 0xC), 7, temp_r2);
    }
        self->m_18 = 2;
        break;
    case 2:
    temp_r0_3 = _Z12sub_0019C360P22Unk_sub_003D2D78_Owner(M2C_FIELD(arg1, s32 *, 0x48));
        if (sub_main_0019C4A8(temp_r0_3) == 0) break;
    if (!((u8) self->m_1c == 0)) {
      M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u32, s32), 0x10)(temp_r0_3, self->m_24, 0);
    }
    self->m_18 = 3;
    case 3:
        if (sub_main_004E4558(temp_r7) == 0) break;
    self->m_18 = 4;
    self->m_2c = 0;
    case 4:
    if (!(sub_main_003F6C10(sub_main_0019BF60(M2C_FIELD(arg1, s32 *, 0x48))) != 0)) {
      temp_r0_4 = self->m_2c;
      self->m_2c = temp_r0_4 + 1;
            if (temp_r0_4 <= 0x1AU) break;
      sub_00126174(0, 0, 0);
    }
    self->m_18 = 5;
    self->m_2c = 0;
    case 5:
        sub_main_003FFDF4(temp_r7);
        if (sub_main_004E4634(temp_r7) == 0) {
            self->m_18 = 6;
        }
        break;
    case 6:
    temp_ret = sub_main_0019C4B0(temp_r0);
    temp_r1 = (Unk_main_vtable_005D47C0 *) ((u32) (temp_ret >> 32));
        if ((u32) temp_ret == 0) break;
    temp_r6 = M2C_FIELD(arg1->m_1c, Unk_main_struct_003F5B1C **, 0x20);
    temp_r6_c = temp_r6;
    Unk_main_struct_003F5B1C *temp_r6_s = temp_r6_c;
    sub_main_003F63EC(temp_r6_c, temp_r1);
    if (!(temp_r6_s->m_3af8 == self->m_20)) {
      sub_main_003F74FC(temp_r6_s, (u32) (sub_00126174(0, 0, 0) >> 32));
    }
    sub_main_00450818(*M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x54), s32 **, 0x1C));
    sub_main_003FF5C0(temp_r7);
    return 1;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    return 0;
}

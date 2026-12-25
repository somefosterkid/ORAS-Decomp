//@flags: fpregNoai
//! 0x004DE920 sub_main_004DE920
#include "types.h"
#include "Unk_Rec56_0019C2C8.h"
#include "Unk_Rec48_0019C558.h"
#include "Unk_Grid_004DE920.h"
#include "main/Unk_main_Slot_004DC430.h"
#include "main/Unk_main_Pick_004DC430.h"

// kept for its caller
extern "C" f32 data_005A4310;
extern "C" s32 sub_main_0019C330(s32 a0, void *a1);
extern "C" s32 sub_main_0019C358(s32 a0, s32 a1, u8 *a2, s32 a3);
extern "C" s32 sub_main_0019CA08(s32 a0, s32 a1, u8 *a2, s32 a3);
extern "C" s32 sub_main_003EAA9C(Unk_main_Slot_004DC430 *a0, Unk_main_Info_004DC430 *a1, f32 a2, f32 a3);
extern "C" u32 sub_main_004E0960(Unk_main_Owner_004DC430 *a0, s32 a1, s32 *a2, Unk_main_Point_004DC430 *a3, Unk_main_Pick_004DC430 *a4);
extern "C" void sub_00145334(void *dst, const void *src, u32 size);

extern "C" s32 sub_main_004DC430(Unk_main_Owner_004DC430 *self, s32 id, u8 *out) {
    s32 extra;
    Unk_main_Info_004DC430 info;
    sub_main_0019C330(id, &info);
    Unk_main_Slot_004DC430 *slots = self->m_828;
    s32 n;
    if (slots) {
        n = 0x20;
    } else {
        slots = self->m_154;
        n = 4;
    }
    for (s32 i = 0; i < n; i++) {
        if (slots[i].m_1b0 == 1 && sub_main_003EAA9C(&slots[i], &info, 18.0f, data_005A4310)) {
            sub_00145334(out, slots[i].m_2c, sizeof(slots[i].m_2c));
            return slots[i].m_1b0 != 0;
        }
    }
    Unk_main_Pick_004DC430 pick;
    Unk_main_Point_004DC430 pt;
    s32 r;
    pick.m_0 = 0;
    if (!(self->m_8a4 && sub_main_004E0960(self, id, &extra, &pt, &pick))) {
        slots[self->m_824].m_0 = info;
        r = sub_main_0019CA08(self->m_8a0, id, out, 1);
        slots[self->m_824].m_1b0 = r;
        sub_00145334(slots[self->m_824].m_2c, out, sizeof(slots[self->m_824].m_2c));
        self->m_824 = (self->m_824 + 1) % n;
    } else {
        Unk_main_Item_004DC430 *items = (Unk_main_Item_004DC430 *)out;
        slots[self->m_824].m_0 = info;
        r = sub_main_0019C358(self->m_8a0, id, out, 1);
        items->m_c = items[pick.m_0].m_c;
        items->m_10 = extra;
        items->m_14 = pick.m_0;
        items->m_0 = pt;
        slots[self->m_824].m_1b0 = r;
        sub_00145334(slots[self->m_824].m_2c, out, sizeof(slots[self->m_824].m_2c));
        self->m_824 = (self->m_824 + 1) % n;
    }
    return r;
}

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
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
extern "C" void sub_main_0019C2C8(Unk_Rec56_0019C2C8 *, s32, u8 *);
extern "C" void sub_main_0019C2E8(Unk_Rec56_0019C2C8 *, s32, u8 *);
extern "C" void sub_main_0019C3F0(Unk_Rec56_0019C2C8 *, Unk_Rec48_0019C558 *, s32);
extern "C" int sub_main_0019C3F8(Unk_Rec56_0019C2C8 *, s32, s32);
extern "C" int sub_main_0019C400(Unk_Rec56_0019C2C8 *, Unk_Rec56_0019C2C8 *);
extern "C" int sub_main_0019C408(Unk_Rec56_0019C2C8 *);
extern "C" void sub_main_0019C558(u8 *, Unk_Rec48_0019C558 *);
extern "C" int sub_main_004DCD68(u8 *, Unk_Rec56_0019C2C8 *, s32 *);
extern "C" void sub_main_004DEDA0(u8 *, s32, Unk_GridMask_004DEDA0 *);

static __forceinline bool FindHit(Unk_Rec56_0019C2C8 *query, Unk_Rec56_0019C2C8 *hit) {
    return sub_main_0019C400(query, hit) != 0 && sub_main_0019C408(hit) != 0;
}

extern "C" void sub_main_004DE920(u8 *self, s32 arg1, u8 *arg2, Unk_GridResult_004DE920 *out) {
  u8 * arg2_l = arg2;
  u8 * self_l = self;
    u8 *self_c = self_l;
    Unk_Rec48_0019C558 source;
    Unk_Rec56_0019C2C8 query;
    Unk_Rec56_0019C2C8 hit;
    Unk_GridMask_004DEDA0 mask;
    s32 value;
    u8 **world = &M2C_FIELD(self_c, u8 **, 0x8A0);
    sub_main_0019C2C8(&hit, M2C_FIELD(*world, s32 *, 0x7C), *world);
    sub_main_0019C2E8(&query, M2C_FIELD(*world, s32 *, 0x7C), *world);
    sub_main_004DEDA0(self_c, arg1, &mask);
    sub_main_0019C558(arg2_l, &source);
    out->m_0 = mask.m_4;
    out->m_2 = mask.m_6;
    out->m_4 = mask.m_10;
    out->m_6 = mask.m_12;
    for (u32 i = 0; i < (u32)(out->m_4 * out->m_6); i++) {
        out->m_8[i] = -1;
    }
    for (u32 y = 0; y < (u32)mask.m_12; y++) {
        for (u32 x = 0; x < (u32)mask.m_10; x++) {
            if (mask.m_14[y * mask.m_10 + x] != 0) {
                out->m_8[y * mask.m_10 + x] = -2;
                sub_main_0019C3F0(&query, &source, 1);
                if (sub_main_0019C3F8(&query, mask.m_4 + x, mask.m_6 + y) != 0 && FindHit(&query, &hit) && sub_main_004DCD68(self_c, &hit, &value) != 0) {
                    out->m_8[y * mask.m_10 + x] = value;
                }
            }
        }
    }
}

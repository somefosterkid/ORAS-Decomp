//@flags: fpreg
//! DllField:0x000AF910 sub_DllField_000AF910
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A954.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_000008A0.h"
#include "proto/sub_DllField_0007412C.h"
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

extern "C" {
extern const u32 data_DllField_000FA8B8[];
s32 sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
void sub_DllField_00000330(u32 a, u32 b, u32 c);
u32 sub_DllField_00000BF8(u32 range);
int sub_DllField_000016F0(void *layout, int id);
void sub_DllField_00003990(void *layout, int id);
u8 sub_DllField_00003A40(Unk_main_00407A74 *state);
void sub_DllField_00003E78(Unk_main_00407A74 *state, s32 on);
void sub_DllField_00003EB0(void *view);
void sub_DllField_00003EB8(void *view);
void sub_DllField_00003EC0(void *view);
s32 sub_DllField_00004950(void *data);
void sub_DllField_00071AFC(Unk_DllField_vtable_0010A998 *self, s32 a1);
void sub_DllField_00071B88(Unk_DllField_vtable_0010A998 *self, s32 a1);
void sub_DllField_000721C8(Unk_DllField_vtable_0010A998 *self, s32 keep);
void sub_DllField_0007228C(Unk_DllField_vtable_0010A998 *self);
u8 sub_DllField_00073094(Unk_DllField_vtable_0010A954 *navi, s32 a1);
void sub_DllField_00074630(void *self, s32 layout, s32 anim, s32 on);
}

// stops an animation of the first layout when it runs
static inline void StopIfPlaying(Unk_DllField_vtable_0010A998 *self, s32 id) {
    if (sub_DllField_000016F0(self->m_98[0].m_0, id) != 0) {
        sub_DllField_00003990(self->m_98[0].m_0, id);
    }
}

static inline void StopIfPlayingRef(Unk_DllField_vtable_0010A998 *const &self, s32 id) {
    if (sub_DllField_000016F0(self->m_98[0].m_0, id) != 0) {
        sub_DllField_00003990(self->m_98[0].m_0, id);
    }
}

static __forceinline Unk_DllField_vtable_0010A998 * HidePicture(Unk_DllField_vtable_0010A998 *self) {
    u8 off = 0;
    StopIfPlayingRef(self, 0xB);
    sub_DllField_0007412C(self, 0, 0xE5, off);
}

// the registered listener, 0 when it is not in the list
static __forceinline Unk_DllField_PMN_UiListener *FindListener(u8 *list, Unk_DllField_PMN_UiListener *target) {
    u32 i = 0;
    do {
        if (M2C_FIELD(list + i * 8, Unk_DllField_PMN_UiListener **, 4) == target) {
            return M2C_FIELD(list + i * 8, Unk_DllField_PMN_UiListener **, 4);
        }
        i += 1;
    } while (i < 8);
    return 0;
}

static __forceinline void SetActive(u8 *list, Unk_DllField_PMN_UiListener *target, s32 on) {
    u32 i = 0;
    do {
        if (M2C_FIELD(list + i * 8, Unk_DllField_PMN_UiListener **, 4) == target) {
            M2C_FIELD(list + i * 8, u8 *, 9) = on;
            return;
        }
        i += 1;
    } while (i < 8);
    sub_DllField_00000330(0, 0, 0);
}

static __forceinline void CloseView(Unk_DllField_vtable_0010A954 *navi) {
    if (navi->m_4c != 0 && sub_DllField_00073094(navi, 1) != 0) {
        sub_DllField_00003EB0(navi->m_4c);
        sub_DllField_00003EB8(navi->m_4c);
        sub_DllField_00003EC0(navi->m_4c);
    }
}

static __forceinline u32 Step1(Unk_DllField_vtable_0010A998 *self, u32 n) {
    StopIfPlaying(self, data_DllField_000FA8B8[n]);
        n += 1;
    return n;
}
extern "C" void sub_DllField_000AF910(Unk_DllField_vtable_0010A998 *self) {
    Unk_DllField_vtable_0010A998 * self_self = self;
    { Unk_DllField_vtable_0010A954 * *g_134 = &self_self->m_134; if ((*g_134) == 0) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    if (sub_DllField_00004950(M2C_FIELD(self_self->m_100, void **, 0x18C)) == 1) {
        return;
    }
    if (sub_DllField_00003A40(self_self->m_110) != 0xD) {
        return;
    }
    {
        int id = 4;
        int on = 0;
        sub_DllField_000008A0(self_self->m_c0, id, on);
    }
    {
        int id = 5;
        int on = 0;
        sub_DllField_000008A0(self_self->m_c0, id, on);
    }
    {
        int id = 6;
        int on = 0;
        sub_DllField_000008A0(self_self->m_c0, id, on);
    }
    {
        int id = 8;
        int on = 0;
        sub_DllField_000008A0(self_self->m_c0, id, on);
    }
    s32 button = 0;
    do {
        s32 id = button;
        sub_DllField_000008A0(self_self->m_c0, id, 1);
        button += 1;
    } while (button <= 3);
    {
        int id = 7;
        int on = 0;
        sub_DllField_000008A0(self_self->m_c0, id, on);
    }
    Unk_DllField_vtable_0010A998 * r_ = HidePicture(self_self);
    sub_DllField_00071B88(self_self, 0);
    sub_DllField_00071AFC(r_, sub_DllField_00000BF8(3) + 1);
    sub_DllField_00074630(self_self, 0, 6, 1);
    sub_DllField_000721C8(self_self, 0);
    sub_DllField_0007228C(self_self);
    sub_DllField_00000328(0x6006C, 0, -1, 0);
    u32 n = 0;
    do {
        n = Step1(self, n);
    } while (n < 6);
    sub_DllField_0007412C(self_self, 0, 0xF6, 0);
    sub_DllField_0007412C(self_self, 0, 0x107, 0);
    self_self->m_1c0 = 0xFF;
    self_self->m_1c4 = 0;
    if (FindListener((u8 *)&self_self->m_148, self_self->m_134) != 0) {
        { Unk_DllField_vtable_0010A954 * *g_134 = &self_self->m_134; SetActive((u8 *)&self_self->m_148, (*g_134), 0); }
}
    self_self->m_134->Set50(0);
    if (self_self->m_1b9 == 0) {
        { Unk_DllField_vtable_0010A954 * *g_134 = &self_self->m_134; CloseView((*g_134)); }
}
    sub_DllField_00003E78(self_self->m_110, 1);
    {
        u8 *at = &M2C_FIELD(self_self->m_e8->m_1d4, u8 *, 0x65);
        *at = 0;
    }
    self_self->m_1bc = 3; }
}

//@flags: fpregNoai
//! DllBattle:0x0007559C sub_DllBattle_0007559C
#include "types.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_0007559C.h"

// kept for its caller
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


extern "C" u8 *sub_DllBattle_00000540(...);
extern "C" s32 sub_DllBattle_00064544(...);


extern u8 data_DllBattle_00109364[];
static inline void Hide(u8 *w, int id, s8 *f) {
    u8 *p = sub_DllBattle_00000540(M2C_FIELD(w, s32 *, 0x14), id);
    M2C_FIELD(p, u8 *, 0xB7) = (u8) (M2C_FIELD(p, u8 *, 0xB7) & 0xFE);
    *f = 0;
}
extern "C" void sub_DllBattle_00078F30(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;

    if (M2C_FIELD((u8 *)data_DllBattle_00109364, s32 *, 0x64) != 0x1932) {
        M2C_FIELD((u8 *)data_DllBattle_00109364, s32 *, 0x64) = 0x1932;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x190);
    if (arg2 != 0) {
        sub_DllBattle_00064544(temp_r0 + 0x650, arg1, arg3);
        return;
    }
    temp_r4 = (u8 *) (temp_r0 + 0x650);
    if (arg1 != 0) {
        Hide(temp_r4, 0x31, (s8 *)temp_r4 + 0xF9);
    } else {
        Hide(temp_r4, 0x30, (s8 *)temp_r4 + 0xF8);
    }
}

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00010628(Unk_DllBattle_0007559C *self);
extern "C" s32 sub_DllBattle_0003C060(void *view);
extern "C" void sub_DllBattle_0003DA0C(void *view);
extern "C" void sub_DllBattle_0003F638(void *view, Unk_DllBattle_0007559C_240 *a, u8 b, s32 c, Unk_DllBattle_0007559C_24C *d);
extern "C" void sub_DllBattle_0004598C(void *view);
extern "C" s32 sub_DllBattle_0004736C(void *view);
extern "C" s32 sub_DllBattle_00076850(Unk_DllBattle_0007559C *self, u32 *buf);
extern "C" void sub_DllBattle_000768C8(u32 *buf, s32 a, u8 b);
extern "C" void sub_DllBattle_000768E8(Unk_DllBattle_0007559C_Main *main, u8 id, s32 *a, u8 *b);
extern "C" s32 sub_DllBattle_00077604(void *view);
extern "C" s32 sub_DllBattle_00078FBC(void *view, s32 a);
extern "C" u32 sub_DllBattle_000793D4(Unk_DllBattle_0007559C *self, u8 *out);
extern "C" void sub_DllBattle_00079A9C(Unk_DllBattle_0007559C *self, u32 num, Unk_DllBattle_0007559C_240 *a, Unk_DllBattle_0007559C_24C *b);
extern "C" u32 sub_DllBattle_0007AD00(void *p, u8 **list);

static __forceinline u8 GetSide(const Unk_DllBattle_0007559C_Main *main, u32 id) {
    if (id >= 10) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return main->m_7ec[id];
}

static __forceinline void *GetMember(const Unk_DllBattle_0007559C_List *const &list, u32 i) {
    return i < list->m_18 ? list->m_0[i] : 0;
}

static __forceinline bool IsAllowed(void *member, u32 max) {
    return max != 1 || sub_DllBattle_0007A934(member, 0xD) != 0;
}

static __forceinline void SetBuf(Unk_DllBattle_0007559C_Buf *buf, u32 *data, u32 size) {
    buf->m_data = data;
    buf->m_size = size;
}

static __forceinline void Part1(bool flag_1, Unk_DllBattle_0007559C_240 *obj1) { if ( flag_1 ) { obj1-> m_5 = 1 ; } }
static __forceinline void Part2(Unk_DllBattle_0007559C *obj2, u8 kind_1, u32 *buf_in_1) { sub_DllBattle_000768C8 ( obj2 -> m_f4 , 0 , kind_1 ) ; SetBuf ( & obj2 -> m_a8 , buf_in_1 , 4 ) ; }
extern "C" bool sub_DllBattle_0007559C(Unk_DllBattle_0007559C *self, u32 *step, u16 flag) {
    u32 count;
    switch (*step) {
    case 0:
        {
            u8 *picked = self->m_a2;
            u8 *list;
            count = (u8)sub_DllBattle_0007AD00(self->m_54, &list);
            u32 num = 0;
            for (u32 i = 0; i < count; ++i) {
                u16 h3 = list[i];
                Unk_DllBattle_0007559C_Main * h4 = self->m_0;
                if (GetSide(h4, (s16)h3) == self->m_90) {
                    s8 h1 = list[i];
                    picked[num++] = h1;
                }
            }
            u32 *buf = self->m_f4;
            self->m_a0 = num;
            if ((u8)num != 0) {
                u32 * buf_in = buf;
                u8 kind;
                u32 max = sub_DllBattle_000793D4(self, &kind);
                if (max != 0) {
                    u32 n = self->m_a0;
                    n = (n > max) ? max : n;
                    u8 h8 = self->m_0->m_10->m_1;
                    bool h10 = h8 != 3 || sub_DllBattle_0007A934(GetMember(self->m_b8, 0), 0xD) != 0 || IsAllowed(GetMember(self->m_b8, 0), max);
                    if (!(h10)) {
                        Part2(self, kind, buf_in);
                        *step = 4;
                    } else {
                        s32 h0 = 0;
                        u8 arg;
                        s32 info[2];
                        s32 h2 = self->m_a2[h0];
                        sub_DllBattle_000768E8(self->m_0, h2, info, &arg);
                        sub_DllBattle_00079A9C(self, n, &self->m_240, &self->m_24c);
                        Part1(flag, &self->m_240);
                        Unk_DllBattle_0007559C_24C * h6 = &self->m_24c;
                        const s32 &k = 0;
                        sub_DllBattle_0003F638(self->m_c8, &self->m_240, arg, k, h6);
                        if (self->m_b4 != 0) {
                            sub_DllBattle_00078F30(self->m_c8, 1, 1, 1);
                            self->m_96 = 0;
                        }
                        *step = 1;
                    }
                } else {
                    if (self->m_0->m_10->m_1 == 3 && sub_DllBattle_0007A934(GetMember(self->m_b8, 0), 0xD) == 0) {
                        s32 size = sub_DllBattle_00076850(self, self->m_f4);
                        if (size != 0) {
                            SetBuf(&self->m_a8, buf_in, size);
                            *step = 4;
                            break;
                        }
                    }
                    self->m_f4[0] = 0x403;
                    {
                        Unk_DllBattle_0007559C_Buf *buf = &self->m_a8;
                        buf->m_data = buf_in;
                        buf->m_size = 4;
                    }
                    *step = 4;
                }
            } else {
                s32 h5 = 0;
                u32 *list1 = self->m_f4;
                list1[0] = h5;
                SetBuf(&self->m_a8, buf, 4);
                *step = 4;
            }
            break;
        }
    case 1:
        if (self->m_b4 != 0) {
            if (self->m_96 == 0) {
                if (sub_DllBattle_00078FBC(self->m_c8, 1)) {
                    self->m_96 = 1;
                }
            }
            if (self->m_96 != 0) {
                sub_DllBattle_0004598C(self->m_c8);
                *step = 2;
                break;
            }
        }
        if (sub_DllBattle_00077604(self->m_c8)) {
            Unk_DllBattle_0007559C_24C *sel = &self->m_24c;
            if (sel->m_19 > self->m_a0) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            for (u32 i = 0; i < sel->m_19; ++i) {
                s32 val = 3;
                s32 h7 = ((sel->m_5[i] << 4) & 0x70) | val;
                u32 h9 = (sel->m_0[i] << 7) & 0x380;
                self->m_f4[i] = (u16)(h7) | (h9);
            }
            {
                Unk_DllBattle_0007559C_Buf *buf = &self->m_a8;
                u32 *data = self->m_f4;
                buf->m_data = data;
                u32 size = sel->m_19 * 4;
                buf->m_size = size;
            }
            *step = 3;
        }
        break;
    case 2:
        if (sub_DllBattle_0004736C(self->m_c8)) {
            sub_DllBattle_00010628(self);
            *step = 3;
        }
        break;
    case 3:
        if (self->m_b4 != 0) {
            sub_DllBattle_00078F30(self->m_c8, 1, 0, 0);
        }
        *step = 4;
        break;
    case 4:
        if (self->m_0->m_10->m_48 == 0) {
            *step = 6;
        } else {
            self->m_93 = 1;
            sub_DllBattle_0003DA0C(self->m_c8);
            *step = 5;
        }
        break;
    case 5:
        if (sub_DllBattle_0003C060(self->m_c8)) {
            *step = 6;
        }
        break;
    case 6:
        return true;
    }
    return false;
}

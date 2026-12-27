//@flags: fpreg
//! 0x0035FB14 sub_main_0035FB14
#include "types.h"
#include "gdata/main/glob_Unk_data_0057BA44.h"
#include "main/Unk_main_0035FB14.h"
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

extern "C" Unk_main_0035FB14Material *sub_main_004C8A18(void *layout, u32 idx);
extern "C" Unk_main_0035FB14Pane *sub_main_004C9138(void *layout, s32 idx);

static __forceinline void SetVisible(Unk_main_0035FB14Pane *pane, bool visible)
{
    pane->m_b7 = (u8)((pane->m_b7 & 0xFE) | (visible ? 1 : 0));
}

static __forceinline void SetColor(const u8 &r, Unk_main_0035FB14Material *mat, const u8 &g, const u8 &b, const u8 &a)
{
    Unk_main_0035FB14Color color = mat->m_14;
    color.r = r;
    color.g = g;
    color.b = b;
    color.a = a;
    mat->m_14 = color;
}

extern "C" void sub_main_0035FB14(Unk_main_0035FB14Obj *self)
{
    for (u32 i = 0; i < 20; i++) {
        Unk_main_0035FB14Rec *rec = &self->m_48[i];
        const Unk_data_0057BA44 *entry = &data_0057BA44[i];
        const Unk_data_0057BA44 * entry_in = entry;
        sub_main_004C9138(self->m_c, entry->m_4)->m_b4 = 0xff;
        const s32 held1 = M2C_FIELD(entry_in, const s32 *, 8);
        sub_main_004C9138(self->m_c, held1)->m_b4 = 0xff;
        s32 first = M2C_FIELD(entry, const s32 *, 0);
        const Unk_data_0057BA44 * h2 = entry;
        if (rec->m_c == 0 || rec->m_c == 1 || rec->m_c == 6) {
            SetVisible(sub_main_004C9138(self->m_c, first), false);
        } else {
            void * h0 = self->m_c;
            s32 h1 = true ? 1 : 0;
            {
                Unk_main_0035FB14Pane *pane = sub_main_004C9138(h0, first);
                pane->m_b7 = (u8)((pane->m_b7 & 0xFE) | (h1));
            }
            const Unk_data_0057BA44 * h3 = entry;
            if (rec->m_c == 2) {
                SetVisible(sub_main_004C9138(self->m_c, entry->m_4), true);
                SetVisible(sub_main_004C9138(self->m_c, M2C_FIELD(entry, const s32 *, 8)), false);
                SetColor(0xff, sub_main_004C8A18(self->m_c, entry->m_4), 0xff, 0xff, 0xff);
            } else if (rec->m_c == 3) {
                SetVisible(sub_main_004C9138(self->m_c, entry->m_4), true);
                SetVisible(sub_main_004C9138(self->m_c, M2C_FIELD(entry, const s32 *, 8)), false);
                SetColor(0, sub_main_004C8A18(self->m_c, entry->m_4), 0, 0, 0x40);
            } else {
                SetVisible(sub_main_004C9138(self->m_c, entry->m_4), false);
                SetVisible(sub_main_004C9138(self->m_c, M2C_FIELD(h3, const s32 *, 8)), true);
                const s32 held1 = M2C_FIELD(entry, const s32 *, 8);
                SetColor(0, sub_main_004C8A18(self->m_c, held1), 0, 0, 0x40);
                switch (rec->m_c) {
                case 4:
                    SetColor(0xff, sub_main_004C8A18(self->m_c, entry->m_4), 0xff, 0xff, 0xff);
                    break;
                case 5:
                    const s32 &k = 0x40;
                    SetColor(0, sub_main_004C8A18(self->m_c, h2->m_4), 0, 0, k);
                    break;
                }
            }
        }
    }
}

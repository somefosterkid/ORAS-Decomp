//@flags: O2
//! 0x00399354 sub_main_00399354
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

struct Vec2f {
    f32 x;
    f32 y;
};

struct SrcElem {
    Vec2f v;
    u32 pad[2];
};

struct SlotSrc {
    u8 pad0[0xC];
    u8 kind;
    u8 pad1[0xB];
    SrcElem e[3];
};

struct Dest {
    u8 pad0[2];
    u8 flags;
    u8 pad1[0x139];
    Vec2f pos[3];
};

struct Slot {
    u32 mask;
    SlotSrc *src[3];
};

struct Owner {
    u8 pad0[0x30];
    Dest *dests;
    u8 pad1[0x4C];
    Slot *slots;
};

extern "C" void sub_main_00399354(s32 arg2, Owner * arg0, s32 arg1, SlotSrc * arg3) {
    Dest *d = &arg0->dests[arg1];
    u32 h1 = 3u;
    switch (arg1) {
    case 0:
        {
            bool b = arg3->kind == 0xC;
            f32 x = arg3->e[0].v.x;
            f32 y = arg3->e[0].v.y;
            d->pos[0].x = x;
            Vec2f *list1 = d->pos;
            list1[0].y = y;
            if (b) {
                d->flags |= 1;
            } else {
                d->flags &= ~1;
            }
        }
        break;
    case 1:
        {
            bool b = arg3->kind == 0xC;
            f32 x = arg3->e[1].v.x;
            f32 y = arg3->e[1].v.y;
            d->pos[1].x = x;
            Vec2f *list2 = d->pos;
            list2[1].y = y;
            if (b) {
                d->flags |= 2;
            } else {
                d->flags &= ~2;
            }
        }
        break;
    case 2:
        {
            bool b = arg3->kind == 0xC;
            f32 x = arg3->e[2].v.x;
            f32 y = arg3->e[2].v.y;
            d->pos[2].x = x;
            Vec2f *list3 = d->pos;
            list3[2].y = y;
            if (b) {
                d->flags |= 4;
            } else {
                d->flags &= ~4;
            }
        }
        break;
    }
    u32 sh = (u32) (arg2 * 8);
    s8 h0 = (s8)h1;
    Slot *s = &arg0->slots[arg1];
    s->mask = ((s->mask & ~(0xFFu << sh)) | (h0 << sh));
    s->src[arg2] = arg3;
}

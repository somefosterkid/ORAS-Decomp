//@flags: fpreg
//! 0x00495344 sub_main_00495344
#include "types.h"
#include "main/Unk_Vec2f.h"
#include "Unk_main_vtable_005E1930.h"
#include "Unk_main_vtable_005E1AA8.h"
#include "Unk_main_vtable_005E1B8C.h"
#include "Unk_main_vtable_005E1BD4.h"
#include "Unk_main_vtable_005E1C3C.h"
#include "Unk_main_vtable_005E1C84.h"

static inline bool NewCore(Unk_main_vtable_005E1930 *self, u32 slot, u32 kind, Unk_main_vtable_005E1AA8 *&core) {
    switch (slot) {
    case 0:
        switch (kind) {
        case 0:
            core = new (self->m_4->m_childHeap) Unk_main_vtable_005E1C3C;
            return true;
        case 1:
            core = new (self->m_4->m_childHeap) Unk_main_vtable_005E1B8C;
            return true;
        }
        break;
    case 1:
        switch (kind) {
        case 0:
            core = new (self->m_4->m_childHeap) Unk_main_vtable_005E1C84;
            return true;
        case 1:
            core = new (self->m_4->m_childHeap) Unk_main_vtable_005E1BD4;
            return true;
        }
        break;
    }
    return false;
}

extern "C" __softfp Unk_main_vtable_005E1AA8 *sub_main_00495344(Unk_main_vtable_005E1930 *self, u32 slot, u32 kind, u32 a3, Unk_Vec2f v0,
        f32 f0, f32 f1, f32 f2, f32 f3, Unk_Vec2f v1, f32 f4, Unk_Vec2f v2) {
    f32 h2 = f4;
    Unk_Vec2f v1_c = v1;
    v1 = v2;
    v1 = v1;
    f32 x3;
    Unk_Vec2f v0_c2 = v0;
    f32 f2_c = f2;
    Unk_Vec2f v0_c = v0_c2;
    f2 = f1;
    x3 = f3;
    if (self->m_1c[slot][kind] == 0) {
        Unk_main_vtable_005E1AA8 *core;
        f32 h1 = f2;
        Unk_Vec2f h3 = v0_c;
        if (NewCore(self, slot, kind, core)) {
            self->m_1c[slot][kind] = core;
            f32 h0 = h2;
            if (core) {
                h2 = h0;
                f32 f0_in = f0;
                Unk_main_vtable_005E1930 * self_in = self;
                core->vf4(self_in->m_4, self_in->m_8, a3, h3, f0_in, h1, f2_c, x3, v1_c, h2, v1);
            }
        }
    }
    return self->m_1c[slot][kind];
}

//! 0x00494F8C sub_main_00494F8C
#include "Unk_main_vtable_005E1930.h"
#include "Unk_main_vtable_005E1B8C.h"
#include "Unk_main_vtable_005E1BD4.h"
#include "Unk_main_vtable_005E1C3C.h"
#include "Unk_main_vtable_005E1C84.h"

extern "C" Unk_main_vtable_005E1AA8 *sub_main_00494F8C(Unk_main_vtable_005E1930 *self, u32 slot, u32 kind) {
    Unk_main_vtable_005E1930 * h4;
    u32 h3;
    u32 h0 = kind;
    u32 h5 = slot;
    u32 h6 = h0;
    Unk_main_vtable_005E1930 * h2 = self;
    if (h2->m_1c[h5][kind] == 0) {
        Unk_main_vtable_005E1AA8 *core;
        switch (h5) {
        case 0:
            switch (kind) {
            case 0:
                h4 = h2;
                core = new (h4->m_4->m_childHeap) Unk_main_vtable_005E1C3C;
                break;
            case 1:
                core = new (h2->m_4->m_childHeap) Unk_main_vtable_005E1B8C;
                break;
            default:
                return 0;
            }
            break;
        case 1:
            h3 = h6;
            switch (h3) {
            case 0:
                core = new (h2->m_4->m_childHeap) Unk_main_vtable_005E1C84;
                break;
            case 1:
                core = new (h2->m_4->m_childHeap) Unk_main_vtable_005E1BD4;
                break;
            default:
                return 0;
            }
            break;
        default:
            return 0;
        }
        h2->m_1c[h5][kind] = core;
    }
    s8 h1 = self->m_1c[h5][kind] && self->m_1c[h5][kind]->vf3(self->m_4, self->m_8);
    return h1 ? self->m_1c[h5][kind] : 0;
}

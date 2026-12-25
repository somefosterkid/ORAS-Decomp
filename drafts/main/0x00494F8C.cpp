//! 0x00494F8C sub_main_00494F8C
#include "Unk_main_vtable_005E1930.h"
#include "Unk_main_vtable_005E1B8C.h"
#include "Unk_main_vtable_005E1BD4.h"
#include "Unk_main_vtable_005E1C3C.h"
#include "Unk_main_vtable_005E1C84.h"

extern "C" Unk_main_vtable_005E1AA8 *sub_main_00494F8C(Unk_main_vtable_005E1930 *self, u32 slot, u32 kind) {
    if (self->m_1c[slot][kind] == 0) {
        Unk_main_vtable_005E1AA8 *core;
        switch (slot) {
        case 0:
            switch (kind) {
            case 0:
                core = new (self->m_4->m_childHeap) Unk_main_vtable_005E1C3C;
                break;
            case 1:
                core = new (self->m_4->m_childHeap) Unk_main_vtable_005E1B8C;
                break;
            default:
                return 0;
            }
            break;
        case 1:
            switch (kind) {
            case 0:
                core = new (self->m_4->m_childHeap) Unk_main_vtable_005E1C84;
                break;
            case 1:
                core = new (self->m_4->m_childHeap) Unk_main_vtable_005E1BD4;
                break;
            default:
                return 0;
            }
            break;
        default:
            return 0;
        }
        self->m_1c[slot][kind] = core;
    }
    if (self->m_1c[slot][kind] && self->m_1c[slot][kind]->vf3(self->m_4, self->m_8)) return self->m_1c[slot][kind];
    return 0;
}

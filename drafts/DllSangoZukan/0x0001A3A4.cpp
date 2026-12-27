//@flags: fpreg
//! DllSangoZukan:0x0001A3A4 sub_DllSangoZukan_0001A3A4
#include "types.h"
#include "HeapNew.h"
#include "Unk_ZukanLink.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B8C.h"
#include "Unk_DllSangoZukan_vtable_00030FAC.h"

extern "C" void sub_DllSangoZukan_00000670(void *dst, u32 size);
extern "C" void sub_DllSangoZukan_000152BC(Unk_DllSangoZukan_vtable_00030FAC *self, int a1);
extern "C" const Unk_ZukanLinkPos data_DllSangoZukan_0002C04C[];

inline Unk_DllSangoZukan_vtable_00030B8C::Unk_DllSangoZukan_vtable_00030B8C(const Unk_ZukanGridArg *arg, Unk_main_Heap *child, Unk_main_Heap *child2)
    : m_4(0), m_8(arg->m_heap), m_c(arg->m_heap2), m_10(arg->m_link), m_14(arg->m_c), m_18(arg->m_kind), m_1c(0), m_30(0), m_34(0) {
    m_20.m_0 = child;
    m_20.m_4 = child2;
    m_19a0 = 7;
    m_19a2 = 7;
    m_19a4 = 1;
    m_19a8 = 0;
    sub_DllSangoZukan_00000670(m_38, sizeof(m_38));
}

static inline void SelectRange(Unk_DllSangoZukan_vtable_00030B8C *grid, s16 no) {
    if (grid->m_18 == 2) {
        s16 range = 7;
        for (s32 i = 0; i < 6; i++) {
            if (data_DllSangoZukan_0002C04C[i].m_x <= no && no <= data_DllSangoZukan_0002C04C[i].m_y) {
                range = i;
                break;
            }
        }
        if (grid->m_19a0 != range) {
            grid->m_19a2 = range;
        }
    }
}

static inline void SetKind(Unk_ZukanGridArg &arg, const Unk_ZukanLink *link) {
    if (link->m_4c.m_b87 == 0 && link->m_4c.m_b86 == 0) {
        if (link->m_4c.m_18 == 0) {
            arg.m_kind = 1;
        } else {
            arg.m_kind = 2;
        }
    }
}

static inline Unk_DllSangoZukan_vtable_00030B8C *CreateGrid(Unk_main_Heap *heap, const Unk_ZukanGridArg *arg, Unk_main_Heap *const &child, Unk_main_Heap *const &child2) {
    return new (heap) Unk_DllSangoZukan_vtable_00030B8C(arg, child, child2);
}

extern "C" void sub_DllSangoZukan_0001A3A4(Unk_DllSangoZukan_vtable_00030FAC *self) {
    Unk_ZukanGridArg arg;
    Unk_DllSangoZukan_vtable_00030FAC * h2 = self;
    arg.m_heap = h2->m_274;
    arg.m_heap2 = self->m_278;
    arg.m_link = self->m_link284;
    arg.m_c = self->m_2b0;
    int const &c0 = 0;
    arg.m_kind = c0;
    {
        const Unk_ZukanLink *link = self->m_link284;
        const Unk_ZukanLink * h0 = link;
        if (link->m_4c.m_b87 == 0 && link->m_4c.m_b86 == 0) {
            if (h0->m_4c.m_18 == 0) {
                arg.m_kind = 1;
            } else {
                arg.m_kind = 2;
            }
        }
    }
    Unk_DllSangoZukan_vtable_00030FAC * h1 = self;
    Unk_ZukanGridArg *arg_at = &arg;
    self->m_2c8 = new (self->m_274) Unk_DllSangoZukan_vtable_00030B8C(arg_at, self->m_2d8, self->m_2dc);
    h1->m_2c8->m_4 = 1;
    SelectRange(h1->m_2c8, h1->m_link284->m_4c.Current().m_no);
    sub_DllSangoZukan_000152BC(h1, 1);
}

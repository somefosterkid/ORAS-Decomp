//@flags: fpreg
//! DllSangoZukan:0x000214E4 sub_DllSangoZukan_000214E4
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000214E4.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000870.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000878.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000880.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000888.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000890.h"
#include "DllSangoZukan/sub_DllSangoZukan_00011F98.h"
#include "DllSangoZukan/sub_DllSangoZukan_00012F28.h"
#include "DllSangoZukan/sub_DllSangoZukan_000140FC.h"
#include "DllSangoZukan/sub_DllSangoZukan_000179FC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Flow140FC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"


static __forceinline void CreateRes(Unk_DllSangoZukan_214E4_Slot *slot, Unk_main_Heap *heap, void *a, void *b, f32 c) {
    Unk_main_Heap *heap_s2 = heap;
    void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_214E4_Res), heap);
    Unk_DllSangoZukan_214E4_Res *res = (Unk_DllSangoZukan_214E4_Res *)mem;
    if (mem) {
        res = sub_DllSangoZukan_00000870(mem);
    }
    slot->m_4 = res;
    sub_DllSangoZukan_00000878(res, heap_s2, a, b, c);
}

static __forceinline void CreateView(Unk_DllSangoZukan_214E4_Slot *slot, u8 *data) {
    if (!(slot->m_4)) {
        return;
    }
    void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_214E4_View), slot->m_4->m_4);
    Unk_DllSangoZukan_214E4_View *view = (Unk_DllSangoZukan_214E4_View *)mem;
    if (mem) {
        view = sub_DllSangoZukan_00000880(mem, slot->m_4->m_4, data);
    }
    slot->m_8 = view;
    sub_DllSangoZukan_00000888(view, 0, slot->m_4->m_4);
    if (!sub_DllSangoZukan_00000890(slot->m_8, slot->m_4->m_4)) {
        sub_DllSangoZukan_000002B0(0, 0, 0);
    }
}

extern "C" void sub_DllSangoZukan_000214E4(Unk_sub_DllSangoZukan_000214E4 *self) {
    switch (self->m_660) {
    case 1:
        self->SetState(2);
    case 2:
        if (!(self->m_18->m_c04 & 2)) {
            break;
        }
        self->SetState(3);
    case 3:
        if (!(self->m_18->m_c04 & 1)) {
            break;
        }
        sub_DllSangoZukan_00012F28(self);
        self->SetState(4);
    case 4:
        if (!(self->m_18->m_c04 & 0x20)) {
            break;
        }
        self->SetState(5);
    case 5:
        if (!(self->m_18->m_c04 & 8) || !sub_DllSangoZukan_00011F98(self, &self->m_664)) {
            break;
        }
        self->SetState(6);
    case 6:
        if (!(self->m_18->m_c04 & 4)) {
            break;
        }
        {
            Unk_DllSangoZukan_214E4_Params params;
            params.m_0 = self->m_8;
            params.m_4 = self->m_c;
            params.m_8 = self->m_10;
            params.m_c = self->m_14;
            params.m_10 = true;
            params.m_14 = self->m_18->m_20;
            params.m_18 = self->m_638;
            void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_214E4_Menu), self->m_8);
            Unk_DllSangoZukan_214E4_Menu *menu = (Unk_DllSangoZukan_214E4_Menu *)mem;
            if (mem) {
                menu = sub_DllSangoZukan_000179FC(mem, &params);
            }
            self->m_630 = menu;
        }
        self->SetState(7);
    case 7:
        if (!(self->m_18->m_c04 & 0x10) || !sub_DllSangoZukan_000140FC(self, &self->m_664)) {
            break;
        }
        self->SetState(8);
    case 8:
        switch (self->m_664) {
        case 0:
            {
                self->m_664++;
                Unk_DllSangoZukan_214E4_Slot *slot = self->m_18->m_48;
                if (!slot->m_4) {
                    CreateRes(slot, self->m_8, self->m_c, self->m_10, self->m_14);
                }
            }
        case 1:
            {
                self->m_664++;
                Unk_DllSangoZukan_214E4_Slot *slot = self->m_18->m_48;
                if (!slot->m_8) {
                    CreateView(slot, &self->m_18->m_10->m_0->m_13140);
                    return;
                }
            }
        case 2:
            self->m_664++;
            break;
        }
        self->SetState(9);
        break;
    }
}

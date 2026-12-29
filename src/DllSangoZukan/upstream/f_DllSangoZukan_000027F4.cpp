// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_000027F4.cpp
// file: src/main/unsorted/f_DllSangoZukan_000027F4__DllSangoZukan_0x000027F4.cpp
#include "types.h"
#include "Unk_SaveBlock.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_000027F4_classes.h"

//! DllSangoZukan:0x000027F4 f_DllSangoZukan_000027F4
extern "C" {
extern const Z_Row data_DllSangoZukan_0002C064[];
bool f_DllSangoZukan_000002F8(void*, u32);
bool f_DllSangoZukan_00000300();
void f_DllSangoZukan_00000308(u32 screens, const Unk_DllSangoZukan_Z_Color_f_DllSangoZukan_000027F4& color);
void f_DllSangoZukan_000199CC(Z_List* list, u32 on);
void f_DllSangoZukan_000197CC(Z_List* list, u32 on);
void f_DllSangoZukan_000197A0(Z_List* list, u32 on);
bool f_DllSangoZukan_00000310(void* layout, u32 index);
void f_DllSangoZukan_00000318(void* layout, u32 index);
void f_DllSangoZukan_00000320(void* layout, u32 index, u32 on);
void f_DllSangoZukan_00000328(void* layout, u32 index, f32 frame);
void f_DllSangoZukan_00000330(void* layout, u32 index, u32 on);
void f_DllSangoZukan_00000338(u32 screen, u32 frames);
void f_DllSangoZukan_000196E4(Z_List* list);
bool f_DllSangoZukan_00000340(void* save);
u32 f_DllSangoZukan_00000348(void* save);
void f_DllSangoZukan_00000350(void* file, void* window, u32 text);
void f_DllSangoZukan_00000358(u32 sound, u32 a1, s32 a2, u32 a3);
}
static void Rewind(Z_List* list) {
    f_DllSangoZukan_000197A0(list, 1);
    if (f_DllSangoZukan_00000310(list->upper, 0)) {
        f_DllSangoZukan_00000318(list->upper, 0);
    }
    if (f_DllSangoZukan_00000310(list->upper, 1)) {
        f_DllSangoZukan_00000318(list->upper, 1);
    }
    if (f_DllSangoZukan_00000310(list->lower, 0)) {
        f_DllSangoZukan_00000318(list->lower, 0);
    }
    f_DllSangoZukan_00000320(list->upper, 0, 0);
    f_DllSangoZukan_00000328(list->upper, 0, 0.0f);
    list->moving = false;
}

static void Fade(f32 red, f32 green, f32 blue) {
    Unk_DllSangoZukan_Z_Color_f_DllSangoZukan_000027F4 color(red, green, blue, 1.0f);
    f_DllSangoZukan_00000308(0, color);
}

static void SetState(Unk_DllSangoZukan_Z_Page_f_DllSangoZukan_000027F4* me, u32 state) {
    me->state = state;
    me->step = 0;
    me->count = 0;
}

static void SetTitle(Unk_DllSangoZukan_Z_Owner_f_DllSangoZukan_000027F4* owner, void* window, const Z_Row& row) {
    f_DllSangoZukan_00000350(owner->texts->file, window, row.text);
}

static bool Step(Unk_DllSangoZukan_Z_Page_f_DllSangoZukan_000027F4* me) {
    switch (me->step) {
    case 0:
        Fade(0.0f, 0.0f, 0.0f);
        f_DllSangoZukan_000199CC(me->owner->list, 0);
        f_DllSangoZukan_000197CC(me->owner->list, 0);
        Rewind(me->owner->list);
        f_DllSangoZukan_00000320(me->window, 0, 0);
        f_DllSangoZukan_00000330(me->window, 0, 1);
        me->step++;
        break;
    case 1:
        f_DllSangoZukan_00000338(0, 8);
        f_DllSangoZukan_00000338(1, 8);
        f_DllSangoZukan_000196E4(me->owner->list);
        me->step++;
        break;
    default:
        if (f_DllSangoZukan_000002F8(me->window, 0) && f_DllSangoZukan_00000300() && me->owner->isBusy == 0) {
            me->kind = 0;
            if (f_DllSangoZukan_00000340(me->owner->pages->save->data->m_13648)) {
                if (f_DllSangoZukan_00000348(me->owner->save->data->m_13648) == 1) {
                    me->kind = 1;
                }
            }
            SetTitle(me->owner, me->window, data_DllSangoZukan_0002C064[me->kind]);
            me->owner->isOpen = 1;
            SetState(me, 3);
            return true;
        }
        break;
    }
    return false;
}

extern "C" void f_DllSangoZukan_000027F4(Unk_DllSangoZukan_Z_Page_f_DllSangoZukan_000027F4* me) {
    if (!Step(me)) {
        if (me->count == 2) {
            f_DllSangoZukan_00000358(0x6002B, 0, -1, 0);
        }
        if (me->count == 11) {
            f_DllSangoZukan_00000358(0x6002C, 0, -1, 0);
        }
        if (me->count == 21) {
            f_DllSangoZukan_00000358(0x6005E, 0, -1, 0);
        }
    }
    me->count++;
}


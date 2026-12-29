//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPssConfig/unsorted/f_DllPssConfig_00000414.cpp
// file: src/main/unsorted/f_DllPssConfig_00000414__DllPssConfig_0x00000414.cpp
// Structs, fields and names are guesses; offsets, types and calls are from the binary.
#include "types.h"
#include "DllPssConfig/upstream/f_DllPssConfig_00000414_classes.h"

//! DllPssConfig:0x00000414 f_DllPssConfig_00000414
extern "C" {
bool f_DllPssConfig_00000180(void*);
void* f_DllPssConfig_00000188();
void f_DllPssConfig_00000190(void*, void* heap, u32);
void f_DllPssConfig_00000198(void*, s32);
void* f_DllPssConfig_000001A0(u32 size, void* heap);
void* f_DllPssConfig_000001A8(void* memory, void* heap, u32);
void f_DllPssConfig_000001B0(void*, u32);
void f_DllPssConfig_000001B8(void*, u32);
void f_DllPssConfig_000001C0(void*);
void f_DllPssConfig_000001C8(u32);
u32 f_DllPssConfig_000001D0(void*);
void f_DllPssConfig_000001D8(void*);
void f_DllPssConfig_00001110(void*, u32);
void f_DllPssConfig_000001E0(void*, u8);
void* f_DllPssConfig_000001E8(void*);
void f_DllPssConfig_000001F0(void*);
void f_DllPssConfig_000001F8(void*);
void* f_DllPssConfig_00000200();
void* f_DllPssConfig_00000208(void*);
void f_DllPssConfig_00000210(void*, u32);
void f_DllPssConfig_00000218(void*, u8);
void f_DllPssConfig_00000220(void*);
Unk_ConfigLayout* f_DllPssConfig_00000228(void*);
void* f_DllPssConfig_00000230(Unk_ConfigLayout*);
Unk_ConfigWindow* f_DllPssConfig_00000238(Unk_ConfigParent*, Unk_WindowSetup*);
void f_DllPssConfig_00000FF0(void*);
void f_DllPssConfig_00000240(void*, s32);
}
static void SetStep(Unk_ConfigSystem* me, u8 step) {
    me->m_step = step;
}

static void Resume(Unk_ConfigSystem* me) {
    f_DllPssConfig_000001E0(me->m_view, 1);
    SetStep(me, 1);
}

static void OpenWindow(Unk_ConfigSystem* me, u32 text) {
    Unk_ConfigLayout* layout = f_DllPssConfig_00000228(me->m_view);
    me->m_setup.unk_8 = layout->unk_28;
    me->m_setup.unk_C = f_DllPssConfig_00000230(layout);
    me->m_setup.unk_4 = *me->unk_24;
    me->m_setup.unk_10 = 3;
    me->m_setup.unk_28 = text;
    me->m_window = f_DllPssConfig_00000238(me->m_parent, &me->m_setup);
    me->m_window->vf2(me->m_parent);
}

static u32 Ask(void* page) {
    f_DllPssConfig_000001B0(page, 1);
    f_DllPssConfig_000001B8(page, 1);
    f_DllPssConfig_000001C0(page);
    f_DllPssConfig_000001C8(1);
    return f_DllPssConfig_000001D0(page);
}

extern "C" void f_DllPssConfig_00000414(Unk_ConfigSystem* me, u32 id) {
    if (id != 3) {
        return;
    }
    Unk_ConfigInfo* info = me->m_parent->m_info;
    bool view = f_DllPssConfig_00000180(info->m_views);
    void* old = f_DllPssConfig_00000188();
    if (view != 0) {
        f_DllPssConfig_00000190(old, me->m_heap, 0x10);
    } else {
        f_DllPssConfig_00000198(info->m_views, 4);
    }
    void* page = f_DllPssConfig_000001A0(0x45C, me->m_pageHeap);
    page = page != 0 ? f_DllPssConfig_000001A8(page, me->m_heap, 4) : 0;
    u32 answer = Ask(page);
    u8* profile = info->m_game->m_save->m_profile;
    if (answer == 0x14) {
        f_DllPssConfig_000001D8(profile);
        f_DllPssConfig_00001110(me->m_view, 5);
        Resume(me);
    } else if (answer == 0x15) {
        f_DllPssConfig_00000210(f_DllPssConfig_00000208(f_DllPssConfig_00000200()), 0);
        f_DllPssConfig_00000218(profile, 0);
        f_DllPssConfig_00000220(profile);
        OpenWindow(me, 0x158);
        SetStep(me, 2);
        f_DllPssConfig_000001E0(me->m_view, 0);
        me->vf4(0);
        f_DllPssConfig_00000FF0(me->m_view);
    } else {
        Resume(me);
    }
    if (page != 0) {
        f_DllPssConfig_000001F0(f_DllPssConfig_000001E8(page));
    }
    if (view != 0) {
        f_DllPssConfig_000001F8(old);
    } else {
        f_DllPssConfig_00000240(info->m_views, 4);
    }
}


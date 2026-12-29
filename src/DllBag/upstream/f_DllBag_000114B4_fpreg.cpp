//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_000114B4.cpp
#include "DllBag/upstream/f_DllBag_000114B4.h"
extern "C" {
extern const Unk_DllBag_BagPane data_DllBag_000153A4[];
bool f_DllBag_000002C8(u32);
void f_DllBag_000001E8(void*, u32, u32, u32);
bool f_DllBag_00000230(void*);
bool f_DllBag_00000238(void*);
void f_DllBag_000003A8(void*, u32, u32, void*);
void f_DllBag_0000C824(Unk_DllBag_BagTask_f_DllBag_000114B4*, u32);
void f_DllBag_000090F0(Unk_DllBag_BagTask_f_DllBag_000114B4*);
void f_DllBag_00000940();
void f_DllBag_0000B6E0(Unk_DllBag_BagTask_f_DllBag_000114B4*, u32);
void f_DllBag_0000B688(Unk_DllBag_BagView*, u32, u32, u32, u32);
bool f_DllBag_00000678(void*, u32, u32, void*);
void f_DllBag_0000AAC0(Unk_DllBag_BagTask_f_DllBag_000114B4*, u32);
void f_DllBag_0000C7B4(Unk_DllBag_BagTask_f_DllBag_000114B4*);
void f_DllBag_0000B43C(Unk_DllBag_BagTask_f_DllBag_000114B4*, s32, u32);
void f_DllBag_0000B150(Unk_DllBag_BagView*, void*, u32, u32, void*, u32, u32*);
void f_DllBag_0000AC10(Unk_DllBag_BagView*, u32);
void f_DllBag_000001D8(void*, u32, u32, u32, u32*);
void f_DllBag_000001E0(void*, u32);
void f_DllBag_0000C990(Unk_DllBag_BagView*, bool);
u32 f_DllBag_0000B630(Unk_DllBag_BagTask_f_DllBag_000114B4*, u32);
u32 f_DllBag_00009DD0(Unk_DllBag_BagTask_f_DllBag_000114B4*);
}
//! DllBag:0x000114B4 f_DllBag_000114B4
static void SetCursor(Unk_DllBag_BagView* view, u32 mode, bool on) {
    f_DllBag_0000B688(view, mode, 0, mode, on);
}

static void SetWhole(Unk_DllBag_BagView* view, u32 mode, bool on) {
    f_DllBag_0000B688(view, mode, mode, mode, on);
}
static void ShowWhole(Unk_DllBag_BagWork_f_DllBag_000114B4* work, bool on) {
    SetWhole(work->m_view, on, on);
}
static void HidePanes(Unk_DllBag_BagWork_f_DllBag_000114B4* work) {
    for (u32 i = 0; i < 6; i++) {
        f_DllBag_000001E8(work->m_view->m_layout, 1, data_DllBag_000153A4[i].m_pane, 0);
    }
}
static void SetTitle(Unk_DllBag_BagView* view, u32 id, u32* text) {
    f_DllBag_0000AC10(view, 1);
    f_DllBag_000001D8(view->m_layout, 2, 0x22, id, text);
}
static void ShowUse(Unk_DllBag_BagView* view, u32 item, u32* text) {
    if (f_DllBag_000002C8(item)) {
        SetTitle(view, 0x5D, text);
    } else {
        SetTitle(view, 0x5C, text);
    }
}
extern "C" u32 f_DllBag_000114B4(Unk_DllBag_BagTask_f_DllBag_000114B4* task) {
    Unk_DllBag_BagView* view = task->m_work->m_view;
    if (!f_DllBag_00000230(view->m_layout) || !f_DllBag_00000238(view->m_motion)) {
        return 0x27;
    }
    const Unk_DllBag_BagContext& context = task->m_context;  // needed for the match
    u16 item = task->m_result->m_item;
    u16 index = task->m_result->m_index;
    if (item != 0) {
        f_DllBag_000003A8(context.m_param->m_bag, item, 1, task->m_heap);
        f_DllBag_0000C824(task, item);
    }
    f_DllBag_000090F0(task);
    f_DllBag_00000940();
    f_DllBag_0000B6E0(task, 1);
    if (context.m_param->m_kind == 1 || context.m_param->m_kind == 6) {
        HidePanes(task->m_work);
        SetCursor(task->m_work->m_view, true, true);
    } else {
        ShowWhole(task->m_work, true);
    }
    if (item == 0 && context.m_param->m_kind == 0 && f_DllBag_00000678(context.m_param->m_bag, 0x32, 1, task->m_heap)) {
        f_DllBag_0000AAC0(task, 1);
        f_DllBag_0000C7B4(task);
        f_DllBag_0000B43C(task, static_cast<s16>(index), 0);
        f_DllBag_0000B150(task->m_work->m_view, task->m_work->m_member, task->m_work->m_slot, task->m_work->m_slot, task->m_work->m_bag, task->m_work->m_item, &task->m_text);
        ShowUse(task->m_work->m_view, task->m_work->m_item, &task->m_text);
        f_DllBag_000001E0(task->m_work->m_view->m_button, 0);
        f_DllBag_0000C990(task->m_work->m_view, false);
        task->m_work->m_parts->m_guide->vf8();
        return f_DllBag_0000B630(task, 0xD);
    }
    return f_DllBag_0000B630(task, f_DllBag_00009DD0(task));
}

// from lovinitvernon/oras-decomp (CC0), src/DllNumberInput/unsorted/f_DllNumberInput_000007E4.cpp
// file: src/main/unsorted/f_DllNumberInput_000007E4__DllNumberInput_0x000007E4.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "DllNumberInput/upstream/f_DllNumberInput_000007E4_classes.h"

//! DllNumberInput:0x000007E4 f_DllNumberInput_000007E4
extern const Unk_KeyRow data_DllNumberInput_00002048[];
extern "C" u32 f_DllNumberInput_000001C8(void* touch);
extern "C" u32 f_DllNumberInput_000001D0(void* touch);
extern "C" s32 f_DllNumberInput_000001D8(void* digits);
extern "C" u32 f_DllNumberInput_000001E0(void* keys, u32 mask, u32 more);
extern "C" void f_DllNumberInput_000001E8(u32 id, u32 a, s32 b, u32 c);
extern "C" u32 f_DllNumberInput_000001F0(void* touch);
extern "C" u32 f_DllNumberInput_000001F8(void* digits);
extern "C" void f_DllNumberInput_00000200(void* digits, u8 at);
extern "C" void f_DllNumberInput_00000208(u32, u32, u32);
extern "C" u32 f_DllNumberInput_00001330(Unk_InputUi* ui);
extern "C" void f_DllNumberInput_0000129C(Unk_InputTop* top, u32 value);
extern "C" void f_DllNumberInput_000001A0(void* layout, u32 side, u32 pane, u32 a, u32 b);
extern "C" u32 f_DllNumberInput_00000F7C(Unk_NumberInput* self, u32 event);
static u32 Input(Unk_InputUi* ui) {
    u32 state = f_DllNumberInput_000001C8(ui->m_touch);
    u32 none = 0x2A;
    switch (state) {
    case 1:
        return 0x27;
    case 3:
        return f_DllNumberInput_000001D0(ui->m_touch);
    case 2:
    case 4:
        return none;
    case 0:
        break;
    }
    if (f_DllNumberInput_000001D8(ui->m_digits) == -3) {
        return 0x26;
    }
    if (f_DllNumberInput_000001E0(ui->m_keys, 0x10, 0)) {
        return 0x28;
    }
    if (f_DllNumberInput_000001E0(ui->m_keys, 0x20, 0)) {
        return 0x29;
    }
    return none;
}

static void Select(Unk_InputUi* ui, u32 key) {
    for (u32 i = 0; i < 0x2E; i++) {
        if (data_DllNumberInput_00002048[i].m_key == key) {
            f_DllNumberInput_00000200(ui->m_digits, i);
            return;
        }
    }
    f_DllNumberInput_00000208(0, 0, 0);
}

static void Refresh(Unk_InputWork* work) {
    f_DllNumberInput_0000129C(work->m_top, f_DllNumberInput_00001330(work->m_ui));
}

static void Press(Unk_InputTop* top, u32 key) {
    f_DllNumberInput_000001A0(top->m_layout, 0, key + 0xC2, 1, 1);
}

extern "C" u32 f_DllNumberInput_000007E4(Unk_NumberInput* self) {
    Unk_InputWork* work = self->m_work;
    u32 event = Input(work->m_ui);
    switch (event) {
    case 0x26:
        f_DllNumberInput_000001E8(0x60004, 0, -1, 0);
        Refresh(work);
        break;
    case 0x27: {
        u32 key = f_DllNumberInput_000001F0(work->m_ui->m_touch);
        if (f_DllNumberInput_000001F8(work->m_ui->m_digits) != key) {
            Select(work->m_ui, key);
            Refresh(work);
        }
        break;
    }
    case 0x28: {
        u32 key = f_DllNumberInput_000001F8(work->m_ui->m_digits);
        Press(work->m_top, key);
        return f_DllNumberInput_00000F7C(self, key);
    }
    case 0x29:
        Press(work->m_top, 0x24);
        return f_DllNumberInput_00000F7C(self, 0x24);
    case 0x2A:
        break;
    default:
        return f_DllNumberInput_00000F7C(self, event);
    }
    return 4;
}


//@flags: fpreg
//! 0x00345964 sub_main_00345964
#include "types.h"
#include "main/Unk_main_00345B98.h"

static inline bool Has(u32 broken, u32 rules) {
    return (broken & rules) != 0;
}

static inline void SetWord(Unk_main_00345B98_Color &color, u32 value) {
    Unk_main_00345B98_Color c = {value};
    color = c;
}

static inline void SetGb(Unk_main_00345B98_Color &color, u8 value) {
    color.m_rgba.g = value;
    color.m_rgba.b = value;
}

static inline void SetTextColor(Unk_main_00345B98 *self, u32 pane, const Unk_main_00345B98_Color &color) {
    sub_main_00362828(sub_main_00407EC8(self->m_8), self->m_c, pane, &color, &color);
}

// marks the rules the actor list breaks in light red
extern "C" void sub_main_00345964(Unk_main_00345B98 *self, Unk_ActorHandle *list, Unk_main_Heap *heap, Unk_main_Heap *tempHeap) {
    Unk_main_00345B98_Checker checker;
    sub_main_001EA0C4(&checker, heap);
    sub_main_001E9910(&checker, self->m_4, tempHeap);
    u32 broken = sub_main_001E939C(&checker, list, 0, 0);
    Unk_main_00345B98_Color color;
    SetWord(color, 0xFF0000FF);
    color.m_rgba.r = 0xFF;
    SetGb(color, 0x96);
    if (Has(broken, 0x1)) {
        SetTextColor(self, 0x115, color);
        SetTextColor(self, 0x117, color);
    }
    if (Has(broken, 0x4)) {
        SetTextColor(self, 0x11d, color);
        SetTextColor(self, 0x11f, color);
    }
    if (Has(broken, 0x10)) {
        SetTextColor(self, 0x11d, color);
        SetTextColor(self, 0x11f, color);
    }
    if (Has(broken, 0x80)) {
        SetTextColor(self, 0x123, color);
        SetTextColor(self, 0x121, color);
    }
    if (Has(broken, 0x100)) {
        SetTextColor(self, 0x125, color);
        SetTextColor(self, 0x127, color);
    }
    if (Has(broken, 0x1000)) {
        SetTextColor(self, 0x11d, color);
        SetTextColor(self, 0x11f, color);
    }
    sub_main_001EA158(&checker);
}

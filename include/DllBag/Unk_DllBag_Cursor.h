#ifndef INCLUDE_UNK_DLLBAG_CURSOR_H
#define INCLUDE_UNK_DLLBAG_CURSOR_H

#include "types.h"
#include "Vec2f.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"

class Unk_main_flow_00340404_A1;
class Unk_main_vtable_005E0AF4;
class Unk_main_vtable_005E0BB4;

// The objects behind the this pointer of DllBag:0x0000780C (the item cursor process). Names are guesses.
struct Unk_DllBag_CursorFlow {
    u8 m_pad0[0x10];
    Unk_main_flow_00340404_A1 *m_10;
    void *m_14;
};

struct Unk_DllBag_CursorState {
    u8 m_0;  // selected pocket
    u8 m_1;  // shown pocket
    u8 m_2;  // process step
    u8 m_3;  // frame counter
    Vec2f m_4[5];
};

struct Unk_DllBag_CursorWork {
    Unk_DllBag_struct_000087AC *m_0;
    Unk_DllBag_CursorFlow *m_4;
    u8 m_pad8[0x58];
    Unk_DllBag_CursorState m_60;
};

struct Unk_DllBag_CursorMain {
    u8 m_0;
    u8 m_pad1[0x2f];
    Unk_main_vtable_005E0BB4 *m_30;
    Unk_main_vtable_005E0AF4 *m_34;
    void *m_38;
};

struct Unk_DllBag_PaneRef {
    u32 m_0;
    u32 m_4;
};
extern const Unk_DllBag_PaneRef data_DllBag_0001537C[];

#endif

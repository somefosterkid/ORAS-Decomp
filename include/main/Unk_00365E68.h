#ifndef HOIST_UNK_00365E68_H
#define HOIST_UNK_00365E68_H

#include "types.h"
#include "HeapNew.h"

// what the constructor 0x003660DC copies (the caller fills it on its stack)
struct Unk_00365E68_Param {
    s32 m_0;
    u8 m_4;
    s32 m_8;  // length of the bar
    u16 m_c;
    u16 m_e;
    u32 m_10;  // number of steps, 0 = none
};

// two counts for the pane system, passed by value and built in place
struct Unk_00365E68_Counts {
    Unk_00365E68_Counts(u32 a, u32 b) : m_0(a), m_4(b) {
    }
    u32 m_0;
    u32 m_4;
};

// A scroll bar with its own pane system (0x30 bytes; allocated at DllSangoZukan 0x0000AC48 and DllPorocCase 0x0000BB14).
// Offsets and widths from the constructor; names are guesses.
class Unk_00365E68 {
    void *m_0;  // +0x0, the pane system (0x270 bytes, constructor 0x0035E164)
    s32 m_4;
    u8 m_8;
    u32 m_c;
    u16 m_10;
    u16 m_12;
    f32 m_14;
    u8 unk_18[0x8];
    s16 m_20;
    s32 m_24;
    u8 m_28;
    u8 m_29;
    f32 m_2c;
public:
    // paneCount panes and the two counts of the pair go to the pane system
    Unk_00365E68(Unk_main_Heap *heap, void *archive, const Unk_00365E68_Param *param, u32 paneCount, Unk_00365E68_Counts counts);
    static void *operator new(size_t size, Unk_main_Heap *heap) throw();
    void sub_00365E68(u8 v);
};

#endif

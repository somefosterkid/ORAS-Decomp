#ifndef UNK_MAIN_SMALL_00353EDC_H
#define UNK_MAIN_SMALL_00353EDC_H

#include "types.h"

// small accessor-like functions of code.bin 0x00353EDC..0x0037B9E4 and the
// minimal views of the objects they touch (offsets only where used)

struct Unk_main_00362814Obj {
    u8 m_unk0[0x1c];
    u8 *m_rows;  // +0x1c, 8-byte rows
};
void sub_00362814(Unk_main_00362814Obj *o, int row, u8 v);

struct Unk_main_0037037CObj {
    u8 m_unk0[0x48];
    u32 m_flags[1];  // +0x48
};
void sub_0037037C(Unk_main_0037037CObj *o, int i, int bit);
void sub_00370510(Unk_main_0037037CObj *o, int i, int bit);

struct Unk_main_Flags9c {
    u8 m_unk0[0x9c];
    u8 m_9c;
    u8 m_unk9d[0xb8 - 0x9d];
    u8 m_b8;
};
struct Unk_main_00371F38Obj {
    u8 m_unk0[4];
    Unk_main_Flags9c *m_4;
};
void sub_00371F38(Unk_main_00371F38Obj *o, u32 v);
void sub_00371F50(Unk_main_00371F38Obj *o, int v);

struct Unk_main_00365E4CObj {
    u8 m_unk0[0x2c];
    f32 m_2c;
};
void sub_00365E4C(Unk_main_00365E4CObj *o, int v);

#endif

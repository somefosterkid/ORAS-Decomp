#ifndef MAIN_UNK_OBJ_00487794_H
#define MAIN_UNK_OBJ_00487794_H

#include "types.h"

// A 4x4 float matrix, filled by sub_main_004CBBD8.
struct Unk_Mtx44_00487794 {
    f32 m[4][4];
};

// A matrix source that may hold separate sources for each of its three slots.
struct Unk_Obj_00487794 {
    u8 unk_0[0x94];
    Unk_Obj_00487794 *m_94;
    Unk_Obj_00487794 *m_98;
    Unk_Obj_00487794 *m_9c;
};

#endif

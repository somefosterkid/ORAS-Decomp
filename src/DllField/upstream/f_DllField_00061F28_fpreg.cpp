//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00061F28.cpp
// file: src/main/unsorted/f_DllField_00061F28__DllField_0x00061F28.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_00061F28_classes.h"

//! DllField:0x00061F28 f_DllField_00061F28
extern "C" {
Unk_GameContext* f_DllField_00001048();
void f_DllField_000034A8(t_DllField_000033D0* a0);
bool f_DllField_000035E8(void* a0, u8 a1, t_DllField_000033D0* a2);
void f_DllField_000035F0(t_DllField_00003408* a0, void* a1, const t_DllField_000033D0* a2);
bool f_DllField_00003400(t_DllField_00003408* a0);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
s32 f_DllField_00003568(t_DllField_00003408* a0, u8 a1);
u32 f_DllField_000035F8(t_DllField_00003408* a0);
void f_DllField_00002CA8(t_DllField_00002D10* a0, void* a1);
void f_DllField_00003600(t_DllField_00002D10* a0, u32 a1);
void f_DllField_00001610(void* a0, u8 a1, u32 a2);
void f_DllField_00003430(t_DllField_00003408* a0, u8 a1, s32 a2);
}
static s32 CanTake(u8** game, u8 id) {
    u8* bag = *game + 0x20400;
    t_DllField_000033D0 info;
    f_DllField_000034A8(&info);
    if (!f_DllField_000035E8(bag, id, &info)) {
        return false;
    }
    t_DllField_00003408 step;
    f_DllField_000035F0(&step, bag, &info);
    if (f_DllField_00003400(&step)) {
        f_DllField_00000330(0, 0, 0);
        return false;
    }
    if (f_DllField_00003568(&step, 6) || f_DllField_00003568(&step, 4) || !f_DllField_000035F8(&step)) {
        return false;
    }
    return true;
}

extern "C" u32 f_DllField_00061F28(void* a0, Unk_PartAsk* ask) {
    u8 id = ask->m_id;
    u8** game = f_DllField_00001048()->unk_C->unk_1C;
    u8* bag = *game + 0x20400;
    if (!CanTake(game, id)) {
        return 0;
    }
    t_DllField_000033D0 info;
    f_DllField_000034A8(&info);
    if (!f_DllField_000035E8(bag, id, &info)) {
        return 0;
    }
    t_DllField_00002D10 writer;
    f_DllField_00002CA8(&writer, bag);
    t_DllField_00003408 step;
    f_DllField_000035F0(&step, bag, &info);
    if (f_DllField_00003400(&step)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    u32 count = f_DllField_000035F8(&step);
    f_DllField_00003600(&writer, count);
    f_DllField_00001610(*game + 0x1C8D4, 0x50, count);
    f_DllField_00003430(&step, 4, 1);
    f_DllField_00003430(&step, 6, 1);
    return count;
}


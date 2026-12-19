#ifndef MAIN_UNK_MAIN_KEYTRACK_00391440_H
#define MAIN_UNK_MAIN_KEYTRACK_00391440_H
#include "types.h"
#include "MathTypes.h"
#include "nw_ut_MoveArray_g6t697.h"
// g6t961: the key-list owner of code.bin 0x003911B4 / 0x003912D0 (rev2): offsets, widths and the 16-byte float keys
// are the game's; names are guesses.
struct Unk_main_KeyList_00391440 {
    u32 m_0;
    nw::ut::MoveArray<Unk_Vec4f> m_keys4;
};
struct Unk_main_KeyData_00391440 {
    u8 unk_0[8];
    Unk_main_KeyList_00391440 m_list8;
};
struct Unk_main_KeyNode_00391440 {
    u32 m_0;
    Unk_main_KeyData_00391440 *m_data4;
};
// a 12-byte slot of the track table
struct Unk_main_KeySlot_00391440 {
    Unk_main_KeyNode_00391440 *m_node0;
    u32 m_4;
    u32 m_8;
};
struct Unk_main_KeyTrack_00391440 {
    u8 unk_0[0x20];
    s16 m_count20;
    u8 unk_22[0xE];
    Unk_main_KeySlot_00391440 *m_slots30;
    void *m_34;
    u8 unk_38[8];
    void *m_sink40;
};
extern "C" void sub_main_0038F9B4(Unk_main_KeyTrack_00391440 *self, Unk_main_KeyList_00391440 *dst,
                                  Unk_main_KeyList_00391440 *src);
extern "C" void sub_main_0039155C(Unk_main_KeyTrack_00391440 *self, Unk_main_KeyList_00391440 *dst,
                                  Unk_main_KeyList_00391440 *src);
extern "C" void sub_main_00375D60(void *sink, Unk_main_KeyNode_00391440 *node);
#endif

#ifndef UNK_DLLFIELD_00024140_H
#define UNK_DLLFIELD_00024140_H
#include "types.h"
struct FieldMoveMapData;
struct FieldMoveActor;
struct FieldMoveCtrl;
struct Unk_DllField_000245F8_Link;
class FieldMgr48;
// layouts seen by sub_DllField_00024140; sizes are lower bounds
struct Unk_DllField_00024140_World {
    u8 pad_0[0x1c];
    Unk_DllField_000245F8_Link *m_1c;
    u8 pad_20[0x28];
    FieldMgr48 *m_48;
};
struct Unk_DllField_00024140_Field {
    u8 pad_0[0x10c];
    FieldMoveMapData *m_10c;
    u8 pad_110[0x54];
    FieldMoveCtrl *m_164;
};
struct Unk_DllField_00024140_Move {
    u8 pad_0[0xc];
    FieldMoveActor *m_c;
};
struct Unk_DllField_00024140_Event {
    u8 pad_0[0x28];
    u8 m_28;
};
struct Unk_DllField_00024140_Self {
    u8 pad_0[4];
    struct Unk_main_CuePlayer *m_4;
    u8 pad_8[8];
    Unk_DllField_00024140_Field *m_10;
    Unk_DllField_00024140_Move *m_14;
    u16 m_18;
    u8 pad_1a[2];
    u16 m_1c;
    u8 pad_1e[0x2e];
    u8 m_4c[0x8b];
    u8 m_d7[0x8b];
};
#endif

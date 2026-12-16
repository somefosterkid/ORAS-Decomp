#ifndef HOIST_UNK_004E7C60_H
#define HOIST_UNK_004E7C60_H

#include "types.h"

struct Unk_004E7C60Param;
struct Unk_004E7C60Owner;
class Unk_004E7C60Node;

class Unk_004E7C60 {
    u8 unk_0[2];
    s8 m_2;
    u8 unk_3[0xd];
    Unk_004E7C60Node* m_10;
    u8 unk_14[8];
    Unk_004E7C60Param* m_1c;
    u8 unk_20[8];
    u32* m_28;
    u32* m_2c;
    u8 unk_30[0x5c];
    Unk_004E7C60Owner* m_8c;
public:
    Unk_004E7C60Node* sub_004E7C60();
    float sub_004E7C68();
    float sub_004E7E18();
    int sub_004E7DBC();
    int sub_004E7F3C(int kind, int* pos, Unk_004E7C60Node** node, int* id);
};

#endif

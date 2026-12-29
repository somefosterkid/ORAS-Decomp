#ifndef INCLUDE_MAIN_UPSTREAM_SUB_001E6D04_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_001E6D04_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_001E6D04.cpp; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

struct t_0014EA9C {
    t_0014EA9C() {}
    ~t_0014EA9C();
    u32 unk_0[2];
};

class t_001129FC {
public:
    t_001129FC(void* heap);
    u8 pad_0[0x18];
    u8 count;
    u8 pad_19[3];
};

struct Member;
struct Slot_sub_001E6D04 { u16 species; u8 form; u8 level; };

struct Record {
    u16 id;
    u16 year : 7;
    u16 month : 4;
    u16 day : 5;
    Slot_sub_001E6D04 slots[4];
};

struct Head { u32 active; u8 kind; Record* record; };

struct Unk_main_Work_sub_001E6D04 { u8 pad_0[0x1C]; Unk_SaveBlock** save; };

struct Source {
    u8 pad_0[0x5F0];
    u8 name[0x249];
    u8 isOther;
    u8 pad_83A[0x2B6];
    u8 hasName;
};

struct Sender {
    u8 pad_0[0x18];
    Head* head;
    u8 pad_1C[4];
    Record plain;
    Record named;
    u8 name[0x30];
    t_001129FC* team;
    Source* source;
};


#endif

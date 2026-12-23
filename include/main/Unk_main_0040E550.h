#ifndef INCLUDE_UNK_MAIN_0040E550_H
#define INCLUDE_UNK_MAIN_0040E550_H

#include "types.h"

// The objects sub_main_0040E550 walks and builds (offsets from its code). It decodes every item of a list.
struct Unk_main_0040E550_Stamp {
    s32 m_0;
    s32 m_4;
};

struct Unk_main_0040E550_Item {
    s32 unk_00[5];
    Unk_main_0040E550_Stamp m_14;  // copied out once the item is decoded
};

struct Unk_main_0040E550_List {
    s32 unk_0[2];
    s32 m_8;  // number of entries
};

struct Unk_main_0040E550_Entry;

// The mapped file of one item (constructor sub_main_00411218, destructor 0x0040F7C4).
struct Unk_main_0040E550_File {
    s32 unk_00[5];
    s32 m_14;  // data
    s32 m_18;  // size
    s32 unk_1C[8];
};

// One of the two decoders built on the file (sub_main_0040A64C / sub_main_004188CC).
struct Unk_main_0040E550_Decoder {
    s64 unk_00[14];
};

#endif

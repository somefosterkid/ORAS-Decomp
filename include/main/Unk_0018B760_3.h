#ifndef MAIN_UNK_0018B760_3_H
#define MAIN_UNK_0018B760_3_H
#include "types.h"
struct Unk_main_0018B760_Entry;
struct KeyLess {
    bool operator()(const Unk_main_0018B760_Entry &entry, u8 key) const { return entry.m_key < key; }
};
#endif

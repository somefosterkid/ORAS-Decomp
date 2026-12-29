#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0045DA04_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0045DA04_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_0045DA04.cpp; names are guesses
#include "types.h"
#include "Unk_Result.h"

typedef unsigned long long u64;
struct Unk_Row_sub_0045DA04 { u8 pad_0[8]; u64 m_hash; u8 m_name[0x20]; };

struct Unk_Device { u8 pad_0[0x10A40]; Unk_Result m_result; };

struct Unk_Checker { Unk_Device* m_device; u32 unk_4; s32 m_count; const Unk_Row_sub_0045DA04* m_rows; };

class Unk_Reader_sub_0045DA04 {
public:
    virtual ~Unk_Reader_sub_0045DA04();
    virtual bool Open(const void* name, u32 mode);
    virtual void Close();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual u32 GetHash();
    u8 pad_4[0x28];
};


#endif

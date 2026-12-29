#ifndef INCLUDE_DLLSPARRING_UPSTREAM_F_DLLSPARRING_00006644_CLASSES_H
#define INCLUDE_DLLSPARRING_UPSTREAM_F_DLLSPARRING_00006644_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSparring_00006644.cpp; names are guesses
#include "types.h"

class Unk_Part { public: virtual void vf0(); virtual void Delete(); };

struct Unk_Row_f_DllSparring_00006644 { u8 pad_0[0x10]; Unk_Part* part; };

struct Unk_Cell_f_DllSparring_00006644 { u32 id; Unk_Part* part; };

struct Unk_RowSet { Unk_Part*& Get(s32 at) { return rows[at].part; } Unk_Row_f_DllSparring_00006644* rows; s32 count; u32 unk_8; void* ids; void* names; };

struct Unk_CellSet { u8 pad_0[0xC]; Unk_Part* owner; Unk_Cell_f_DllSparring_00006644* cells; s32 count; };

extern "C" void f_DllSparring_00000458(void* memory);
struct Unk_Block { void* data; };

struct Unk_Block2 {
    ~Unk_Block2() { f_DllSparring_00000458(data); }
    void* data;
};

struct Unk_Files_f_DllSparring_00006644 { void* file[3]; };

struct Unk_Holder_f_DllSparring_00006644 { u8 pad_0[8]; void* random; };

struct Unk_Two { Unk_Block* first; Unk_Block* second; };

struct Unk_View_f_DllSparring_00006644 {
    Unk_Part* first;
    Unk_Part* second;
    void* unk_8;
    Unk_Block** items;
    s32 count;
};

struct Unk_SparringWork_f_DllSparring_00006644 {
    u8 pad_0[0x140];
    Unk_RowSet* rows;
    Unk_CellSet* cells;
    u32 unk_148;
    Unk_Block2* block14C;
    u8 pad_150[0xC];
    Unk_Block* block15C;
    Unk_Files_f_DllSparring_00006644* files;
    u32 unk_164;
    Unk_Holder_f_DllSparring_00006644* holder;
    void* memory16C;
    Unk_Two* two;
    Unk_Part* part;
    void* random;
    Unk_View_f_DllSparring_00006644* view;
    void* list;
    void* memory184;
    Unk_Block2* block188;
};


#endif

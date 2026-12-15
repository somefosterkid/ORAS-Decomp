#ifndef DLLBATTLEVIDEOPLAYER_SHEET_H
#define DLLBATTLEVIDEOPLAYER_SHEET_H

#include "types.h"

struct Unk_DllBattleVideoPlayer_Heap;

// a 20-byte record: a key at +0xC and two values
struct Unk_DllBattleVideoPlayer_SheetEntry {
    u32 m_value0;
    u32 m_value4;
    u32 m_value8;
    u32 m_key;
    u32 m_value10;
};
u32 sub_0014EA9C(u32, u32, u32);

struct Unk_DllBattleVideoPlayer_SheetTable;

void* sub_00145334(void* dst, const void* src, u32 size);
void* sub_001235A8(u32 size, Unk_DllBattleVideoPlayer_Heap* heap);
Unk_DllBattleVideoPlayer_SheetTable* sub_0034D4A8(void* self, void* items, u32 count, Unk_DllBattleVideoPlayer_Heap* heap, u32 a, u32 b);
void sub_0034D2A0(Unk_DllBattleVideoPlayer_SheetTable* t, u32 id, u32 v);

extern const u8 data_DllBattleVideoPlayer_0000F398[];
extern const u8 data_DllBattleVideoPlayer_0000F3B0[];
extern const u8 data_DllBattleVideoPlayer_0000F1FC[];
extern const u8 data_DllBattleVideoPlayer_0000F25C[];

// a sheet: two copied tables and a table object built over the first
struct Unk_DllBattleVideoPlayer_Sheet {
    u8 m_pad0[0x14];
    Unk_DllBattleVideoPlayer_Heap* m_heap;
    u8 m_pad18[8];
    Unk_DllBattleVideoPlayer_SheetTable* m_table;
    u8 m_pad24[4];
    u8 m_items[0x60];
    u32 m_itemCount;
    Unk_DllBattleVideoPlayer_SheetEntry m_entries[13];
    u32 m_entryCount;

    void InitA(u32 arg);
};

void f_DllBattleVideoPlayer_00006FF8(Unk_DllBattleVideoPlayer_Sheet* s, u32 arg);

#endif

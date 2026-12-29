#ifndef INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_00003934_H
#define INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_00003934_H

// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_00003934.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllStatus_00003934__DllStatus_0x00003934.cpp
// The same shape as DllStatus:0x0000C97C with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_DllStatus_MoveList_f_DllStatus_00003934 {
    void* GetOrder() const { return m_order; }
    u32 GetEntry(u32 at) const;
    u8 pad_0[0x18];
    void* m_anime;
    void* m_order;
    u8 pad_20[0x60];
    u16 m_moves[4];
    u32 m_chosen;
    u32 m_at;
    u8 pad_90[0xC];
    u8 m_changed;
};
struct Unk_DllStatus_MoveMover;
typedef void (Unk_DllStatus_MoveMover::*Unk_Step)();
struct Unk_DllStatus_MoveMover {
    void* GetWindow() const { return m_window; }
    Unk_DllStatus_MoveList_f_DllStatus_00003934* GetList() const { return m_list; }
    u8 pad_0[0x10];
    u8 m_touch[0xC];
    Unk_DllStatus_MoveList_f_DllStatus_00003934* m_list;
    u8 pad_20[2];
    u16 m_move;
    s8 m_kind;
    u8 pad_25[3];
    void* m_window;
    Unk_Step m_next;
    u32 m_step;
};
struct Unk_DllStatus_StatusGlobals {
    u8 pad_0[0xC];
    void* m_messages;
};

#endif

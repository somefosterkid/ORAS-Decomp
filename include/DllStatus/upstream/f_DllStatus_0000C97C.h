#ifndef INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_0000C97C_H
#define INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_0000C97C_H

// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_0000C97C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllStatus_0000C97C__DllStatus_0x0000C97C.cpp
#include "types.h"
// The step of the status screen that moves a move in the list of moves. All names are guesses.
struct Unk_DllStatus_MoveList_f_DllStatus_0000C97C {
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
struct Unk_DllStatus_MoveMover_f_DllStatus_0000C97C;
typedef void (Unk_DllStatus_MoveMover_f_DllStatus_0000C97C::*Unk_Step)();
struct Unk_DllStatus_MoveMover_f_DllStatus_0000C97C {
    void* GetWindow() const { return m_window; }
    Unk_DllStatus_MoveList_f_DllStatus_0000C97C* GetList() const { return m_list; }
    u8 pad_0[0x10];
    u8 m_touch[0xC];
    Unk_DllStatus_MoveList_f_DllStatus_0000C97C* m_list;
    u8 pad_20[2];
    u16 m_move;
    s8 m_kind;
    u8 pad_25[3];
    void* m_window;
    Unk_Step m_next;
    u32 m_step;
};
struct Unk_DllStatus_StatusGlobals_f_DllStatus_0000C97C {
    u8 pad_0[0xC];
    void* m_messages;
};

#endif

// The table of bound animation objects a scene node holds at +0x28: one row per bound member, m_Width columns.
// Read from 0x0037D6E0; all names are ours.
#ifndef INCLUDE_UNK_ANIMBINDTABLE_H
#define INCLUDE_UNK_ANIMBINDTABLE_H
#include "types.h"

struct Unk_AnimObject;
struct Unk_AnimBindRow;

struct Unk_AnimBindTable {
    u8 unk_0[0xc];
    Unk_AnimBindRow **m_RowsBegin;   // +0x0c
    Unk_AnimBindRow **m_RowsEnd;     // +0x10
    u8 unk_14[0x8];
    Unk_AnimObject **m_Objects;      // +0x1c
    u8 unk_20[0x8];
    s32 m_Width;                     // +0x28

    s32 GetRowCount() const { return m_RowsEnd - m_RowsBegin; }
    void Set(s32 row, s32 column, Unk_AnimObject *object) {
        if (row >= 0 && row < GetRowCount() && column >= 0 && column < m_Width) {
            m_Objects[row * m_Width + column] = object;
        }
    }
};

#endif

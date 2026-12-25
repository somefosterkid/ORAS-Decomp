#ifndef UNK_SAVELOG1C2B8_H
#define UNK_SAVELOG1C2B8_H

#include "types.h"
#include "Unk_Time64.h"

// The record log inside the save data, and the objects code.bin:00478B60 reaches it through.
// Names are guesses; offsets and widths are the game's.

// Twelve bytes: a 64-bit time split into calendar fields (the layout of nn::fnd::DateTimeParameters).
struct Unk_DateTimeParameters {
    s32 year;
    s8 month;
    s8 day;
    s8 week;
    s8 hour;
    s8 minute;
    s8 second;
    s16 millisecond;
};

extern "C" Unk_DateTimeParameters sub_004AA5B4(const Unk_Time64 *t);   // code.bin:004AA5B4, splits a time
extern "C" s32 sub_00201ED0(const Unk_DateTimeParameters *p);          // code.bin:00201ED0, range check

void sub_00126174(s32 a, s32 b, s32 c);   // code.bin:00126174, bx lr: the removed assert call

// a date packed in one word
struct Unk_PackedDate {
    u32 year : 7;
    u32 month : 4;
    u32 day : 5;
    u32 hour : 5;
    u32 minute : 6;
    u32 second : 5;   // in steps of two seconds
};

struct Unk_SaveLogHead {
    u16 kind : 6;
    u16 type : 2;
    u16 num : 8;
    u16 arg1;
    u16 arg2;
    u16 arg3;
} __attribute__((aligned(4)));

struct Unk_SaveLogEntry {
    Unk_SaveLogHead head;
    Unk_PackedDate date;
};

struct Unk_SaveLogPlace {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
};

struct Unk_SaveLog {
    u32 m_000;
    Unk_SaveLogEntry m_004[30];
    Unk_SaveLogEntry m_16C[10];
    Unk_SaveLogEntry m_1E4[50];
    Unk_SaveLogPlace m_43C[30];
};

// code.bin:0045F5DC, the slot for a new entry in a list of count entries
extern "C" Unk_SaveLogEntry *sub_0045F5DC(Unk_SaveLogEntry *list, s32 count);

struct Unk_SaveLogSection129A0 {
    u8 m_00[0x8];
    u32 m_08;
    u8 m_0C[0x2C];
    Unk_SaveLogPlace m_38;

    const Unk_SaveLogPlace &GetPlace() const { return m_38; }
    u32 Get08() const { return m_08; }
};

struct Unk_SaveLogSection1044 {
    u32 m_00;
    u32 m_04;

    u32 Get04() const { return m_04; }
};

struct Unk_SaveLogSaveData {
    u8 m_00000[0x1044];
    Unk_SaveLogSection1044 m_01044;
    u8 m_0104C[0x129A0 - 0x104C];
    Unk_SaveLogSection129A0 m_129A0;
    u8 m_129E8[0x1C2B8 - 0x129E8];
    Unk_SaveLog m_1C2B8;
};

struct Unk_SaveLogHolder {
    Unk_SaveLogSaveData *m_00;
};

struct Unk_SaveLogRoot {
    u8 m_00[0x1C];
    Unk_SaveLogHolder *m_1C;
};

// constant lists of ids, copied to the stack before use
struct Unk_SaveLogIds10 {
    s32 m_v[10];
};

struct Unk_SaveLogIds15 {
    s32 m_v[15];
};

// constant lists and entry heads
struct Unk_SaveLogDefaults {
    u8 m_000[0xC8];
    Unk_SaveLogIds15 m_0C8;   // ribbon ids, by bit of a gift's ribbon word (code.bin:0045FB7C)
    u8 m_104[0x3C];
    Unk_SaveLogIds10 m_140;   // the ids of list m_004 and, less 0x200, of list m_1E4 (code.bin:0045F204)
    Unk_SaveLogIds15 m_168;
    Unk_SaveLogHead m_1A4;
};

extern Unk_SaveLogDefaults data_0058DD8C;
extern Unk_SaveLogPlace data_00630EF0;

#endif

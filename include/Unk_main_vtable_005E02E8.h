#ifndef UNK_MAIN_VTABLE_005E02E8_H
#define UNK_MAIN_VTABLE_005E02E8_H

#include "types.h"
#include "gflnet/Manager.h"

struct Unk_main_Heap;

// The singleton returned by sub_0012BA8C (fields used here only).
struct NetGlobal28 {
    u8 m_pad0[0xc];
    void* m_c;                      // +0x0C
    u8 m_pad10[0x18];
    gflnet::scan::Manager* m_28;    // +0x28
};

// The 0x20-byte argument block of the gflnet::scan::Manager constructor (sub_004305E4).
// Built from the constant at data_00588914 +0x58; names are guesses.
struct NetScanDesc {
    u64 m_0;        // +0x00, replaced by sub_0010CA94()
    void* m_8;      // +0x08
    void* m_c;      // +0x0C
    f32 m_10[2];    // +0x10
    u8 m_18[2];     // +0x18
    u8 m_1a;        // +0x1A
    u8 m_1b;        // +0x1B
    f32 m_1c;       // +0x1C
};

struct NetScanDefaults {
    u8 m_0[0x58];
    NetScanDesc m_58;   // +0x58
};

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005E02E8 {
public:
    // sub_0043A39C; the last argument is taken from the stack, the first three are unused.
    Unk_main_vtable_005E02E8(Unk_main_Heap *a1, u32 a2, u32 a3, u32 a4);
    virtual ~Unk_main_vtable_005E02E8();

    gflnet::scan::Manager* m_4;
};

#endif

// Records used by code.bin 0x0031FFC4, which patches address words from a relocation list, and by its caller
// 0x0031FE10, which sets up a loaded "BCH" file (member names are guesses; offsets are the game's).
#ifndef MAIN_UNK_COMMANDRELOC_H
#define MAIN_UNK_COMMANDRELOC_H
#include "types.h"
// Where the sections of the file were loaded: 0 contents, 1 strings, 2 commands, 3 raw data, 4 raw data (second),
// 5 relocation list, 6 work memory, 7 command memory.
struct Unk_RelocBases {
    u8 *m_base[8];
    u8 *m_20;       // +0x20, used instead of m_base[2] when set
    u8 *m_24;       // +0x24, written instead of m_base[7] when set
};
// The header at the start of the file.
struct Unk_RelocInfo {
    u32 m_magic;            // "BCH"
    u8 m_backwardVersion;
    u8 m_forwardVersion;
    u16 m_converterVersion;
    u32 m_offset[6];        // of the sections 0..5
    u32 m_size[6];          // m_size[5]: bytes of the relocation list
    u32 m_workSize;
    u32 m_commandWorkSize;
    u8 m_40;
    u8 m_41;
    u16 m_42;
};
struct Unk_RelocResult {
    void *m_start;
    union {
        u32 m_flags;
        struct {
            u32 m_code : 31;
            s32 m_error : 1;    // -1: failed
        };
    };
    bool IsError() const {
        const s32 error = m_error;
        return error == -1;
    }
};
#endif

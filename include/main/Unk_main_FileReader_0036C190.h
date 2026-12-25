// The stack file object that code.bin 0x0036C190 builds, 0x0036BF60 opens and 0x0036C214 destroys (0x34 bytes).
#ifndef MAIN_UNK_MAIN_FILEREADER_0036C190_H
#define MAIN_UNK_MAIN_FILEREADER_0036C190_H
#include "main/Unk_main_ExtArc.h"
#include "types.h"

extern "C" u32 sub_main_0013E878(u32 *stream, s64 *size);
extern "C" s32 sub_main_001F7C00(u32 *stream, u32 *done, void *buffer, u32 size, s32 a4);
extern "C" s32 sub_main_001F7BEC(u32 *stream);
extern "C" u8 sub_main_0036BD98(s32 *result);
extern "C" void sub_main_00146078();
extern "C" void sub_main_0012403C(u32 handle);

struct Unk_main_FileReader_0036C190;
struct Unk_main_FileReader_0036C190_Vtbl {
    void (*m_slots[10])();
    s32 (*m_isOpen)(Unk_main_FileReader_0036C190 *);   // +0x28
};

struct Unk_main_FileReader_0036C190 {
    const Unk_main_FileReader_0036C190_Vtbl *m_vptr;
    void *m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;   // tagged handle (bit 0 = flag)
    u8 m_14[0x10];
    u32 m_24;
    u32 m_28;
    s32 m_2c;   // the last result
    u8 m_30;    // its status
    u8 m_31;    // written, not flushed
    u8 m_32[2];

    s32 IsOpen() { return m_vptr->m_isOpen(this); }
    s64 GetSize() {
        if (IsOpen() == 0) {
            return 0;
        }
        s64 size = 0;
        u32 result = sub_main_0013E878(&m_10, &size);
        return (s32)(result & 0x80000000) >= 0 ? size : 0;
    }
    void Read(void *buffer, u32 size) {
        if (IsOpen() != 0) {
            u32 done = 0;
            m_2c = sub_main_001F7C00(&m_10, &done, buffer, size, 0);
            m_30 = sub_main_0036BD98(&m_2c);
            if (m_30 == 0) {
                m_31 = 1;
            }
        }
    }
    void Close() {
        if (m_31 != 0) {
            m_2c = sub_main_001F7BEC(&m_10);
            m_30 = sub_main_0036BD98(&m_2c);
            m_31 = 0;
        }
        if ((m_10 & ~1u) != 0) {
            if (m_10 & 1) {
                sub_main_00146078();
            }
            sub_main_0012403C(m_10 & ~1u);
            m_10 = 0;
        }
        m_24 = 0;
    }
};

typedef Unk_main_ExtArcInfo Unk_main_FileOwner_0036DAA8;
#endif

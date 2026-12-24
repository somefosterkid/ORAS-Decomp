#ifndef INCLUDE_MAIN_UNK_004BEE2C_H
#define INCLUDE_MAIN_UNK_004BEE2C_H
#include "types.h"
#include "Unk_main_vtable_005DC1FC.h"
// RTTI: ...::MemorySoundArchive (vtable code.bin:005DC32C), with its data pointer typed as a pointer
struct Unk_004BEE2C_Reader120 {
    u32 m_0;
};
class Unk_004BEE2C_Archive : public Unk_main_vtable_005DC1FC {
public:
    const u8 *m_11c;
    Unk_004BEE2C_Reader120 m_120;
};
struct Unk_004BEE2C_FileInfo {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_004BEE2C_FileInfo() : m_0(0xffffffff), m_4(0xffffffff), m_8(0) {}
};
struct Unk_004BEE2C_GroupInfo {
    u32 m_0;
    u32 m_4;
    Unk_004BEE2C_GroupInfo() : m_0(0xffffffff), m_4(0) {}
};
struct Unk_004BEE2C_GroupReader {
    const u32 *m_0;
    const void *m_4;
    const void *m_8;
};
struct Unk_004BEE2C_GroupItem {
    u32 m_0;
    const void *m_4;
};
#endif

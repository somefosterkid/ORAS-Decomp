#ifndef UNK_MAIN_0017874C_H
#define UNK_MAIN_0017874C_H
#include <list>
#include "types.h"
#include "rw/GameAlloc.h"
// Names are guesses: only the offsets are the game's.
extern "C" const char data_0059CFB8[];
struct Unk_main_0017874C_Result {
    u32 m_code;
    const char *m_file;
    s32 m_line;
    Unk_main_0017874C_Result() : m_code(0x80010001), m_file(data_0059CFB8), m_line(0) {}
    Unk_main_0017874C_Result(u32 code, const char *file, s32 line) : m_code(code), m_file(file), m_line(line) {}
};
struct Unk_main_0017874C_Item {
    u32 m_0;
    u32 m_4;
};
class Unk_main_0017874C_Base {
public:
    Unk_main_0017874C_Base() : m_4(0) {
        m_4 = 1;
        m_8 = 0;
    }
    virtual ~Unk_main_0017874C_Base();
    u32 m_4;
    u8 m_8;
};
class Unk_main_0017874C : public Unk_main_0017874C_Base {
public:
    Unk_main_0017874C();
    virtual ~Unk_main_0017874C();
    u32 m_c;
    u8 m_10;
    std::list<Unk_main_0017874C_Item, rw::GameAlloc<Unk_main_0017874C_Item> > m_14;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    Unk_main_0017874C_Result m_38;
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    u32 m_50;
    u32 m_54;
    u64 m_58;
};
#endif

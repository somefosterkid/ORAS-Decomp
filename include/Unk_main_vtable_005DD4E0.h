#ifndef UNK_MAIN_VTABLE_005DD4E0_H
#define UNK_MAIN_VTABLE_005DD4E0_H
#include "types.h"
#include "Unk_main_TaggedBase.h"

// the files of gfl::fs: each keeps a system file stream at +0x8
class Unk_main_vtable_005DD4E0 : public Unk_sub_main_0036EB94 {
public:
    Unk_main_vtable_005DD4E0();
    virtual ~Unk_main_vtable_005DD4E0();
    int Check(u32 arg);
    void Release();
    Unk_FsFileStream m_stream;  // +0x8
    u32 m_24;
    u8 m_28;
    u8 m_29;
};

extern "C" u32 sub_001F7BEC(u32 *stream);
u8 sub_0036BD98(u32 *result);

class Unk_main_vtable_005DD534 : public Unk_sub_main_0036EB94 {
public:
    Unk_main_vtable_005DD534();
    virtual ~Unk_main_vtable_005DD534();
    int Check(u32 arg);
    __forceinline void Close() {
        if (m_31 != 0) {
            m_2c = sub_001F7BEC(&m_stream.m_8);
            m_30 = sub_0036BD98(&m_2c);
            m_31 = 0;
        }
        m_stream.Close();
        m_24 = 0;
    }
    Unk_FsFileStream m_stream;  // +0x8
    u32 m_24;
    u8 m_28;
    u32 m_2c;  // the result of the last call; no error is 0xE7E3FFFF until the first one
    u8 m_30;   // what m_2c means
    u8 m_31;   // something is still to be written
};

class Unk_main_vtable_005DD708 : public Unk_sub_main_0036EB94 {
public:
    Unk_main_vtable_005DD708();
    virtual ~Unk_main_vtable_005DD708();
    void Release();
    Unk_FsFileStream m_stream;  // +0x8
    u32 m_24;
};

#endif

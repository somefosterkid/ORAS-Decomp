#ifndef DLLBOX_UNK_DLLBOX_00010D08_H
#define DLLBOX_UNK_DLLBOX_00010D08_H
#include "types.h"
#include "DllBox/Unk_DllBoxDispatch.h"
class Unk_DllBoxNames;
// Guessed names: only the offsets are the game's.
struct Unk_DllBox_00010D08_Source {
    void *m_00;
    void *m_04;
    void *m_08;
    Unk_DllBoxNames *m_0C;
    void *m_10;
    u8 m_14[0x10];
    s32 m_24;
};
// object of 0x1C bytes built on the heap
struct Unk_DllBox_00010D08_List {
    u32 m_00[7];
};
// object of 0x10 bytes; slot 2 (+0x8) is called once it is handed over
class Unk_DllBox_00010D08_Item {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    u32 m_04[3];
};
struct Unk_DllBox_00010D08_Fields {
    u8 m_00;
    u32 m_04;
    u8 m_08;
    u8 m_09;
    u32 *m_0C;
    void *m_10;
    void *m_14;
    s32 m_18;
    void *m_1C;
    void *m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2C;
};
union Unk_DllBox_00010D08_Record {
    u32 m_words[12];
    Unk_DllBox_00010D08_Fields f;
};
struct Unk_DllBox_00010D08_Request {
    Unk_DllBox_00010D08_Source *m_00;
    u8 m_04[0x1A];
    u8 m_1E;
    u16 m_20;
    u8 m_22[0x26];
    Unk_DllBox_00010D08_Record *m_48;
};
struct Unk_DllBox_00010D08_View {
    u8 m_000[0x504];
    Unk_DllBoxDispatch m_504;
    Unk_DllBoxSink *m_520;
};
struct Unk_DllBox_00010D08_Owner {
    void *m_00;
    Unk_DllBox_00010D08_Request m_04;
    Unk_DllBox_00010D08_View *m_50;
    u32 m_54;
    void *m_58;
};
#endif

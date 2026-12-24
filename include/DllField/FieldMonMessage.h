#ifndef DLLFIELD_FIELDMONMESSAGE_H
#define DLLFIELD_FIELDMONMESSAGE_H
#include "types.h"
// Names are guesses: only the offsets and the virtual slot are the game's.
struct FieldMsgHeapSource {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void *vf13();
};
struct FieldMsgHolder {
    u8 unk_0[4];
    FieldMsgHeapSource *m_4;
};
struct FieldMsgContext {
    u8 unk_0[4];
    FieldMsgHolder *m_4;
    u8 unk_8[0xc8];
    void *m_d0;
};
struct FieldMsgOwner {
    u8 unk_0[0x10];
    FieldMsgContext *m_10;
    u8 unk_14[0x58];
    u32 m_6c[32];
};
struct FieldMsgMon {
    u16 m_0;
    u16 m_2[13];
    u16 m_1c;
    u8 m_1e;
};
struct FieldMsgEntry {
    u8 unk_0[0x10];
    u8 m_10[0x1d];
    u8 m_2d;
    u8 unk_2e[2];
    FieldMsgMon m_30;
};
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
struct FieldMsgWriter {
    u32 *m_cur;
    u32 *m_last;
    FieldMsgWriter(u32 *first, u32 *last) : m_cur(first), m_last(last) {}
    void Push(u32 value)
    {
        if (m_cur <= m_last) {
            *m_cur = value;
            ++m_cur;
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
    }
};
#endif

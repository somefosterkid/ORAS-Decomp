#ifndef DLLTITLE_UNK_DLLTITLE_VTABLE_0001F3B8_H
#define DLLTITLE_UNK_DLLTITLE_VTABLE_0001F3B8_H

#include "types.h"

// A record with a wire format (big-endian u16 fields, a variable-length size).
class Unk_DllTitle_vtable_0001F3B8 {
public:
    virtual ~Unk_DllTitle_vtable_0001F3B8();
    virtual int Write(u8 *buf);
    virtual int Read(const u8 *buf, int size);
    virtual void vf4();
    virtual bool IsEqual(const Unk_DllTitle_vtable_0001F3B8 *o);
    virtual void vf6(u32 a1);  // slot 6 (typeinfer: vtable of 7 slots in the binary)

    int WriteVarint(u8 *buf);

    u32 m_04;
    u32 m_08;
    u8 m_0c[8];
    u32 m_14;
    u8 m_18;
    u8 m_19;
    u16 m_1a;
    u16 m_1c;
    u16 m_1e;
    u16 m_20;
    u8 m_22;
    u8 m_23;
    u8 m_24;
    u8 m_25;
    u16 m_26;
    u16 m_28;
    u16 m_2a;
    u16 m_2c;
};

#endif

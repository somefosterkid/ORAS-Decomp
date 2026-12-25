#ifndef DLLTITLE_UNK_DLLTITLE_VTABLE_0001F3B8_H
#define DLLTITLE_UNK_DLLTITLE_VTABLE_0001F3B8_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F370.h"

// A record with a wire format (big-endian u16 fields, a variable-length size).
class Unk_DllTitle_vtable_0001F3B8 : public Unk_DllTitle_vtable_0001F370 {
public:
    // inlined into DllTitle:00018F38
    Unk_DllTitle_vtable_0001F3B8(Unk_DllTitle_CodecAllocator *allocator, u32 owner)
        : Unk_DllTitle_vtable_0001F370(allocator, owner)
    {
        m_4 = 3;
        m_24 = 6;
        m_25 = 0;
        m_26 = 0;
        m_28 = 0;
        m_2a = 0;
        m_2c = 0;
        m_8 = 13;
    }
    virtual ~Unk_DllTitle_vtable_0001F3B8();
    virtual int Write(u8 *buf);
    virtual int Read(const u8 *buf, int size);
    virtual void vf4();
    virtual bool IsEqual(const Unk_DllTitle_vtable_0001F3B8 *o);
    virtual void vf6(u32 a1);  // slot 6 (typeinfer: vtable of 7 slots in the binary)

    int WriteVarint(u8 *buf);

    u8 m_24;
    u8 m_25;
    u16 m_26;
    u16 m_28;
    u16 m_2a;
    u16 m_2c;
};

#endif

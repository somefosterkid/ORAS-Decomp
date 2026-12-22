#ifndef DLLFIELD_FIELDHIT_H
#define DLLFIELD_FIELDHIT_H

#include "types.h"

// The result DllField:0x0008B1D0 writes (0x38 bytes) and the sink object it names (DllField:0x0008F0B4).
struct FieldHitSink {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void *what, int a, int b, int c, int d, int e);
};
struct FieldHit {
    u32 m_0;
    FieldHitSink *m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;          // +0x10, passed by address
    u8 unk_14[0x24];
};
struct FieldHitKey {
    u32 m_0;
    u32 m_4;
};
struct FieldHitSource {
    FieldHitKey m_key;
    u16 m_8;
};
struct FieldHitTmp {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

#endif

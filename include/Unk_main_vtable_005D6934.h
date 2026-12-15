#ifndef UNK_MAIN_VTABLE_005D6934_H
#define UNK_MAIN_VTABLE_005D6934_H

#include "types.h"

// Opaque stream types used by the serialising slots (code.bin:00179A88 and friends).
struct Unk_Stream;
struct Unk_main_Blob;
struct Unk_StreamBuf {
    u32 m_00[3];
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};

// A 12-byte member with an out-of-line destructor (code.bin:0018627C).
struct Unk_main_Member18627C {
    ~Unk_main_Member18627C();
    u32 m_unk[2];
};

// A 0x20-byte member with an out-of-line destructor (code.bin:0017328C).
struct Unk_main_Member17328C {
    ~Unk_main_Member17328C();
    u32 m_unk[8];
};

// A blob view: data at m_0c + m_18, m_10 bytes long.
struct Unk_main_Blob {
    u32 m_00[3];
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};

// Base of the 005D6934 family (vtable 005D63E8).
class Unk_main_vtable_005D63E8 {
public:
    virtual ~Unk_main_vtable_005D63E8() {}
    static void operator delete(void *p);
    u32 m_04[8];
    Unk_main_Member18627C m_24;
};

class Unk_main_vtable_005D8824 : public Unk_main_vtable_005D63E8 {
public:
    virtual ~Unk_main_vtable_005D8824() {}
    Unk_main_Member17328C m_2c;
};

class Unk_main_vtable_005D6934 : public Unk_main_vtable_005D8824 {
public:
    virtual ~Unk_main_vtable_005D6934();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(Unk_Stream *s);
    virtual void vf7(Unk_Stream *s);
    Unk_main_Member18627C m_4c;
};

#endif

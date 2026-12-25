#ifndef UNK_MAIN_NEXBASES_H
#define UNK_MAIN_NEXBASES_H

#include "types.h"
#include "Unk_main_RootObject.h"

// base classes of the NEX family that only show as a base destructor call

// RTTI: nn::nex::Data. Its destructor (code.bin:002A0B0C) is empty; most files call it, a few inline it away.
class Unk_main_Data_002A0B0C : public Unk_main_RootObject {
public:
#ifdef UNK_MAIN_DATA_002A0B0C_DTOR_INLINE  // the files that see its body
    virtual ~Unk_main_Data_002A0B0C() {}
#else
    virtual ~Unk_main_Data_002A0B0C();
#endif
};

// RTTI: nn::nex::RootDO, 0x80 bytes: destructor code.bin:002A35D8, operator delete code.bin:00258274
class Unk_main_RootDO_002A35D8 {
public:
    virtual ~Unk_main_RootDO_002A35D8();
    static void operator delete(void *p);
    u8 unk_4[0x7c];
};

// RTTI: nn::nex::SystemComponent, destructor code.bin:00241490
class Unk_main_SystemComponent_00241490 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_SystemComponent_00241490();
    u8 unk_4[0x10];
    u16 m_14;  // +0x14
    u8 unk_16[0x2];
    u32 m_18;  // +0x18
    void *m_1c;  // +0x1c, cleared by the destructor
};

// RTTI: nn::nex::ServiceClient, destructor code.bin:00226E30
class Unk_main_ServiceClient_00226E30 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_ServiceClient_00226E30();
    u8 unk_4[0x4];
    void *m_8;  // +0x8
    u8 m_c;  // +0xc
};

#endif

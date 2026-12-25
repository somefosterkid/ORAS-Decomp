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

#endif

#ifndef UNK_00394B20_H
#define UNK_00394B20_H

#include "types.h"

// slot 1 releases the object
class Unk_00394B20_Obj {
public:
    virtual void vf0();
    virtual void Release();
};

class Unk_00394B20 {
    u8 unk_0[0x3c];
    u32 m_3c;
    u8 unk_40[4];
    Unk_00394B20_Obj* m_44;
    Unk_00394B20_Obj* m_48;
    Unk_00394B20_Obj* m_4c;
    Unk_00394B20_Obj* m_50;
    void* m_54;
    u8 m_58;
    Unk_00394B20_Obj* m_5c;
    Unk_00394B20_Obj* m_60;
public:
    void sub_00394B20();
};

#endif

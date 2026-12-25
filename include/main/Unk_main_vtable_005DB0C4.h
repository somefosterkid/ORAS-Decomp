#ifndef UNK_MAIN_VTABLE_005DB0C4_H
#define UNK_MAIN_VTABLE_005DB0C4_H
#include "types.h"

/* class names unknown (no RTTI); named after the vtable each object ends with */
class Unk_main_vtable_005DB0C4_Base {
public:
    Unk_main_vtable_005DB0C4_Base() : m_04(0), m_08(0), m_0C(0) {}
    virtual ~Unk_main_vtable_005DB0C4_Base() {}
    u32 m_04;
    u32 m_08;
    u32 m_0C;
};

class Unk_main_vtable_005DB0C4 : public Unk_main_vtable_005DB0C4_Base {
public:
    Unk_main_vtable_005DB0C4() : m_10(0) {}
    virtual ~Unk_main_vtable_005DB0C4();
    u32 m_10;
};

/* 0x59F168 is writable data, so the first word is a pointer to a global rather than a vtable */
extern u32 data_0059F168[];
struct Unk_main_Obj_0066E398 {
    Unk_main_Obj_0066E398() {
        m_04 = 0;
        m_08 = 0;
        m_00 = data_0059F168;
        m_0C = 0;
    }
    ~Unk_main_Obj_0066E398();
    u32 *m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0C;
};

/* two globals at 0x617128 and 0x61712C: one copied from a global at start-up, one cleared */
struct Unk_main_Zero_0061712C {
    Unk_main_Zero_0061712C() : m_00(0) {}
    u32 m_00;
};
struct Unk_main_Value_00617128 {
    Unk_main_Value_00617128(u32 v) : m_00(v) {}
    u32 m_00;
};
#endif

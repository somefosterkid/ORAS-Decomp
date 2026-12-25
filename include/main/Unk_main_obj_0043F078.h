#ifndef G6_MAIN_UNK_MAIN_OBJ_0043F078_H
#define G6_MAIN_UNK_MAIN_OBJ_0043F078_H
#include "types.h"

class Unk_main_005E0374_Owner;

// Handler held at +0x24; vtable slot +0x10 answers for the object.
class Unk_main_0043F194_Handler {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();
};

struct Unk_main_obj_0043F078 {
    u8 unk_00[0x14];
    Unk_main_005E0374_Owner *m_14;
    u8 unk_18[0xc];
    Unk_main_0043F194_Handler *m_24;
};

#endif

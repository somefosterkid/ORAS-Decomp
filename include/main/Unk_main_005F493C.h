#ifndef INCLUDE_MAIN_UNK_MAIN_005F493C_H
#define INCLUDE_MAIN_UNK_MAIN_005F493C_H
#include "types.h"

// the four objects 0x004787F4 deletes; only their virtual destructor is known
class Unk_main_005F493C_Object {
public:
    virtual ~Unk_main_005F493C_Object();
};

struct Unk_main_005F493C {
    Unk_main_005F493C_Object *m_0;
    Unk_main_005F493C_Object *m_4;
    Unk_main_005F493C_Object *m_8;
    Unk_main_005F493C_Object *m_c;
};

extern Unk_main_005F493C data_005F493C;

#endif

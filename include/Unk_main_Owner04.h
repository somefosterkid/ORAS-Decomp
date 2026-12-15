#ifndef UNK_MAIN_OWNER04_H
#define UNK_MAIN_OWNER04_H

#include "types.h"

// An object with a virtual destructor (slot 1 deletes).
class Unk_main_Ownable {
public:
    virtual ~Unk_main_Ownable();
};

// Owns one object at +4 and deletes it when destroyed.
class Unk_main_Owner04 {
public:
    ~Unk_main_Owner04();
    void Free();

    u32 m_0;
    Unk_main_Ownable *m_4;
};

#endif

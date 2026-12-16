#ifndef UNK_MAIN_CLS_00391254_H
#define UNK_MAIN_CLS_00391254_H

#include "types.h"

// An owned object with a virtual destructor in vtable slot 1.
class Unk_main_cls_00391254_Obj {
public:
    virtual ~Unk_main_cls_00391254_Obj();
};

// One 0x20-byte table entry: seven owned objects. Names are guesses.
struct Unk_main_cls_00391254_Entry {
    Unk_main_cls_00391254_Obj* m_obj[7];
    u32 m_pad1C;
};

class Unk_main_cls_00391254 {
public:
    u8 m_unk0[0x1E];
    s16 m_count;
    u8 m_unk20[4];
    Unk_main_cls_00391254_Entry* m_entries;
    void* m_buf28;
    void* m_buf2C;

    void FreeEntries();  // code.bin:00391254
};

#endif

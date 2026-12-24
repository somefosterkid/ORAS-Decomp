#ifndef MAIN_UNK_RESCLONE_002ED0A0_H
#define MAIN_UNK_RESCLONE_002ED0A0_H

#include "types.h"
#include "Unk_RelPtrCalls.h"

struct Unk_ResMetaData_002ED0A0 {
    s32 m_00;
    Unk_RelPtr m_04;
    u8 m_08[0xC];
    s32 m_14;
    Unk_RelPtr m_18;
    s32 m_1c;
    Unk_RelPtr m_20;
};

struct Unk_ResObject_002ED0A0 {
    s32 m_type;
    u8 m_04[8];
    Unk_RelPtr m_0c;
    Unk_RelPtr m_10;
    Unk_RelPtr m_14;
    Unk_RelPtr m_18;
};

struct Unk_ResHandle_002ED0A0 {
    Unk_ResObject_002ED0A0 *m_ptr;
};

class Unk_Allocator_002ED0A0 {
public:
    virtual ~Unk_Allocator_002ED0A0();
    virtual void *Alloc(u32 size, s32 alignment);
};

#endif

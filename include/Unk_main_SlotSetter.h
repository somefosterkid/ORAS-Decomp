#ifndef UNK_MAIN_SLOTSETTER_H
#define UNK_MAIN_SLOTSETTER_H

#include "types.h"

// Guessed names: only the offsets are the game's.
class Unk_main_SlotValue {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual u32 GetValue();
};

struct Unk_main_SlotValueArray {
    u8 m_00[0xac];
    u32* m_ac;
};

struct Unk_main_SlotValueTable {
    u32 m_00;
    Unk_main_SlotValueArray* m_04;
    s32 m_08;

    void Put(s32 idx, u32 val) {
        if (idx >= 0 && m_08 > idx) {
            u32* p = &m_04->m_ac[idx];
            *p = val;
        }
    }
};

class Unk_main_SlotSetter {
public:
    u8 m_00[0x40];
    Unk_main_SlotValueTable* m_40;

    void SetSlot(Unk_main_SlotValue* v, s32 idx);
};

#endif

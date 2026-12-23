#ifndef UNK_DLLFIELD_000BA2E8_H
#define UNK_DLLFIELD_000BA2E8_H
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"
struct Unk_Key16_0016BD7C;

// The object at +0x3C of the state; only the slot at +0x20 is used.
class Unk_DllField_000BA2E8_Filter {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(const Unk_Key16_0016BD7C& key, u32 value);
};

struct Unk_DllField_000BA2E8_Owner {
    u8 m_0[0x38];
    Unk_FieldUnitSet_00441A7C* m_38;
};

struct Unk_DllField_000BA2E8_State {
    u8 m_0[0x18];
    Unk_DllField_000BA2E8_Owner* m_18;
    u8 m_1c[0x1C];
    u8 m_38[4];
    Unk_DllField_000BA2E8_Filter* m_3c;
    u8 m_40[0x28];
    Unk_FieldUnit_0016BD7C* m_68;
    Unk_FieldUnitSet_00441A7C* m_6c;
};

// The kind 17 block with its flag word and the ids that follow it.
struct Unk_DllField_000BA2E8_Block {
    u64 m_0[2];
    u64 m_10 : 32;
    u64 m_count : 2;
    u64 : 30;
    u64 m_ids[3];
    u64 Count() const { return m_count; }
};
#endif

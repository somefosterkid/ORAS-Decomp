#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000B7914_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000B7914_H
#include "types.h"
#include "Unk_Key16_0016BD7C.h"
// The object at +4 of the state of DllField:0x000B7914: slot 0 returns a key, slot 8 takes a key and a value.
class Unk_DllField_000B7914_Source {
public:
    virtual Unk_Key16_0016BD7C vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0C();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1C();
    virtual bool vf_20(const Unk_Key16_0016BD7C& key, u32 value);
};
class Unk_DllField_000B7914 {
public:
    u8 unk_0[4];
    Unk_DllField_000B7914_Source* m_4;
};
// The block sub_004E73AC returns, with the whole word at +0x1C: bits 0-1 the count, bit 2 a flag.
struct Unk_DllField_000B7914_Group {
    u64 m_ids[3];
    u32 m_18;
    u32 m_1C;
};
#endif

#ifndef UNK_ANIMSET_0030D328_H
#define UNK_ANIMSET_0030D328_H
#include "types.h"
#include "Unk_RelPtrCalls.h"
// Names and field meanings are guesses; only the offsets the code touches are known.
struct Unk_AnimData_0030D328 {
    u32 m_typeInfo;
    u8 unk_04[0x18];
    Unk_RelPtr m_1c;
};
struct Unk_AnimRef_0030D328 {
    Unk_AnimData_0030D328 *m_ptr;
};
// record filled through sub_main_0016C00C: a pointer and a valid flag
struct Unk_AnimRec_0030D328 {
    Unk_AnimData_0030D328 *m_ptr;
    bool m_valid;
};
struct Unk_AnimResult_0030D328 {
    u32 m_value;
    Unk_AnimResult_0030D328(u32 value) : m_value(value) {}
    void operator|=(u32 value) { m_value |= value; }
    bool IsSuccess() const { return (m_value & 0x80000000) == 0; }
};
struct Unk_AnimEntry_0030D328 {
    u8 unk_00[0x14];
    s32 m_count;
    Unk_RelPtr m_table;
};
struct Unk_AnimHeader_0030D328 {
    u8 unk_00[0x2c];
    Unk_RelPtr m_entries;
};
struct Unk_AnimTarget_0030D328 {
    u8 unk_00[0x18];
    u32 m_flags;
    u8 unk_1c[0x270];
    s32 m_index;
};
struct Unk_AnimOwner_0030D328 {
    Unk_AnimTarget_0030D328 *m_target;
};
#endif

// nw::gfx resource groups of a graphics file (g6t906 typed rebuild of code.bin 0x00310338: aligned 126 -> 35).
// A file's data holds six self-relative pointers to groups; a group holds a self-relative pointer (+8) to an object whose
// first word carries a type bit (0x40000000) the setup checks. The game re-reads each accessor (no CSE across the
// handle temporaries), which the ResGroup handle reproduces. Names are ours.
#ifndef NW_GFX_RESGROUPSET_G6T906_H
#define NW_GFX_RESGROUPSET_G6T906_H
#include "types.h"
#include "nw_gfx_Model_g6t888.h"

namespace nw { namespace gfx {

// a typed object: type bits, then three self-relative pointers to its parts (copied and re-based by 0x0031875C)
struct ResTypedPart;
struct ResTypedData {
    u32 m_TypeInfo;
    ResPtr<ResTypedPart> m_Part04;
    ResPtr<ResTypedPart> m_Part08;
    ResPtr<ResTypedPart> m_Part0C;
};
struct ResTypedHandle { ResTypedData *m_Data; };
struct ResGroupData {
    u32 m_Signature;
    u32 m_Size;
    ResPtr<ResTypedData> m_Object;    // +0x08
};
struct ResGroupSetData {
    ResPtr<ResGroupData> m_Group00;
    ResPtr<ResGroupData> m_Group04;
    ResPtr<ResGroupData> m_Group08;
    ResPtr<ResGroupData> m_Group0C;
    ResPtr<ResGroupData> m_Group10;
    ResPtr<ResGroupData> m_Group14;
};

struct ResGroup {
    explicit ResGroup(ResGroupData *data) : m_Data(data) {}
    bool IsValid() const { return m_Data != 0; }
    ResTypedHandle Object() const { ResTypedHandle h; h.m_Data = m_Data->m_Object.Get(); return h; }
    ResTypedHandle ObjectRef() const { ResTypedHandle h; h.m_Data = m_Data->m_Object.Ptr(); return h; }
    ResGroupData *m_Data;
};
struct SetupContext;
struct ResGroupSet { ResGroupSetData *m_Data; };

// a resource whose group set (+0x288 -> +0x28) is hashed into +0x2c0 from the seed at +0x2c4 (code.bin 0x0030D90C)
// the holder's use state (code.bin 0x0030F290 checks it against the groups present): flag bits 1/2/5 name groups the
// holder needs, m_Kind (low byte) picks a needed-groups mask from a byte table, m_Extra (low byte) needs group 0x14
struct ResGroupUseState {
    u32 m_Flags;        // +0x10
    u32 m_Kind;         // +0x14
    u32 m_Extra;        // +0x18
};
struct ResGroupSetHolderData {
    u8 m_Pad00[0x10];
    ResGroupUseState m_Use;                 // +0x10
    u8 m_Pad1C[0x28 - 0x1c];
    ResPtr<ResGroupSetData> m_GroupSet;     // +0x28
};
struct ResGroupSetHolder { ResGroupSetHolderData *m_Data; };
struct ResHashedData {
    u8 m_Pad000[0x18];
    u32 m_Flags18;                              // +0x18: bit 0 the use state is checked (code.bin 0x0030F500)
    u8 m_Pad01C[0x288 - 0x1c];
    ResPtr<ResGroupSetHolderData> m_Holder;     // +0x288
    u8 m_Pad28C[0x2bc - 0x28c];
    u32 m_HolderChecked;                        // +0x2bc: cleared when a holder's flags change (0x0030F290)
    u32 m_Hash;                                 // +0x2c0
    u32 m_HashSeed;                             // +0x2c4
};
struct ResHashed { ResHashedData *m_Data; };

// a copy of a group / group set made through an allocator, and the result of making it (code.bin 0x003188A0)
struct CopyContext;
struct ResGroupCopy {
    ResGroupCopy(ResGroupData *data, Result result) : m_Data(data), m_Result(result) {}
    ResGroupData *m_Data;
    Result m_Result;
};
struct ResGroupSetCopy {
    ResGroupSetCopy(ResGroupSetData *data, Result result) : m_Data(data), m_Result(result) {}
    ResGroupSetData *m_Data;
    Result m_Result;
};

// an object resource set up from its type bits (code.bin 0x003120D8): a typed object at +0x118 and a group at +0x11c
struct ResSetupObjectData {
    u32 m_TypeInfo;
    u8 m_Pad004[0x114];
    ResPtr<ResTypedData> m_Object;      // +0x118
    ResPtr<ResGroupData> m_Group;       // +0x11c
};
struct ResSetupObject { ResSetupObjectData *m_Data; };

// the object when it carries the type bit, else null
inline ResTypedData *TypedOrNull(ResTypedData *data) {
    if (data != 0 && (data->m_TypeInfo & 0x40000000) == 0) {
        data = 0;
    }
    return data;
}


} }

#endif

// nw::gfx::Model, the members its material builder uses (g6t888, from code.bin 0x00313468; names are ours).
// The binary resource keeps self-relative offsets: a field holding K points K bytes past the field (0 = none).
#ifndef NW_GFX_MODEL_G6T888_H
#define NW_GFX_MODEL_G6T888_H
#include "types.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

namespace nw { namespace gfx {

// value of a self-relative offset field
template <typename T> inline T *ResOffset(const s32 *field) {
    return *field != 0 ? reinterpret_cast<T *>(const_cast<u8 *>(reinterpret_cast<const u8 *>(field)) + *field) : 0;
}

struct ResMaterialData;

// a resource dictionary: 0x1c-byte header (with the root entry), then 16-byte entries whose last word is the value
struct ResDicEntry {
    u32 m_RefBit;
    u16 m_Left;
    u16 m_Right;
    s32 m_NameOffset;
    s32 m_ValueOffset;
};
struct ResDicData {
    u32 m_Signature;
    u32 m_Size;
    s32 m_Count;
    ResDicEntry m_Root;
    ResDicEntry m_Entries[1];
    template <typename T> T *Value(s32 i) { return ResOffset<T>(&m_Entries[i].m_ValueOffset); }
};

struct ResModelData {
    u8 m_Pad00[0xbc];
    s32 m_MaterialsCount;        // +0xbc
    s32 m_MaterialsDicOffset;    // +0xc0
    ResDicData *Materials() { return ResOffset<ResDicData>(&m_MaterialsDicOffset); }
};

// the builders' result word: bit 31 set = failure (the game ORs it in and tests it as a bit)
struct Result {
    Result() : m_Code(0) {}
    union {
        u32 m_Code;
        struct {
            u32 m_Description : 31;
            u32 m_IsFailure : 1;
        } m_Bits;
    };
    bool IsFailure() const { return m_Bits.m_IsFailure; }
    void SetFailure() { m_Bits.m_IsFailure = 1; }
};

class Material;
class Model;

// what a shared model points at: +0x14 is the model whose materials it reuses
struct ModelShareInfo {
    u8 m_Pad00[0x14];
    Model *m_Original;           // +0x14
};

class Model {
public:
    virtual ~Model();
    u8 m_Pad04[4];
    ResModelData *m_Res;                          // +0x08
    u8 m_Pad0C[0x160 - 0x0C];
    nw::ut::AllocMoveArray<Material *> m_Materials;   // +0x160
    u8 m_Pad170[0x188 - 0x170];
    s32 m_BufferOption;                           // +0x188
    u8 m_Pad18C[0x1f7 - 0x18C];
    u8 m_ShareFlags;                              // +0x1f7, bit 0: materials come from the original model
    u8 m_Pad1F8[0x218 - 0x1F8];
    ModelShareInfo *m_Share;                      // +0x218
    bool IsShared() const { return (m_ShareFlags & 1) != 0; }
};

} }
#endif

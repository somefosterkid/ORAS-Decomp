#ifndef MAIN_RESMODELSIZE_003141CC_003141CC_H
#define MAIN_RESMODELSIZE_003141CC_003141CC_H
#include "types.h"
#include "nw_gfx_ResSizedObject_g6t931.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"

// the model resource whose runtime object size code.bin 0x003141CC adds up; names are ours
struct ResModelMaterialData;
struct ResModelPartData_003141CC {
    u8 m_Pad00[0xc];
    s32 m_Kind;                 // +0x0c
};
struct ResModelDicEntryData_003141CC {
    u32 m_Ref;
    u16 m_Left;
    u16 m_Right;
    s32 m_Name;
    s32 m_Data;                 // +0x0c: self-relative
};
struct ResModelDicData_003141CC {
    u8 m_Header[0x1c];
    ResModelDicEntryData_003141CC m_Entries[1];  // +0x1c
};
struct ResModelDicRefData_003141CC {
    s32 m_Count;
    s32 m_Dic;                  // +0x04: self-relative
};
struct ResModelSizeData_003141CC {
    u8 m_Pad00[0x28];
    ResModelDicRefData_003141CC m_Parts;         // +0x28
    u8 m_Pad30[0xb4 - 0x30];
    s32 m_MeshCount;                    // +0xb4
    u32 m_Padb8;
    ResModelDicRefData_003141CC m_Materials;     // +0xbc
    u8 m_Padc4[0xcc - 0xc4];
    s32 m_MeshNodeCount;                // +0xcc
};
// the object the materials are shared with: its material array
struct ModelSizeSource_003141CC {
    u8 m_Pad000[0x164];
    void **m_MaterialsBegin;    // +0x164
    void **m_MaterialsEnd;      // +0x168
};
// all arguments of 0x003141CC, passed by value
struct ModelSizeParams {
    nw::os::MemorySizeCalculator *m_pCalculator;
    const ResModelSizeData_003141CC *m_pResource;
    nw::gfx::SizeArgs m_Args;
    void *m_pBuffer;
    const ModelSizeSource_003141CC *m_pSource;
};
// a flag byte kept in a word
struct ModelPartFlag {
    s8 m_Value;
    u8 m_Pad[3];
};
#endif

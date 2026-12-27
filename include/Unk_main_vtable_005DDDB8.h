#ifndef UNK_MAIN_VTABLE_005DDDB8_H
#define UNK_MAIN_VTABLE_005DDDB8_H

#include "types.h"
#include "Unk_main_vtable_005DE1FC.h"

class Unk_main_vtable_005DBD7C;      // nw::gfx::SceneNode
struct Unk_main_vtable_005DE154;     // gfl::grp::g3d::Resource
struct Unk_HeapAllocator;
namespace nw { namespace os { class IAllocator; } namespace gfx { class SceneObject; } }

// the density table of a fog
struct Unk_FogTable {
    enum { SIZE = 0x80 };
    f32 m_Values[SIZE];
};

// RTTI: gfl::grp::g3d::Fog
//   base gfl::grp::g3d::SceneNode at +0x0 (Unk_main_vtable_005DE1FC)
// Function and member names are ours; the offsets and slots are the game's.
struct Unk_main_vtable_005DDDB8 : Unk_main_vtable_005DE1FC {
    // where the fog's density table comes from (m_type)
    enum Type {
        TYPE_NONE = 0,
        TYPE_RESOURCE = 1,           // the table of the resource
        TYPE_TABLE = 2,              // an own Unk_FogTable
        TYPE_PARAMETERS = 3          // three values the caller gives
    };

    Unk_main_vtable_005DDDB8();  // ctor code.bin:00386B00
    virtual ~Unk_main_vtable_005DDDB8();
    virtual void vf2();
    virtual void vf3();
    virtual void Reset();   // slot 4: clears the state and gives back what the object holds
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual nw::gfx::SceneObject *GetSceneNode();   // slot 9: the nw::gfx node, under the base our headers share
    virtual void vf10();
    // slots 11-14: make the nw::gfx::Fog of a resource's fog number index
    virtual void Create(Unk_HeapAllocator *allocator, nw::os::IAllocator *deviceAllocator,
                        Unk_main_vtable_005DE154 *resource, s32 index);
    //softfp-evidence: 0x003865F4 (vldmia from the caller stack)
    virtual __softfp void CreateWithParameters(Unk_HeapAllocator *allocator, nw::os::IAllocator *deviceAllocator,
                        Unk_main_vtable_005DE154 *resource, s32 index, f32 a, f32 b, f32 c);
    virtual void CreateWithTable(Unk_HeapAllocator *allocator, nw::os::IAllocator *deviceAllocator,
                        Unk_main_vtable_005DE154 *resource, s32 index, const f32 *table);
    virtual void CreateWithEmptyTable(Unk_HeapAllocator *allocator, nw::os::IAllocator *deviceAllocator,
                        Unk_main_vtable_005DE154 *resource, s32 index);

    void SetEnabled(bool enabled);   // code.bin 0x003869A4
    void SetNear(f32 depth);         // code.bin 0x001395E4
    void SetFar(f32 depth);          // code.bin 0x00139564

    u8 m_pad4[0x4];
    u32 m_8;           // m_4 of the resource
    s32 m_c;           // the fog's number in the resource
    u8 m_pad10[0x10];
    Unk_main_vtable_005DBD7C *m_20;   // a nw::gfx::Fog
    u8 m_pad24[0x5c];
    u32 m_80;          // enabled
    f32 m_84;          // the near depth while disabled
    f32 m_88;          // the far depth while disabled
    u8 m_8c;           // Type
    void* m_owned90;   // the Unk_FogTable of TYPE_TABLE
    // the three values of TYPE_PARAMETERS; the other types clear them as words
    union { u32 m_94; f32 m_Param0; };
    union { u32 m_98; f32 m_Param1; };
    union { u32 m_9c; f32 m_Param2; };
    f32 m_a0;
};

#endif

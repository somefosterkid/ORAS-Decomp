// The asynchronous file loader updated by code.bin 0x0045885C (g6t996). Layout from that function: a loader with a
// state byte and its own file, and a list of items that each read a texture file into an entry of a target object.
// Names are ours; meanings beyond what the update does with a field are unknown.
#ifndef UNK_TEXTUREFILELOADER_G6T996_H
#define UNK_TEXTUREFILELOADER_G6T996_H
#include "types.h"

class Unk_FileDevice;      // the file device the loader reads through (opaque here)
struct Unk_LoadName;       // what sub_main_004583E0 turns into the file id of an item (opaque here)

// the 0x28-byte read request handed to the file device (sub_main_0036DC68)
struct FileReadRequest {
    u8 m_Kind;             // +0x0, 0x10
    u32 m_Archive;         // +0x4
    u32 m_FileId;          // +0x8
    u8 m_Flag;             // +0xc
    void *m_Heap;          // +0x10
    u32 m_14;              // +0x14
    void *m_TempHeap;      // +0x18
    u32 m_Alignment;       // +0x1c
    void **m_OutBuffer;    // +0x20
    u32 *m_OutSize;        // +0x24
};

// the texture info sub_main_00134AD8 makes from a loaded file
struct TextureFileInfo {
    u32 m_Address;         // +0x0
    u32 m_Size;            // +0x4
    u16 m_Width;           // +0x8
    u16 m_Height;          // +0xa
    u16 m_C;               // +0xc
    u16 m_E;               // +0xe
    u8 m_Format;           // +0x10
};

// one 32-byte texture entry of a target object
struct TextureEntry {
    u32 m_Address;         // +0x0
    u32 m_Size;            // +0x4
    u16 m_Width;           // +0x8
    u16 m_Height;          // +0xa
    u16 m_C;               // +0xc
    u16 m_E;               // +0xe
    u32 m_Flags;           // +0x10, bits 8..11 the format
    u32 m_14;              // +0x14
    u32 m_18;              // +0x18
    u32 m_1C;              // +0x1c
};

// the object whose texture entries the loader fills
struct TextureEntryOwner {
    u8 m_Pad00[0x34];
    TextureEntry *m_Entries;   // +0x34
    u8 m_Pad38[0x15];
    u8 m_DirtyFlags;           // +0x4d, bit 2 cleared once an entry is loaded
};

// what an item's target hands back for an index (vtable slot 10)
class TextureEntrySource {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual TextureEntryOwner *GetOwner(u32 index);   // slot 10 (+0x28)
};

// one load of the list
struct TextureLoadItem {
    u32 m_0;                       // +0x0
    void *m_Heap;                  // +0x4
    u32 m_FileId;                  // +0x8
    u8 m_NameStorage[0xc];         // +0xc, read through sub_main_004583E0
    TextureEntrySource *m_Source;  // +0x18
    u32 m_SourceIndex;             // +0x1c
    u32 m_EntryIndex;              // +0x20
    void *m_Buffer;                // +0x24
    u32 m_BufferSize;              // +0x28
    s16 m_State;                   // +0x2c
    u8 m_Pad2E[6];
    TextureLoadItem *m_Next;       // +0x34
};

// the loader
struct TextureFileLoader {
    u32 m_0;                       // +0x0
    Unk_FileDevice *m_Device;      // +0x4
    void *m_Heap;                  // +0x8
    u8 m_State;                    // +0xc
    u8 m_Pad0D[7];
    TextureLoadItem *m_Items;      // +0x14
    u8 m_Pad18[8];
    u32 m_FileId;                  // +0x20
    u32 m_Size;                    // +0x24
    void *m_Buffer;                // +0x28
    u32 m_BufferSize;              // +0x2c
};

#endif

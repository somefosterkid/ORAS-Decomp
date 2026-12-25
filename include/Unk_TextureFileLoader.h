// The asynchronous file loader updated by code.bin 0x0045885C (g6t996). Layout from that function: a loader with a
// state byte and its own file, and a list of items that each read a texture file into a texture map of a pane's material.
// Names are ours; meanings beyond what the update does with a field are unknown.
#ifndef UNK_TEXTUREFILELOADER_H
#define UNK_TEXTUREFILELOADER_H
#include "HeapNew.h"
#include "types.h"
#include "nw/lyt/Material.h"
#include "nw/lyt/Pane.h"

class Unk_FileDevice;      // the file device the loader reads through (opaque here)
struct Unk_main_Heap;

// where a read goes: the heap the buffer comes from and the words that get the buffer and its size
struct FileReadTarget {
    void *m_Heap;          // +0x0
    u32 m_Alignment;       // +0x4
    void **m_OutBuffer;    // +0x8
    u32 *m_OutSize;        // +0xc

    FileReadTarget() : m_Heap(0), m_Alignment(0), m_OutBuffer(0), m_OutSize(0) {}
};

// the 0x28-byte read request handed to the file device (sub_main_0036DC68)
struct FileReadRequest {
    u8 m_Kind;             // +0x0, 0x10
    u32 m_Archive;         // +0x4
    u32 m_FileId;          // +0x8
    u8 m_Flag;             // +0xc
    void *m_Heap;          // +0x10
    void *m_14;            // +0x14, 0 or a second heap
    FileReadTarget m_Target;   // +0x18

    FileReadRequest() : m_Kind(0x10), m_FileId(0), m_Flag(0), m_Heap(0), m_14(0) {}
    FileReadRequest(u32 archive, u32 fileId, void *heap, void *heap14) {
        m_Kind = 0x10;
        m_Archive = archive;
        m_FileId = fileId;
        m_Flag = 1;
        m_Heap = heap;
        m_14 = heap14;
    }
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

struct TextureLoadHead {
    s32 m_Id;                      // +0x0
};
// what a caller of the loader asks for; copied into the item as one block
struct TextureLoadParams {
    Unk_main_Heap *m_Heap;         // +0x4
    void *m_Data;                  // +0x8, the texture is unpacked to here
    u8 m_NameStorage[0xc];         // +0xc, read through sub_main_004583E0
    nw::lyt::Pane *m_Pane;         // +0x18
    u32 m_MaterialIndex;           // +0x1c
    u32 m_TexMapIndex;             // +0x20
};

// one load of the list
struct TextureLoadItem : public TextureLoadHead, public TextureLoadParams {
    void *m_Buffer;                // +0x24
    u32 m_BufferSize;              // +0x28
    s16 m_State;                   // +0x2c
    u16 m_DefaultSet;              // +0x2e, 1 once the texture map shows the loader's own texture
    TextureLoadItem *m_Prev;       // +0x30
    TextureLoadItem *m_Next;       // +0x34

    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return ::operator new(size, heap); }
    TextureLoadItem() {
        m_Buffer = 0;
        m_Id = -1;
        m_BufferSize = 0;
        m_State = 0;
        m_DefaultSet = 0;
        m_Prev = 0;
        m_Next = 0;
        m_Heap = 0;
        m_Data = 0;
        m_Pane = 0;
        m_MaterialIndex = 0;
        m_TexMapIndex = 0;
    }
};

// the loader
struct TextureFileLoader {
    u32 m_0;                       // +0x0
    Unk_FileDevice *m_Device;      // +0x4
    void *m_Heap;                  // +0x8
    u8 m_State;                    // +0xc
    s32 m_LastId;                  // +0x10
    TextureLoadItem *m_Items;      // +0x14
    TextureLoadItem *m_Last;       // +0x18
    u32 m_Count;                   // +0x1c
    void *m_Data;                  // +0x20, the loader's own texture: shown until the one of an item is there
    u32 m_Size;                    // +0x24, its unpacked size
    void *m_Buffer;                // +0x28
    u32 m_BufferSize;              // +0x2c
};

#endif

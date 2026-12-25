#ifndef UNK_REGISTRY_H
#define UNK_REGISTRY_H

#include "types.h"

// The global registry (data_0062F82C points at it): a table of object lists.
// Names are guesses; only the offsets are the game's.
struct Unk_RegistryList;
struct Unk_main_vtable_005DDFEC;
struct Unk_main_0039DE78Obj;

// an entry of the registry's list of shader files
struct Unk_RegistryFileNode {
    u8 m_type;                   // 1..3: fixed slots, 7..10: keyed by m_mask
    u32 m_unk4;
    u32 m_mask;                  // +0x8
    u32 m_unkC;
    Unk_main_0039DE78Obj* m_file;  // +0x10
    u32 m_unk14;
    Unk_RegistryFileNode* m_next;  // +0x18
};

// objects kept until the registry goes (0x0039AED4 adds, the destructor 0x00395B48 deletes)
struct Unk_RegistrySlot {
    Unk_main_vtable_005DDFEC* m_value;
    u8 m_4;
    u8 m_used;
};
struct Unk_RegistrySlotTable {
    Unk_RegistrySlot* m_slots;
    u32 m_count;
};
struct Unk_Registry {
    Unk_RegistryList* m_list0;
    Unk_RegistryList* m_list4;
    Unk_RegistryList* m_list8;
    Unk_RegistryList* m_listC;
    Unk_RegistryList* m_list10;
    Unk_RegistryList* m_list14;
    Unk_RegistryList* m_list18;
    Unk_RegistryList* m_list1C;
    Unk_RegistryList* m_list20;
    Unk_RegistryList* m_list24;
    Unk_RegistryList* m_list28;
    Unk_RegistryList* m_list2C;
    Unk_RegistryList* m_list30;
    Unk_RegistryList* m_list34;
    u32 m_38;
    u32 m_fileFlags;                    // +0x3C bit n-1: m_files[n-1] overrides the list entry of type n
    void* m_40;                          // +0x40, freed by the destructor
    Unk_main_0039DE78Obj* m_files[3];   // +0x44
    u8 m_unk50[0xc];
    Unk_main_0039DE78Obj* m_file5C;       // +0x5C overrides the type-5 entry (bit 4)
    u8 m_unk60[4];
    Unk_RegistrySlotTable* m_slotTable; // +0x64
    Unk_RegistryFileNode* m_fileNodes;  // +0x68
};

extern Unk_Registry* data_0062F82C;

// an object a registry list holds (0x0037A420: its slot in the bit set at +4, the list's kind at +0x1C)
struct Unk_RegistryObject {
    u32 m_unk0;
    s32 m_slot;                  // +0x4, -1 once removed
    u8 m_unk8[0x14];
    u8 m_type;                   // +0x1C
};

struct Unk_RegistryArray {
    Unk_RegistryObject** m_data;
    u32 m_unk4;
    u32 m_count;                 // +0x8
};

// which slots are taken, one bit each
struct Unk_RegistryBits {
    u32 m_size;
    u8* m_data;
};

struct Unk_RegistryList {
    virtual ~Unk_RegistryList();
    u8 m_unk4[4];
    u8 m_type;                   // +0x8
    Unk_RegistryArray* m_objects;  // +0xC
    Unk_RegistryBits* m_slots;     // +0x10
};

// removes an object from a registry list
void sub_0037A420(Unk_RegistryList* list, void* object);
void sub_0037A504(Unk_RegistryList* list, void* object);

#endif

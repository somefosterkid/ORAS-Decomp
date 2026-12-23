#ifndef UNK_REGISTRY_H
#define UNK_REGISTRY_H

#include "types.h"

// The global registry (data_0062F82C points at it): a table of object lists.
// Names are guesses; only the offsets are the game's.
struct Unk_RegistryList;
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
    u8 m_unk38[4];
    u32 m_fileFlags;                    // +0x3C bit n-1: m_files[n-1] overrides the list entry of type n
    u8 m_unk40[4];
    Unk_main_0039DE78Obj* m_files[3];   // +0x44
    u8 m_unk50[0x18];
    Unk_RegistryFileNode* m_fileNodes;  // +0x68
};

extern Unk_Registry* data_0062F82C;

// removes an object from a registry list
void sub_0037A420(Unk_RegistryList* list, void* object);
void sub_0037A504(Unk_RegistryList* list, void* object);

#endif

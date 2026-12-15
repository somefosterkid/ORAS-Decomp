#ifndef UNK_REGISTRY_H
#define UNK_REGISTRY_H

#include "types.h"

// The global registry (data_0062F82C points at it): a table of object lists.
// Names are guesses; only the offsets are the game's.
struct Unk_RegistryList;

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
};

extern Unk_Registry* data_0062F82C;

// removes an object from a registry list
void sub_0037A420(Unk_RegistryList* list, void* object);
void sub_0037A504(Unk_RegistryList* list, void* object);

#endif

#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000B80AC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000B80AC_H
// The list DllField:0x000B80AC walks: keys of units, with the area they have to be in.
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"

class Unk_DllField_000B80AC_List {
public:
    virtual Unk_Key16_0016BD7C v0();
    virtual Unk_Key16_0016BD7C v4(u32 index);
    virtual u32 v8();
    bool Has(u32 index) { return index < v8(); }
    virtual u32 vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual bool v20(const Unk_Key16_0016BD7C& area, u32 value);
};

extern "C" {
void sub_DllField_000052D0(Unk_DllField_000B80AC_List* list);
bool sub_DllField_00005258(Unk_DllField_000B80AC_List* list, u32 index);
void sub_DllField_000052D8(Unk_DllField_000B80AC_List* list, const Unk_Key16_0016BD7C& key);
void sub_DllField_000052E0(Unk_DllField_000B80AC_List* list);
void sub_DllField_00005268(Unk_DllField_000B80AC_List* list, const Unk_Key16_0016BD7C& key);
bool sub_DllField_000006D8(const Unk_Key16_0016BD7C* a, const Unk_Key16_0016BD7C* b);
}

class Unk_DllField_000B80AC {
public:
    u32 m_0;
    Unk_DllField_000B80AC_List* m_4;

    // Takes the key by value: the game copies it before reading m_4.
    void Remove(Unk_Key16_0016BD7C key) { sub_DllField_000052D8(m_4, key); }

    // True when the key lies in the area and the list takes the value there.
    bool Accepts(const Unk_Key16_0016BD7C& key, const Unk_Key16_0016BD7C* area, u32 value) {
        return sub_DllField_000006D8(&key, area) && m_4->v20(*area, value);
    }
};

#endif

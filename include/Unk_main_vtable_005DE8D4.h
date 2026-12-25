#ifndef UNK_MAIN_VTABLE_005DE8D4_H
#define UNK_MAIN_VTABLE_005DE8D4_H

#include "types.h"
#include "LockedBlockReader.h"
struct Unk_main_vtable_005DE8D4_Child_8;
struct Unk_main_vtable_005DE8D4_Child_4;

// One 0xE8-byte record of a six-record table; its fields are not known.
struct Unk_main_vtable_005DE8D4_Record {
    u8 unk_0[0xE8];
};

// The table the records live in (the first word is not known).
struct Unk_main_vtable_005DE8D4_Table {
    u32 m_0;
    Unk_main_vtable_005DE8D4_Record m_records[6];
};

// The object held at +0xC: destroyed through its virtual destructor (vtable slot 1 is the deleting one).
// The nn::nex block reader's field getters are called on it.
struct Unk_main_vtable_005DE8D4_Child : nn::nex::LockedBlockReader {
    virtual ~Unk_main_vtable_005DE8D4_Child();
    Unk_main_vtable_005DE8D4_Child_4 *m_4;  // +0x4, classgrow: game access sites
    Unk_main_vtable_005DE8D4_Child_8 *m_8;  // +0x8, classgrow: game access sites
    u8 m_c;  // +0xc, classgrow: game access sites
    s8 m_d;  // +0xd, classgrow: game access sites
    u8 unk_E[0x2];
};

// pml::pokepara::CoreParam (the game's RTTI name; g6t879).  The member names are guesses; the offsets and slots are
// the game's (size 0x10: its constructor's callers allocate 0x10 bytes).
struct Unk_main_vtable_005DE8D4 {
    Unk_main_vtable_005DE8D4(void* heap);   // code.bin:0x003B59E4
    Unk_main_vtable_005DE8D4(void* heap, const void* spec);  // code.bin:0x0011F754
    Unk_main_vtable_005DE8D4(void* heap, const Unk_main_vtable_005DE8D4* src);  // code.bin:0x003B5A44, a copy
    Unk_main_vtable_005DE8D4(void* heap, u32 monsNo, u32 level, u64 id);  // code.bin:0x0012C3D0
    virtual void Load(Unk_main_vtable_005DE8D4_Record* record);   // slot 0
    virtual ~Unk_main_vtable_005DE8D4();     // slots 1 (0x003B5B38) and 2 (0x003B5ACC, deleting): the game's vtable has 3 slots
    u8* m_4;
    u8* m_8;
    Unk_main_vtable_005DE8D4_Child* m_c;
};


// code.bin: bx lr (inlined by the linker); the guard of a table index
void sub_00126174(s32 a, s32 b, s32 c);
// true when the record just loaded into the reader is empty (0x004D3078)
u32 sub_004D3078(Unk_main_vtable_005DE8D4* reader);

// 0x00465DF8: loads record index of the table into the reader, true when it is empty
bool Unk_main_vtable_005DE8D4_IsEmpty(Unk_main_vtable_005DE8D4_Table* table, u32 index, Unk_main_vtable_005DE8D4* reader);
// 0x004660D4: number of non-empty records
u32 Unk_main_vtable_005DE8D4_Count(Unk_main_vtable_005DE8D4_Table* table, Unk_main_vtable_005DE8D4* reader);

#endif

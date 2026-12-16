#ifndef UNK_MAIN_VTABLE_005DE8D4_H
#define UNK_MAIN_VTABLE_005DE8D4_H

#include "types.h"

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
struct Unk_main_vtable_005DE8D4_Child {
    virtual ~Unk_main_vtable_005DE8D4_Child();
};

// The class, its fields and names are guesses; only the offsets and slots are the game's (size 0x10).
struct Unk_main_vtable_005DE8D4 {
    Unk_main_vtable_005DE8D4(void* heap);   // code.bin:0x003B59E4
    virtual void Load(Unk_main_vtable_005DE8D4_Record* record);   // slot 0
    virtual void vf1();
    virtual ~Unk_main_vtable_005DE8D4();     // slot 2 (deleting)
    u8* m_4;
    u8* m_8;
    Unk_main_vtable_005DE8D4_Child* m_c;
};


// An object of 0x1C bytes built by sub_001129FC; items are appended to it by sub_003B6754.
struct Unk_main_ItemList {
    u8 unk_0[0x1C];
};

// An item made from a record reader; deleted through vtable slot 2 like the reader.
struct Unk_main_Item {
    virtual void vf0();
    virtual void vf1();
    virtual ~Unk_main_Item();
};

// 0x001129FC: constructs the list in the memory given
Unk_main_ItemList* sub_001129FC(void* mem, void* heap);
void sub_003B662C();
// 0x0013FA78: allocates (size, heap, align flag)
void* sub_0013FA78(u32 size, void* heap, u32 flag);
// 0x003B27CC: builds the item of a reader in the memory given
Unk_main_Item* sub_003B27CC(void* mem, void* heap, Unk_main_vtable_005DE8D4* reader);
void sub_003B6754(Unk_main_ItemList* list, Unk_main_Item* item);
// 0x00465E58: one item per non-empty record of the table
Unk_main_ItemList* Unk_main_vtable_005DE8D4_Table_BuildList(Unk_main_vtable_005DE8D4_Table* table, void* heap);

// code.bin: bx lr (inlined by the linker); the guard of a table index
void sub_00126174(s32 a, s32 b, s32 c);
// true when the record just loaded into the reader is empty (0x004D3078)
u32 sub_004D3078(Unk_main_vtable_005DE8D4* reader);

// 0x00465DF8: loads record index of the table into the reader, true when it is empty
bool Unk_main_vtable_005DE8D4_IsEmpty(Unk_main_vtable_005DE8D4_Table* table, u32 index, Unk_main_vtable_005DE8D4* reader);
// 0x004660D4: number of non-empty records
u32 Unk_main_vtable_005DE8D4_Count(Unk_main_vtable_005DE8D4_Table* table, Unk_main_vtable_005DE8D4* reader);

#endif

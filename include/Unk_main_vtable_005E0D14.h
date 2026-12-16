// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0D14_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0D14_H

#include "types.h"
#include "Unk_main_vtable_005E0DE8.h"
class SaveItem;


// module code.bin; vtable of 11 slots
// RTTI: savedata::SaveData
//   base ...::ISaveDataTotal at +0x0
class Unk_main_vtable_005E0D14 : public Unk_main_vtable_005E0DE8 {
public:
    virtual ~Unk_main_vtable_005E0D14();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual u32 vf6(u32 *outIndex);  // slot 6: checks the saved entries against the source objects
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    u8 unk_EF4[0x722D0 - 0xef4];
    SaveItem *m_items[0x3A];  // +0x722D0
};

// 32-bit layout: at least 0xef4 bytes (highest member seen); allocation sites disagree or are absent
#endif

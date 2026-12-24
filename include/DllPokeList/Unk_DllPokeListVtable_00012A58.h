// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012A58_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012A58_H

#include "types.h"
#include "DllPokeList/PokeListWork.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A00.h"

// module DllPokeList; vtable of 9 slots
//   base app::pokelist::OperatorBase at +0x0 (Unk_DllPokeListVtable_00012A00)
// the operator that uses an item on a party Pokemon (steps 0x47BC..0xB980)
class Unk_DllPokeListVtable_00012A58 : public Unk_DllPokeListVtable_00012A00 {
public:
    // the step type of m_38: returns true when the operator is done
    typedef bool (Unk_DllPokeListVtable_00012A58::*Step)();

    virtual ~Unk_DllPokeListVtable_00012A58();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8

    // the steps: the member function pointer constants DllPokeList:00011238..000112EF hold these
    bool sub_DllPokeList_0000409C();  // step, constant DllPokeList:00011238
    bool sub_DllPokeList_000047BC();  // step, constant DllPokeList:00011270
    bool sub_DllPokeList_0000493C();  // step, constant DllPokeList:000112A8
    bool sub_DllPokeList_00004D84();  // step, constant DllPokeList:00011278
    bool sub_DllPokeList_00005014();  // step, constant DllPokeList:00011258
    bool sub_DllPokeList_00005194();  // step, constant DllPokeList:00011248
    bool sub_DllPokeList_00005314();  // step, constant DllPokeList:000112A0
    bool sub_DllPokeList_000054D0();  // step, constant DllPokeList:000112C8
    bool sub_DllPokeList_00005724();  // step, constant DllPokeList:00011290
    bool sub_DllPokeList_000057FC();  // step, constant DllPokeList:000112B0
    bool sub_DllPokeList_0000590C();  // step, constant DllPokeList:00011250
    bool sub_DllPokeList_00005B5C();  // step, constant DllPokeList:00011280
    bool sub_DllPokeList_00005CD0();  // step, constant DllPokeList:00011298
    bool sub_DllPokeList_00005DA8();  // step, constant DllPokeList:000112D8
    bool sub_DllPokeList_00009AC8();  // step, constant DllPokeList:000112B8
    bool sub_DllPokeList_00009E24();  // step, constant DllPokeList:00011288
    bool sub_DllPokeList_0000A574();  // step, constant DllPokeList:000112D0
    bool sub_DllPokeList_0000AA28();  // step, constant DllPokeList:000112E0
    bool sub_DllPokeList_0000AE98();  // step, constant DllPokeList:000112C0
    bool sub_DllPokeList_0000B174();  // step, constant DllPokeList:00011268
    bool sub_DllPokeList_0000B61C();  // step, constant DllPokeList:00011260
    bool sub_DllPokeList_0000B980();  // step, constant DllPokeList:000112E8

    Step m_38;  // +0x38: the pending step, null when idle
    u32 m_40;  // +0x40: the step counter of the pending step
    u8 m_44;  // +0x44: the last cursor value the steps saw (0x47BC, 0x5014, 0x5194)
    u32 m_48;  // +0x48: set by 0x493C, 0x5DA8, 0xAA28, read by 0xB980
    u16 m_4c;  // +0x4c: the item number being used (0x5B5C: 0x87 and 0xD0 have their own message)
    u8 unk_4e[0xe];
    s32 m_5c;  // +0x5c: frames left to wait (0x493C: 30 after the swap)
};
// the step type of m_38: a member function returning true when the step is done
typedef Unk_DllPokeListVtable_00012A58::Step Unk_DllPokeListVtable_00012A58_Step;

// 32-bit layout: 0x60 bytes (the allocation size) (highest member seen)
#endif

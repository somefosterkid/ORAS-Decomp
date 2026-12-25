#ifndef DLLVSDEMO_UNK_DLLVSDEMO_VTABLE_000033F4_H
#define DLLVSDEMO_UNK_DLLVSDEMO_VTABLE_000033F4_H

#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000021F4.h"
#include "main/Unk_sub_0041DCCC_Arg1.h"
#include "Unk_DllUSSecretBase_vtable_00012494.h"

// The same layout as Unk_DllUSSecretBase_vtable_00012494 (written by tools/g6/genfamily.py --classes:
// a family sibling's class, its functions matched with this class's values).
struct Unk_DllVSDemo_Obj1D4;  // 0x1D4 bytes; DllVSDemo:0x00000308 is its destructor
class Unk_DllGts_vtable_00020780;

// the object at +8, only known by the first slot called through it
struct Unk_DllVSDemo_Obj08 {
    virtual void vf0();
};

class Unk_DllVSDemo_vtable_000033F4 {
public:
    Unk_DllVSDemo_vtable_000033F4();
    virtual ~Unk_DllVSDemo_vtable_000033F4();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf11();  // slot 11 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf12();  // slot 12 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf14();  // slot 14 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf15();  // slot 15 (typeinfer: vtable of 16 slots in the binary)

    // Fields seen in the module's slots (9 = build, 10 = release, 13 = setup); offsets are the game's,
    // names are guesses. vtable 0x33F4 has 16 slots, slots 0-6 are empty stubs.
    struct Data;           // +0x28: table: +1 byte mode, +4 count, +8 u32 ids[count], +0x18/+0x2D per-entry data
    struct Host;           // +0x14: owner (+8 heap handle, +0x10 a handle)
    Unk_DllGts_vtable_00020780 *m_4;  // +4: handle (looked up through 0x230 helper)
    Unk_DllVSDemo_Obj08 *m_8;
    u8 m_pad0c[0x10 - 0x0C];
    u32 m_10;
    Host* m_host;          // +0x14
    u8 m_18;
    u8 m_pad19[3];
    u32 m_1c;           // 0/1 flag set from the table
    u32 m_20;
    u32 m_24;
    Data* m_data;          // +0x28
    Unk_DllVSDemo_Obj1D4* m_2c;         // +0x2C 0x1D4-byte object (released by slot 10)
    Unk_DllVSDemo_Obj1D4* m_30;         // +0x30 0x1D4-byte object
    Unk_DllVSDemo_Obj1D4* m_34;         // +0x34 0x1D4-byte object
    Unk_SM_ViewSys* m_38;         // +0x38 polymorphic object, slot 1 deletes it
    Unk_sub_0041DCCC_Arg1* m_3c[4];  // +0x3C, items waited on through m_38
    u8 m_pad4c[0x8C - 0x4C];
    s32 m_count8c;         // +0x8C counters bumped while scanning the table
    s32 m_count90;         // +0x90
};

struct Unk_DllVSDemo_vtable_000033F4::Data {
    u8 unk_0[0x2C];
    u8 m_2c;
};

#endif

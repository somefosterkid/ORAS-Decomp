// The layout of the CRO-owning scene objects, apart from CroScene.h's prototypes: some factories call the CRO
// loader sub_main_0036F518 with the path again as a third argument.
#ifndef INCLUDE_CROSCENETYPES_H
#define INCLUDE_CROSCENETYPES_H

#include "types.h"
struct Unk_main_Heap;

struct CroScene;
struct Unk_main_vtable_005DE6F4;

// gfl::proc::Manager's record of the process that runs now (0x003AB62C steps m_state: 0 new, 1 init, 2 main,
// 3 end, 4 done, and calls m_proc's slots 2, 3 and 5)
struct Unk_ProcManagerEntry {
    u8 m_state;
    u8 unk_1[0xb];
    Unk_main_vtable_005DE6F4 *m_proc;
};

// RTTI: gfl::proc::Manager (vtable of 3 slots)
struct Unk_main_vtable_005DE714 {
    virtual u32 vf0();  // slot 0: 0x003AB62C, one step of the running process; 1 when it ended
    virtual ~Unk_main_vtable_005DE714();  // slots 1,2
    Unk_main_Heap *m_heap;  // the scene factories allocate the scene and its module table here
    u8 m_8;  // a process waits in m_c (0x003AB610; 0x003AB578 only when none runs)
    u8 m_9;  // the running process is to be replaced (0x003AB578)
    u8 m_a;  // 1 while the running process is in its main state (0x003AB62C)
    CroScene *m_c;  // the process that waits
    Unk_ProcManagerEntry *m_10;  // the running process
};

// RTTI: gamesystem::GameProcManager, base gfl::proc::Manager at +0x0 (vtable 005D4764)
struct CroSceneOwner : Unk_main_vtable_005DE714 {
    virtual ~CroSceneOwner();  // slots 1,2
    struct Unk_main_ProcData_00367FE8 *m_14;
};

struct CroScene {
    u8 m_00[0x10];
    u32 m_cro;
    u32* m_cros;
    u32 m_croCount;
    CroSceneOwner* m_owner;
    void AllocCros(void* heap, u32 count);
    u32& Cro(u32 i);
};

#endif

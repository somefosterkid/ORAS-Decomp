#ifndef UNK_MAIN_VTABLE_005D4D04_H
#define UNK_MAIN_VTABLE_005D4D04_H
#include "types.h"
#include "main/Unk_main_vtable_005D4C80.h"
#include "nn/nex/RecursiveMutex.h"

void *sub_004AA10C(void *obj);
void *sub_004AA0EC(void *obj, void *a);
void sub_001608C0(void *obj, void *a);
u32 sub_004AA11C(void *obj);  // returns [obj+0x30] (one instruction: the linker inlines the call)
void sub_004AA128(void *obj);  // return-only (the linker inlines the call)

// The class and its field names are guesses: only the offsets are the game's.
struct Unk_main_vtable_005D4D04 : Unk_main_vtable_005D4C80 {
    virtual ~Unk_main_vtable_005D4D04();
    virtual void vf2(void *a);
    virtual u32 vf3();
    virtual void *vf4();
    virtual void vf5();
    virtual void *vf6(void *a);
    u8 m_pad04[0x2C];
    u32 m_value30;
    u8 m_pad34[0x24];
    nn::nex::RecursiveMutex m_mutex;
};

#endif

//@flags: fpreg
//! DllField:0x0005DC48 sub_DllField_0005DC48
#include "types.h"
#include "Unk_Rec8_0039E238.h"
#include "HeapNew.h"
#include "DllUSGymEsper/GymEsper.h"
#include "DllField/Unk_DllField_Event_005DF4A8.h"
extern "C" Unk_DllField_System_0005AA68 *sub_DllField_00001048(void);
extern "C" Unk_main_Heap *sub_DllField_00000C18(void *a0);
extern "C" void sub_DllField_00000C28(void *a0, void *a1);
extern "C" void sub_DllField_00003188(GymEsperStep *step, void *field, u8 flag);
static __forceinline GymEsperStep *Create(void *world) {
    return new (sub_DllField_00000C18(world)) GymEsperStep(sub_DllField_00000C18(world));
}
static __forceinline GymEsperStep *Run(void *world) {
    GymEsperStep *step = Create(world);
    sub_DllField_00000C28(world, step);
    return step;
}
extern "C" s32 sub_DllField_0005DC48(s32 arg0, const Unk_Rec8_0039E238 *args) {
    u8 flag = args->m_4;
    GymEsperField *field = static_cast<GymEsperField *>(sub_DllField_00001048()->m_0c->m_48);
    void *world = field->m_60->m_18;
    GymEsperStep *step = Run(world);
    sub_DllField_00003188(step, field, flag);
    return 0;
}

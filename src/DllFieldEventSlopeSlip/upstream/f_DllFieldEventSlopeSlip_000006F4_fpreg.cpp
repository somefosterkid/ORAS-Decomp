//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSlopeSlip/unsorted/f_DllFieldEventSlopeSlip_000006F4.cpp
// file: src/main/unsorted/f_DllFieldEventSlopeSlip_000006F4__DllFieldEventSlopeSlip_0x000006F4.cpp
#include "types.h"
#include "DllFieldEventSlopeSlip/upstream/f_DllFieldEventSlopeSlip_000006F4.h"
extern "C" {
void f_DllFieldEventSlopeSlip_00000200(u32, u32, u32);
u32 f_DllFieldEventSlopeSlip_000001C8(void*);
u32 f_DllFieldEventSlopeSlip_000001D0(void*);
void* f_DllFieldEventSlopeSlip_00000188(void*);
u32 f_DllFieldEventSlopeSlip_000001D8(void*);
u32 f_DllFieldEventSlopeSlip_00000218(void*);
void f_DllFieldEventSlopeSlip_000001E8(u32, u32, s32, u32);
void f_DllFieldEventSlopeSlip_000001F0(void*, const Unk_DllFieldEventSlopeSlip_Command*, u32);
void f_DllFieldEventSlopeSlip_000001F8(void*, u32, u32);
void f_DllFieldEventSlopeSlip_00000198(u32, u32, s32);
u32 f_DllFieldEventSlopeSlip_00000488(void*, void*);
}

//! DllFieldEventSlopeSlip:0x000006F4 f_DllFieldEventSlopeSlip_000006F4
static u32 Slip(Unk_DllFieldEventSlopeSlip_SlipTask* me) {
    if (f_DllFieldEventSlopeSlip_000001C8(me->player) && f_DllFieldEventSlopeSlip_000001D0(me->player)) {
        void* form = f_DllFieldEventSlopeSlip_00000188(me->player);
        if (f_DllFieldEventSlopeSlip_000001D8(form) == 0 && f_DllFieldEventSlopeSlip_00000218(form) == 9) {
            f_DllFieldEventSlopeSlip_00000198(0xA0061, 0, -1);
            return 1;
        }
        if (me->count <= 0) {
            f_DllFieldEventSlopeSlip_000001E8(0xA0061, 0, -1, 0);
        }
        me->command.id = me->kind;
        me->command.mode = 1;
        me->command.dir = me->dir;
        f_DllFieldEventSlopeSlip_000001F0(me->player, &me->command, 1);
        me->count++;
        f_DllFieldEventSlopeSlip_000001F8(me->player, 0xE, 4);
        if (me->count > 0x28) {
            f_DllFieldEventSlopeSlip_00000200(0, 0, 0);
            return 1;
        }
    }
    return 0;
}
extern "C" u32 f_DllFieldEventSlopeSlip_000006F4(Unk_DllFieldEventSlopeSlip_SlipTask* me, void* work) {
    switch (me->state) {
    case 0:
        return Slip(me);
    case 1:
        return f_DllFieldEventSlopeSlip_00000488(me, work);
    default:
        f_DllFieldEventSlopeSlip_00000200(0, 0, 0);
        return 1;
    }
}

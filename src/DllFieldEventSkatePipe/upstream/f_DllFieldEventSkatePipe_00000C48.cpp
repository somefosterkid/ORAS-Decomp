// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSkatePipe/unsorted/f_DllFieldEventSkatePipe_00000C48.cpp
#include "DllFieldEventSkatePipe/upstream/f_DllFieldEventSkatePipe_00000C48.h"
#include "DllFieldEventSkatePipe/upstream/f_DllFieldEventSkatePipe_00000C48_classes.h"

//! DllFieldEventSkatePipe:0x00000C48 f_DllFieldEventSkatePipe_00000C48
extern const Unk_Vec data_00672DA0;
extern "C" void f_DllFieldEventSkatePipe_00000210(u32, u32, s32);
extern "C" void f_DllFieldEventSkatePipe_000002B0(Unk_Walker*, const Unk_Vec*);
extern "C" const Unk_Pose& f_DllFieldEventSkatePipe_00000250(Unk_Walker*);
extern "C" void f_DllFieldEventSkatePipe_00000258(Unk_Spot*, void*, Unk_FlowMap*, const Unk_Pose*);
extern "C" void f_DllFieldEventSkatePipe_00000260(Unk_Spot*);
extern "C" void f_DllFieldEventSkatePipe_00000268(Unk_Walker*, const Unk_Spot*);
extern "C" u32 f_DllFieldEventSkatePipe_00000C48(Unk_Flow* self) {
    f_DllFieldEventSkatePipe_00000210(0xA0001, 0, -1);
    f_DllFieldEventSkatePipe_000002B0(self->unk_20, &data_00672DA0);
    Unk_FlowMap* map = self->unk_20->unk_8B4->unk_18;
    Unk_Pose pose = f_DllFieldEventSkatePipe_00000250(self->unk_20);
    Unk_Spot spot;
    f_DllFieldEventSkatePipe_00000258(&spot, map->unk_7C, map, &pose);
    f_DllFieldEventSkatePipe_00000260(&spot);
    f_DllFieldEventSkatePipe_00000268(self->unk_20, &spot);
    return 1;
}


// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_000062CC.cpp
#include "DllBox/upstream/f_DllBox_000062CC.h"

extern "C" {
u32 f_DllBox_0001D580(Unk_DllBox_BoxData_f_DllBox_000062CC*);
u32 f_DllBox_00000358(void*);
void f_DllBox_000122D0(Unk_DllBox_BoxTask_f_DllBox_000062CC*, u32, u32, u32);
void f_DllBox_0000EB80(Unk_DllBox_BoxTask_f_DllBox_000062CC*, u8);
u32 f_DllBox_000003B0(void*);
u32 f_DllBox_000001E0(void*);
void f_DllBox_00012D5C(u32);
u32 f_DllBox_00012334(Unk_DllBox_BoxData_f_DllBox_000062CC*, u32);
void f_DllBox_000111F8(u32, u32);
void f_DllBox_000001D0(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllBox_0001145C(u32, u32*, u32, u32, u32, u32);
}
//! DllBox:0x000062CC f_DllBox_000062CC
static inline void Open(Unk_DllBox_BoxTask_f_DllBox_000062CC* task, u32 box, u32 next) {
    f_DllBox_000111F8(task->unk_50->unk_0, box);
    f_DllBox_000001D0(0x60004, 0, -1, 0);
    task->unk_4.unk_3C = next;
}

extern "C" u32 f_DllBox_000062CC(Unk_DllBox_BoxTask_f_DllBox_000062CC* task) {
    Unk_DllBox_BoxStep* step = &task->unk_4;
    Unk_DllBox_BoxWork_f_DllBox_000062CC* work = task->unk_50;
    switch (f_DllBox_0001D580(work->unk_4)) {
    case 6: {
        work->unk_539 = work->unk_538;
        u32 picked = f_DllBox_00000358(work->unk_4->unk_18);
        if (picked == 0x95) {
            work->unk_538 = 0xFF;
        } else {
            work->unk_538 = picked - 0x96;
        }
        f_DllBox_000122D0(task, 0, 0, 0xFFFFFFFF);
        if (work->unk_539 != work->unk_538) {
            f_DllBox_0000EB80(task, work->unk_538);
        }
        f_DllBox_000003B0(work->unk_4->unk_18);
        return 0x69;
    }
    case 1:
        step->unk_3C = 0x5F;
        break;
    case 5: {
        u32 picked = f_DllBox_000001E0(work->unk_4->unk_1C);
        if (picked == 0x95) {
            u32 none = 0xFF;
            work->unk_538 = none;
            f_DllBox_0000EB80(task, none);
        } else if (picked >= 0x96) {
            u8 box = picked - 0x96;
            work->unk_538 = box;
            f_DllBox_0000EB80(task, box);
        } else {
            work->unk_538 = 0x7F;
            f_DllBox_00012D5C(work->unk_0);
        }
        work->unk_539 = work->unk_538;
        Unk_DllBox_BoxData_f_DllBox_000062CC* data = work->unk_4;
        Open(task, f_DllBox_00012334(data, f_DllBox_000001E0(data->unk_1C)), 0x67);
        return 0x53;
    }
    default:
        f_DllBox_000001D0(0x60001, 0, -1, 0);
        step->unk_20 = work->unk_538;
        if (step->unk_0->unk_24 == 1) {
            step->unk_3C = 0x17;
        } else {
            step->unk_3C = step->unk_0->unk_24 == 3 ? 0x29 : 7;
        }
        f_DllBox_0001145C(work->unk_0, step->unk_24, 0, 0, 0, 0);
        break;
    case 0:
    case 2:
    case 3:
    case 4:
        return 0x67;
    }
    return 0x68;
}

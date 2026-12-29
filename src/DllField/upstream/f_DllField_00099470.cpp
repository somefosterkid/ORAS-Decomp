// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00099470.cpp
#include "DllField/upstream/f_DllField_00099470.h"
extern "C" {
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00000420(u32, u32, u32);
bool f_DllField_00001350(void* files, u32 id);
void f_DllField_00001988(void* files, Unk_Heap* heap, u32 id, u32);
void f_DllField_00001998(void* files, u32 id);
bool f_DllField_000029F8(void* files, u32 id);
bool f_DllField_00003050(void* owner);
Unk_DllField_Shown_f_DllField_00099470* f_DllField_00004230(void* owner);
void f_DllField_00004288(void* files, const Unk_DllField_Request_f_DllField_00099470* request);
bool f_DllField_00004910(void* files, void* buffer);
void f_DllField_0007BE84(Unk_DllField_Loader_f_DllField_00099470* me, u32 at, void* shown);
void f_DllField_0007BF2C(Unk_DllField_Loader_f_DllField_00099470* me, u32, u32);
}
//! DllField:0x00099470 f_DllField_00099470
static bool Show(Unk_DllField_Loader_f_DllField_00099470* me) {
    if (!f_DllField_00003050(me->owner)) {
        return true;
    }
    switch (me->state) {
        case 6:
            if (f_DllField_00004910(me->files, me->ids->unk_0[0]) && f_DllField_00004910(me->files, me->ids->unk_0[1])
                && f_DllField_00004910(me->files, me->ids->unk_0[2])) {
                f_DllField_0007BF2C(me, 0, 0);
                me->state = 7;
                return true;
            }
            break;
        case 2:
            me->state = 5;
        case 5: {
            Unk_DllField_Shown_f_DllField_00099470* shown = f_DllField_00004230(me->owner);
            f_DllField_0007BE84(me, 0, shown->unk_14);
            f_DllField_0007BE84(me, 2, shown->unk_18);
            f_DllField_0007BE84(me, 1, shown->unk_1C);
            me->state = 6;
            break;
        }
        }
    return false;
}
extern "C" u32 f_DllField_00099470(Unk_DllField_Loader_f_DllField_00099470* me) {
    switch (me->step) {
    case 0:
        if (f_DllField_00001350(me->files, 0x10B)) {
            {
                f_DllField_00001988(me->files, me->heaps->GetHeap(), 0x10C, 0);
                Unk_DllField_Request_f_DllField_00099470 request;
                request.file = 0x10C;
                request.heap = me->heaps->GetHeap();
                request.workHeap = me->heaps->GetHeap();
                request.buffer = me->buffer;
                request.size = 0x1000;
                request.read = &me->read;
                f_DllField_00004288(me->files, &request);
            }
            me->step = 1;
        }
        break;
    case 1:
        if (f_DllField_00004910(me->files, me->buffer)) {
            if (me->read >= 0x1000) {
                f_DllField_00000420(0, 0, 0);
            }
            if (f_DllField_000029F8(me->files, 0x10C)) {
                f_DllField_00001998(me->files, 0x10C);
            }
            me->state = 2;
            me->step = 2;
        }
        break;
    case 2:
        if (Show(me)) {
            return 1;
        }
        return 0;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}

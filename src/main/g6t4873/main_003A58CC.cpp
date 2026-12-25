//@flags: O2
//! 0x003A58CC sub_main_003A58CC
#include "types.h"
#include "Unk_main_vtable_005DE38C.h"
#include "nn/nex/RecursiveMutex.h"
#include "main/sub_main_00127FB8.h"

extern "C" void sub_main_003A58CC(Unk_main_vtable_005DE38C *self) {
    Unk_main_Reader_005DE38C *reader;
    s32 result;
    s32 kind;
    s32 id;
    Unk_main_Source_005DE38C *source;
    nn::nex::RecursiveMutex *mutex;
    result = 0;
    id = self->m_34;
    kind = self->m_38;
    reader = self->m_28;
    source = self->m_2c;
    mutex = &reader->m_64C;
    sub_00160294(&reader->m_64C);
    StreamTarget *target = &source->m_C;
    if (target->m_10 != 0) {
        result = sub_main_00127FB8(reader->m_314, id, target, kind, 0);
    }
    mutex->Unlock();
    *self->m_30 = result;
    if (self->m_26 == 0) {
        self->vf5();
        if (self->m_24 != 0) {
            sub_main_00170414(&self->m_14);
        }
        self->m_26 = 1;
    }
}

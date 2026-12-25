//! 0x004079B4 sub_main_004079B4
#include "types.h"
#include "main/Unk_main_Batch00402A7C.h"

extern s32 data_00587170[];

extern "C" void sub_main_004079B4(Unk_main_00407958 *self, s32 index)
{
    s32 id;
    s32 old;
    s32 i;

    { s32 rc = self->m_4[0]; old = rc; }
    id = data_00587170[index];
    if (old != id) {
        i = 0;
        if (self->m_4[1] == id) {
            i = 1;
        } else if (self->m_4[2] == id) {
            i = 2;
        } else if (self->m_4[3] == id) {
            i = 3;
        }
        self->m_4[i] = old;
        self->m_4[0] = id;
    }
}

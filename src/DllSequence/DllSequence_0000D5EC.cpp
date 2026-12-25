//! DllSequence:0x0000D5EC sub_DllSequence_0000D5EC
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018984.h"
#include "DllSequence/Unk_SeqModelObj.h"
#include "DllSequence/sub_DllSequence_00000220.h"

extern const char *data_DllSequence_00023804[];

extern "C" void sub_DllSequence_0000D5EC(Unk_DllSequence_vtable_00018984 *self)
{
    const char **names = data_DllSequence_00023804;  // needed for the match
    s32 i = 0;
    Unk_SeqModelObj *model = static_cast<Unk_SeqModelObj *>(self->m_10[self->m_18].m_8);
    do {
        s32 now = model->vf40();
        s32 index = model->vf42(names[i]);
        bool skip = index == 0;
        if (index >= 0) {
            skip = now == index;
        }
        if (!(skip || (index < 0 || now < index))) {
            model->vf45(index, self->m_2c[i]);
        } else {
            sub_DllSequence_00000220(0, 0, 0);
        }
        i = i + 1;
    } while (i < 5);
}

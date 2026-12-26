//@flags: fpreg
//! 0x001EE510 sub_main_001EE510
#include "types.h"
#include "main/Unk_main_Request_001EE44C.h"
#include "main/Unk_main_struct_001EA198.h"
#include "main/sub_main_001EA688.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_main_0033A2A8.h"

extern "C" s32 sub_main_0036D5FC(Unk_main_FileTask_0036CCE4 *task, Unk_main_Heap_0036CCE4 *heap, s32 priority, s16 *path);

static __forceinline int Load(Unk_main_Heap_0036CCE4 *name, int index, int kind, Unk_main_struct_001EA198 *file)
{
    Unk_main_struct_001EA198 *file_s = file;
    sub_main_001EA688(file, file_s->m_10, kind, index);
    Unk_main_Heap_0036CCE4 *n = name;
    return sub_main_0036D5FC(file_s->m_0, n, 0xF, file_s->m_10);
}

extern "C" bool sub_main_001EE510(Unk_main_Request_001EE44C *self, s32 b)
{
    self->m_18 = b;
    Unk_main_struct_001EA198 *file = reinterpret_cast<Unk_main_struct_001EA198 *>(sub_main_0010E090(static_cast<Unk_main_EventContext *>(sub_0014E380())));
    if (Load(self->m_4, self->m_18, 4, file) != 0) {
        sub_main_0033A2A8(2);
        self->m_8 = 6;
        return true;
    }
    return false;
}

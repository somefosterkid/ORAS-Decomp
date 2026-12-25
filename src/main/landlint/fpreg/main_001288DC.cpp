//@flags: fpreg
//! 0x001288DC sub_main_001288DC
#include "types.h"
#include "main/Unk_main_struct_003A17E0.h"
static __forceinline void Seek_001288DC(Unk_SysFileStream *stream, long long pos)
{
    Unk_Result result = sub_00132CC8(stream, pos, 0);
    if (result.IsFailure())
        Unk_PanicIfFailed(result, UNK_CURRENT_PC());
}
extern "C" void sub_main_001288DC(Unk_main_0039DAACArc *arc, s32 pos, u32 size, void *buf, s32 *status)
{
    sub_00160294(&arc->m_60);
    Seek_001288DC(&arc->m_8.m_10, pos);
    s32 read = sub_main_001287EC(arc, size, buf);
    if (status != 0)
        *status = read;
    arc->m_60.Unlock();
}

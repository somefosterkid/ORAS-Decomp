//@flags: fpreg
//! 0x003765C8 sub_main_003765C8
#include "types.h"
#include "main/Unk_RenderDispatch.h"
#include "main/gfx_CommandCursor.h"
#include "main/sub_main_002E702C.h"
extern const char data_005A5668[];
static __forceinline void Dump(Unk_CommandRange *range)
{
    char buf[256];
    u32 *begin = range->m_begin;
    u32 *end;
    if (begin != 0) end = range->m_end;
    s32 size = 0;
    if (begin != 0 && end != 0) size = (u8 *)end - (u8 *)begin;
    if (size != 0) {
        s32 pos = 0;
        s32 n = 0;
        for (u32 *p = begin; p < end; ) {
            pos += sub_main_002E702C(buf + pos, 0x100 - pos, 0xff - pos, data_005A5668, *p);
            p++;
            if (++n == 4) {
                pos = 0;
                n = pos;
            }
    }
}
}
extern "C" void sub_main_003765C8(CmdHost *host, Unk_MeshRenderer *renderer, Unk_RenderPass *pass)
{
    Unk_CommandRange *range = pass->m_range;
    if (range != 0) {
        if (range->m_begin != 0) {
            range->m_end = data_0061E0BC;
        }
        Dump(pass->m_range);
    }
    pass->m_handler->m_call(host, pass->m_handler->m_arg);
    sub_main_00376500(host, renderer, pass);
    pass->m_state = 0;
}

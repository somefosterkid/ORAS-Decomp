//@flags: fpreg
//! 0x003765C8 sub_main_003765C8
#include "types.h"
#include "main/Unk_RenderDispatch.h"
#include "main/gfx_CommandCursor.h"
#include "main/sub_main_002E702C.h"
extern const char data_005A5668[];
extern "C" void sub_main_003765C8(CmdHost *host, Unk_MeshRenderer *renderer, Unk_RenderPass *pass)
{
    if (pass->m_range != 0) {
        if (pass->m_range->m_begin != 0) {
            pass->m_range->m_end = data_0061E0BC;
        }
        {  // needed for the match
                char buf[256];
                u32 *end;
                if (pass->m_range->m_begin != 0) end = pass->m_range->m_end;
                s32 size = 0;
                if (pass->m_range->m_begin != 0 && end != 0) size = (u8 *)end - (u8 *)pass->m_range->m_begin;
                if (size != 0) {
                    s32 pos = 0;
                    s32 n = 0;
                    for (u32 *p = pass->m_range->m_begin; p < end; ) {
                        pos += sub_main_002E702C(buf + pos, 0x100 - pos, 0xff - pos, data_005A5668, *p);
                        p++;
                        if (++n == 4) {
                            pos = 0;
                            n = pos;
                        }
                }
            }
        }
    }
    pass->m_handler->m_call(host, pass->m_handler->m_arg);
    sub_main_00376500(host, renderer, pass);
    pass->m_state = 0;
}

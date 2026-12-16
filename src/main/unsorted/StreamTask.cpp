//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DC640.h"
#include "StreamTask.h"

extern StreamHost* sub_00167314();
extern StreamMsg* sub_00136570(StreamHost* h, u32 n);
extern void sub_0013679C(StreamHost* h, StreamMsg* m);
extern void sub_00128200(StreamHost* h, u32 v);
//softfp-evidence: 0x0033217C vf2 (this fn) stores the float at [sp] before bl 0x33214c
extern __softfp s8 sub_00332334(StreamSrc* s, StreamMsg* m, void* a, u32 b, f32 c);
//softfp-evidence: 0x0033217C vf2 (this fn) stores the float at [sp] before bl 0x3328fc
extern __softfp s8 sub_00332AE4(StreamSrc* s, StreamMsg* m, void* a, u32 b, f32 c);

static void StreamMsgSetId(StreamMsg* m, StreamHost* h);
//! 0x0033217C Unk_main_vtable_005DC640::vf2
void Unk_main_vtable_005DC640::vf2()
{
    u8* buf = unk_1C;
    StreamSrc* src = (StreamSrc*)m_44;
    u32 len = m_3c;
    f32 vol = m_40;
    if (src->m_55 == 0) {
        StreamHost* h = sub_00167314();
        StreamMsg* m = sub_00136570(h, 0x14);
        StreamMsgSetId(m, h);
        m->m_04 = 0x29;
        s8 r;
        if (src->m_1c == 0)
            r = sub_00332334(src, m, buf, len, vol);
        else if (src->m_1c == 1)
            r = sub_00332AE4(src, m, buf, len, vol);
        else
            r = 0;
        m->m_14 = r;
        m->m_10 = src->m_10;
        sub_0013679C(h, m);
        sub_00128200(h, 1);
    }
}
static void StreamMsgSetId(StreamMsg* m, StreamHost* h) { m->m_0c = h->m_184; }


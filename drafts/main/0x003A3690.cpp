//@flags: fpregO2
//! 0x003A3690 sub_main_003A3690
// twin of 0x003A3944 sub_main_003A3944 (tools/g6/twinxfer.py, distance 0)
// twin of 0x003A35D0 sub_main_003A35D0 (tools/g6/twinxfer.py, distance 0)
// fuzzy twin of 0x003A3690 sub_main_003A3690 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "Unk_main_small_00353EDC.h"
extern "C" Unk_main_Globals006173F0 data_006173F0;
struct LightColorDir {
    Vec4 color;
    Vec3 dir;
};
struct LightAmb {
    Vec4 a;
    Vec4 b;
};
struct LightSet {
    u32 id;
    LightColorDir main;
    LightAmb amb;
};
extern "C" void sub_main_003A3690(const LightSet *src) {
    Vec4 c = src->main.color;
    LightSet *dst = (LightSet *)(data_006173F0.m_48->m_queue->m_unk10 + 0x5b0);
    const LightSet *src_t40 = src;
    Vec3 d = src_t40->main.dir;
    dst->id = src->id;
    dst->main.color = c;
    dst->main.dir = d;
    dst->amb = src->amb;
}
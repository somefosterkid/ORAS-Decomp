//@flags: O2
#include "types.h"
#include "main/Unk_Obj_0054CF08.h"
extern "C" s32 sub_main_001003E8(const char *);
extern "C" void sub_main_00338AD0(Unk_Obj_0054CF08 *);
extern "C" void sub_main_0054CF08(Unk_Obj_0054CF08 *);
extern "C" f32 sub_main_0056DDD4(Unk_Obj_0054CF08 *, const char *, s32);
extern Unk_main_TextGlobals data_006173F0;
static __forceinline Unk_main_TextSource *Source() {
    return data_006173F0.m_48->m_0;
}

static __forceinline void SetSize(Unk_Obj_0054CF08 *obj, u8 height, u32 width) {
    obj->m_28 = width;
    obj->m_24 = height;
}
static __forceinline f32 Measure(Unk_Obj_0054CF08 *obj, const char *text) {
    return sub_main_0056DDD4(obj, text, sub_main_001003E8(text));
}
//! 0x003A36D8 sub_main_003A36D8
extern "C" f32 sub_main_003A36D8(const char *text, const void *font) {
    Unk_Obj_0054CF08 obj;
    sub_main_0054CF08(&obj);
    Unk_main_TextSource *source = Source();
    Unk_main_vtable_005DC048_104 *writer = source->m_d24;
    if (font == 0) {
        font = source->m_670;
        if (font == 0) {
            sub_main_00338AD0(&obj);
            return 0.0f;
        }
    }
    obj.m_44 = writer;
    obj.m_3c = font;
    Unk_main_TextSource *source2 = Source();
    SetSize(&obj, source2->m_d38, source2->m_d3c);
    f32 width = Measure(&obj, text);
    sub_main_00338AD0(&obj);
    return width;
}

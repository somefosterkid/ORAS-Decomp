#ifndef INCLUDE_UNK_MAIN_LYTUTIL_H
#define INCLUDE_UNK_MAIN_LYTUTIL_H

#include "types.h"

// What DllHeading's LytUtil users hold a pointer to: a pointer at +0x18 (the layout's resource
// manager, passed to sub_00139404 / sub_00372174). Only that field is known.
struct Unk_main_LytUtil_Res {
    struct Unk_main_Heap* m_0;
    struct Unk_main_Heap* m_4;   // the second heap (DllHeading:00003750)
    void* m_8;
    u32 m_c;
    void* m_10;                  // the graphics system, sub_DllHeading_000002C8 gives its render manager
    void* m_14;
    void* m_18;
    void* m_1c;
    void* Sys() { return m_18; }
    u32 Model() { return m_c; }
};

// RTTI: app::util::LytUtil, a non-polymorphic base (at +0x4 of DllHeading's parts, after
// their vptr) with a destructor of its own in code.bin (00365CF8). Its 8 bytes are not read
// by its users; the fields after it are the derived classes' own (their order differs).
namespace app { namespace util {
class LytUtil {
public:
    LytUtil();
    ~LytUtil();
    void sub_00365388();
    LytUtil *Lyt() { return this; }  // this part of a derived object
    u8 unk_0[0x8];
};
} }

#endif

#include <new>
#include "DllPssIconSelect/Unk_DllPssIconSelect_vtable_00004580.h"

extern u32 sub_0012BCA4(u32 id);
extern void* sub_001120AC(u32 heap, u32 a, u32 b, u32 c, u32 d);
extern void* sub_0014E380();
extern u32 sub_0012BADC();
extern void* sub_001235A8(u32 size, void* heap);

inline Unk_DllPssIconSelect_vtable_000044C8::Unk_DllPssIconSelect_vtable_000044C8(Unk_PssConfig_Source* src)
{
    m_460 = 0;
    m_485 = 0;
    m_480 = src;
    m_486 = 0;
    m_458 = sub_0014E380();
    m_45c = sub_0012BADC();
    f_DllPssIconSelect_0000064C();
}

static void* AllocIconObject(Unk_DllPssIconSelect_vtable_00004580* self);

//! DllPssIconSelect:0x00002C5C _ZN36Unk_DllPssIconSelect_vtable_00004580C2EP20Unk_PssConfig_Source
Unk_DllPssIconSelect_vtable_00004580::Unk_DllPssIconSelect_vtable_00004580(Unk_PssConfig_Source* src) {
    m_28 = src;
    m_20 = sub_001120AC(sub_0012BCA4(0x16), 0xB9, 0x4000, 0, 0);
    Unk_DllPssIconSelect_vtable_000044C8* obj;
    void* mem = AllocIconObject(this);
    obj = new (mem) Unk_DllPssIconSelect_vtable_000044C8(src);
    m_24 = obj;
}

// out of line, defined after its use (the game does not inline the allocation)
static void* AllocIconObject(Unk_DllPssIconSelect_vtable_00004580* self) {
    return sub_001235A8(sizeof(Unk_DllPssIconSelect_vtable_000044C8), self->m_20);
}

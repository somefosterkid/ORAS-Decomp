// Objects of the functions at code.bin 0x00316C24..0x003221E0 whose classes are not known (g6t5032; names are guesses).
#ifndef INCLUDE_MAIN_UNK_MAIN_G6T5032_H
#define INCLUDE_MAIN_UNK_MAIN_G6T5032_H

#include "types.h"
#include "Unk_main_vtable_005DBDFC.h"

// what slot 4 of Unk_316C24_Source returns
struct Unk_316C24_Values {
    f32 m_0;
    f32 m_4;
    f32 m_8;
};
struct Unk_316C24_Source {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_316C24_Values *vf4();
};
struct Unk_316C24_Obj {
    u8 unk_0[0x260];
    Unk_316C24_Source *m_260;
};

struct Unk_U16Array_0031DE80 {
    u16 *m_0;
    s32 m_4;
};

// a node of the named-font list (Unk_main_005DBDFC_Sub30)
struct Unk_FontNode : Unk_DNode {
    char m_name[0x80];              // +0x08
    Unk_main_005DBDFC_Handle m_88;  // +0x88
};

struct Unk_00321D30 {
    const s32 *m_0;
    s32 m_4;
};

extern "C" void sub_main_00316C24(Unk_316C24_Obj *obj, f32 value);
extern "C" void sub_main_00316C74(Unk_316C24_Obj *obj, f32 value);
extern "C" void sub_main_0031DE80(Unk_U16Array_0031DE80 *array, u16 *data, s32 count);
extern "C" Unk_main_005DBDFC_Sub30 *sub_main_00320898(Unk_main_005DBDFC_Sub30 *list);
extern "C" void sub_main_00320E5C(Unk_main_005DBDFC_Handle *handle, Unk_main_005DBDFC_Sub30 *list, char *name);
extern "C" s32 sub_main_00321D30(Unk_00321D30 *obj);

#endif

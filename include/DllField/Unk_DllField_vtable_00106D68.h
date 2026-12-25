#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106D68_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106D68_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

#include "DllField/Unk_DllField_vtable_00106E1C.h"
#include "DllField/Unk_DllField_vtable_00106DFC.h"

class Unk_main_vtable_005DD490;

// the three rows the constructor (DllField:0x000107B8) sets up: 7 ids per row, then one more id per row
struct Unk_DllField_Row_000FD7E4 {
    s32 m_0[7];
};

struct Unk_DllField_Table_000FD7E4 {
    Unk_DllField_Row_000FD7E4 m_0[3];
    s32 m_54[3];
};

// 6 bytes, passed by value to the constructor and to DllField:0x00010160, which reads the first two
struct Unk_DllField_Code10160 {
    u8 m_0;  // row of the id table data_DllField_000FD76C
    u8 m_1;  // its column
    u16 m_2;
    u16 m_4;
};

// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_00106D68 : public Unk_main_vtable_005DCCE8, public Unk_DllField_Interface74 {
public:
    // the views to show: a pointer and their count
    struct Objs {
        s32 *m_objs;
        u32 m_count;
    };
    // a6 is most likely an s32: the caller loads it as an integer and code.bin:0x0033C3AC stores it as one (+0x14);
    // the constructor only keeps it in s16. Changing it renames the constructor's symbol, so the kept draft has to go with it.
    //softfp-evidence: DllField:0x0000FD48 loads the f32 into r3 and stores it as the third stack word
    __softfp Unk_DllField_vtable_00106D68(Unk_main_vtable_005DD490 *res, s32 a2, s32 a3, s32 a4, s32 kind, f32 a6, Unk_DllField_Code10160 code, Objs objs, u32 a11);
    virtual ~Unk_DllField_vtable_00106D68();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32 a1, u32 a2);
    // the parts of the constructor; Refresh is also DllField:0x00010708
    void SetAnim(u32 n);
    void LoadLayout(Unk_main_vtable_005DD490 *res, s32 a2, s32 a3, s32 a4);
    void CheckLayout();
    void SetupButtons(Unk_main_vtable_005DD490 *res);
    void Refresh();
    void ShowObject(Unk_main_vtable_005DD490 *res, s32 value, f32 a6);
    Unk_main_vtable_005DD490* m_res;  // +0x78, the constructor's resource argument
    void* m_7c;  // +0x7c, the object that made the view (DllField:0x0000FD48 stores itself)
    u32 m_count;  // +0x80
    s32 m_84;  // +0x84, the object the owned one shows
    Unk_DllField_Releasable* m_owned;
    u8 m_8c;  // +0x8c, set by the constructor, cleared once by DllField:0x00010708
};

#endif

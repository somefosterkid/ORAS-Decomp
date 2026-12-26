// the objects the static initializer 0x004FC06C builds; all names are guesses
#ifndef MAIN_UNK_MAIN_STATICINIT_004FBE64_H
#define MAIN_UNK_MAIN_STATICINIT_004FBE64_H

#include "types.h"
#include "main/Unk_sub_003BB214_Arg0.h"
#include "main/Unk_main_struct_002BC9E4.h"
#include "main/Unk_main_struct_003B8158.h"

extern s32 data_005DEC9C;

// a vtable pointer and a cleared word
struct Unk_main_struct_0062B524 {
    const void *m_0;
    s32 m_4;
    void Init()
    {
        m_0 = &data_005DEC9C;
        m_4 = 0;
    }
};

// an entry of the lists below; slot 4 releases it (and the entry is then popped)
struct Unk_main_ListItem003BCF58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Release();
};

// a list with room for four entries in itself
struct Unk_main_FixedList4 {
    Unk_main_struct_003B8158 m_0;
    void *m_c[4];
    void Init()
    {
        m_0.m_0 = 0;
        m_0.m_4 = 0;
        m_0.m_8 = 0;
        sub_main_003B8158(&m_0, 4, m_c);
    }
    // m_0.m_0 is the count, m_0.m_8 the entry array (this object's m_c)
    u32 Size() const { return m_0.m_0; }
    Unk_main_ListItem003BCF58 *At(u32 index) const {
        if (Size() > index) {
            return static_cast<Unk_main_ListItem003BCF58 *>(m_0.m_8[index]);
        }
        return 0;
    }
    Unk_main_ListItem003BCF58 *Back() const { return At(Size() - 1); }
    void PopBack() {
        if (static_cast<s32>(m_0.m_0) > 0) {
            --m_0.m_0;
        }
    }
};

extern "C" {
Unk_sub_003BB214_Arg0 *sub_003BB214(Unk_sub_003BB214_Arg0 *self);
Unk_main_struct_002BC9E4 *sub_main_003B82E8(Unk_main_struct_002BC9E4 *self);
void sub_003BD054(void *self);
void sub_003BB228(void *self);
void sub_003B8330(void *self);
void __aeabi_atexit(void *object, void (*destructor)(void *), void *dsoHandle);
extern void *__dso_handle;
}

extern Unk_main_struct_0062B524 data_0062B524;
extern Unk_sub_003BB214_Arg0 data_0069582C;
extern Unk_main_FixedList4 data_00695838;
extern Unk_main_FixedList4 data_00695870;
extern Unk_main_struct_002BC9E4 data_00695854;

#endif

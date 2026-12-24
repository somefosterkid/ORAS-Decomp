#ifndef DLLTITLE_UNK_DLLTITLE_VTABLE_0001F310_H
#define DLLTITLE_UNK_DLLTITLE_VTABLE_0001F310_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "HeapNew.h"

// the global object of sub_0014E380(), as the title proc sets it up (only the touched fields; names guessed)
struct Unk_DllTitle_AppSound {
    u8 unk_0[0x1fc];
    u8 m_1fc;
    u8 m_1fd;
    u8 m_1fe;
    void Set1fc(bool v) { m_1fc = v; m_1fe = 0; }
    void Set1fd(bool v) { m_1fd = v; m_1fe = 0; }
};
struct Unk_DllTitle_App {
    u8 unk_0[0x1c];
    Unk_DllTitle_AppSound *m_1c;
};

void sub_0014EA9C(u32 a, u32 b, u32 c);  // code.bin:0014EA9C

// Unknown class: only the sub-object at +0x2c and the value at +0x70 are proven by the destructor.
class Unk_DllTitle_vtable_0001F310 {
public:
    Unk_DllTitle_vtable_0001F310(Unk_main_Heap *heap, Unk_main_Heap *heap2) : m_4(heap), m_8(heap2) {
        Clear();
    }
    __forceinline void Clear(const s32 &z = 0) {
        m_70 = z;
        m_78 = z;
        m_a4 = z;
    }
    virtual ~Unk_DllTitle_vtable_0001F310();

    Unk_main_Heap *m_4;
    Unk_main_Heap *m_8;
    u32 m_padc[8];
    Unk_main_vtable_005DD490 m_2c;
    u8 m_pad44[0x2c];
    u32 m_70;
    u8 m_pad74[4];
    u8 m_78;
    u8 m_pad79[0x2b];
    u8 m_a4;
};

#endif

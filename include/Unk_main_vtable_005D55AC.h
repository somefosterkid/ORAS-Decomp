// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D55AC_H
#define INCLUDE_UNK_MAIN_VTABLE_005D55AC_H

#include <new>
#include "types.h"
#include "Unk_main_RootObject.h"

void *sub_00184910(u32 size);

// the object at +0x4 (ctor code.bin 0x0018B1A0, builds its own vtables and a mutex); not yet identified
class Unk_sub_main_0018B1A0 {
public:
    Unk_sub_main_0018B1A0(u32 a1);
    u8 m_0[0x30];
};

// the holder of the byte per entry
struct Unk_NexByteArray {
    Unk_NexByteArray() : m_data(0) {}
    static void *operator new(std::size_t size) throw() { return sub_00184910(size); }
    u8 *m_data;
};

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::EventHandler
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D55AC : public Unk_main_RootObject {
public:
    Unk_main_vtable_005D55AC(u16 count);  // ctor code.bin 0x0018A990
    virtual ~Unk_main_vtable_005D55AC();  // slots 0,1
    // an array with its length in the word before it
    template <class T>
    static T *AllocArray(u32 n) {
        u32 *p = static_cast<u32 *>(sub_00184910(n * sizeof(T) + sizeof(u32)));
        T *a = reinterpret_cast<T *>(p + 1);
        *p = n;
        return a;
    }
    Unk_sub_main_0018B1A0 m_4;
    Unk_NexByteArray *m_34;
    u32 *m_38;
    u32 m_3c;
    u16 m_40;
};

// 32-bit layout: at least 0x3c bytes (highest member seen); allocation sites disagree or are absent
#endif

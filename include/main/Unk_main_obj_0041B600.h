#ifndef G6_MAIN_UNK_MAIN_OBJ_0041B600_H
#define G6_MAIN_UNK_MAIN_OBJ_0041B600_H
#include "types.h"
#include "HeapNew.h"
#include "proto/sub_001235A8.h"
#include "main/Unk_main_GameData_00440310.h"
#include "main/Unk_main_struct_0041B630.h"
// built by code.bin 0x0043964C, 0x118 bytes; only the virtual destructor is known
class Unk_main_0043964C {
public:
    Unk_main_0043964C(s32 a, s32 b);
    virtual ~Unk_main_0043964C();
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    u8 unk_4[0x114];
};
// the argument of 0x0041B600 / 0x0041B658 / 0x0041B6D0 (names are guesses)
struct Unk_main_obj_0041B600 {
    u8 unk_0[0x1c];
    Unk_main_GameData_00440310 **m_1c;
    u8 unk_20[4];
    Unk_main_struct_0041B630 *m_24;
    u8 unk_28[0x10];
    Unk_main_0043964C *m_38;
};
#endif

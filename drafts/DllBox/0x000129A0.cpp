//@flags: fpreg
//! DllBox:0x000129A0 sub_DllBox_000129A0
#include "types.h"
#include "DllBox/Unk_DllBox_Scene_000129A0.h"

extern "C" void sub_DllBox_000005A8(Unk_main_vtable_005DD490 *heap, u32 id1, u32 size1, u32 id2, u32 size2);
extern "C" void sub_DllBox_000005B8(void);
extern "C" void *sub_DllBox_000005C0(void);
extern "C" void sub_DllBox_000005C8(void *a, Unk_main_vtable_005DE60C *b);
extern "C" void sub_DllBox_000005D0(Unk_main_vtable_005DE60C *a, Unk_main_vtable_005DE60C *b);
extern "C" void *sub_DllBox_000005D8(int id);
extern "C" void *sub_DllBox_000005E0(void *a, int id, int size, int b, int c);
extern "C" void *sub_DllBox_000005E8(void *archive, u32 index);
extern "C" void *sub_DllBox_000005F0(void *archive, int index);
extern "C" void *sub_DllBox_000005F8(void *archive, int index);
extern "C" void *sub_DllBox_00000600(void *archive, int index);
extern "C" u8 *sub_DllBox_00000608(u8 *mem, Unk_main_Heap *heap);
extern "C" void sub_DllBox_0001BCAC(Unk_DllBox_129A0_Buffers *buffers, Unk_main_vtable_005DD490 *heap, u32 a, u32 b);
extern "C" void sub_DllBox_0001C0C4(Unk_DllBox_129A0_Buffers *buffers, Unk_main_vtable_005DD490 *heap, Unk_main_vtable_005DD490 *heap2, u32 a);


inline Unk_DllBox_129A0_Buffers::Unk_DllBox_129A0_Buffers() : m_C(0), m_10(0), m_30(0), m_31(0) {
}

inline Unk_DllBox_129A0_Sound::Unk_DllBox_129A0_Sound(void *archive, u32 value) : m_18(0) {
    m_1C = 0;
    m_28 = value;
    void *handle = sub_DllBox_000005E0(sub_DllBox_000005D8(0xF3), 0xF5, 0x4000, 0, 0);
    m_0 = handle;
    m_4 = archive;
    m_10 = sub_DllBox_000005E8(archive, 0);
    m_8 = sub_DllBox_000005F0(m_4, 1);
    m_C = sub_DllBox_000005F8(m_4, 0);
    m_14 = sub_DllBox_00000600(m_4, 0);
}

// The two element constructors are empty functions, DllBox 0x18290 and 0x194F8 (config symbols.d).
inline Unk_DllBox_129A0_Work::Unk_DllBox_129A0_Work() {
    m_3F8[0] = m_8;
    m_3F8[1] = m_F8;
    m_3F8[2] = m_1E8;
    m_3F8[3] = m_2D8;
    m_3F8[4] = m_308;
    m_514 = 0;
}
extern "C" void sub_DllBox_000129A0(Unk_DllBox_Scene_000129A0 *self) {
    sub_DllBox_000005A8(&self->m_54, 0xF3, 0x1D0000, 0xF4, 0x560000);
    sub_DllBox_000005A8(&self->m_6C, 0xF6, 0x150000, 0xF7, 0x310000);
    self->m_50 = new ((void *)self->m_54.field_4) Unk_DllBox_129A0_Work;
    {
        Unk_DllBox_129A0_Buffers *buffers = new ((void *)self->m_54.field_4) Unk_DllBox_129A0_Buffers;
        Unk_main_vtable_005DD490 *heap = &self->m_54;
        Unk_main_vtable_005DD490 *heap2 = &self->m_6C;
        self->m_50->m_0 = buffers;
        u32 a = self->m_18;
        u32 b = self->m_1C;
        sub_DllBox_000005B8();
        buffers->m_0 = sub_DllBox_000005C0();
        sub_DllBox_000005C8(buffers->m_0, heap->field_10);
        sub_DllBox_000005D0(heap->field_C, heap->field_10);
        sub_DllBox_0001BCAC(buffers, heap, a, b);
        sub_DllBox_0001C0C4(buffers, heap, heap2, a);
    }
    self->m_50->m_4 = new ((void *)self->m_54.field_4) Unk_DllBox_129A0_Sound(self->m_14, self->m_50->m_0->m_E40);
    u8 *mem = sub_DllBox_00000218(0x10, (void *)self->m_54.field_4);
    if (mem != 0) {
        mem = sub_DllBox_00000608(mem, self->m_54.field_4);
    }
    self->m_50->m_520 = mem;
}

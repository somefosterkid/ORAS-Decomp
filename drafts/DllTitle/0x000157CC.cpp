//! DllTitle:0x000157CC sub_DllTitle_000157CC
#include "types.h"
#include "DllTitle/Unk_DllTitle_000157CC_Arg0.h"

extern Unk_DllTitle_StackMemory data_DllTitle_00000040;

extern "C" {
void sub_DllTitle_00015990(Unk_DllTitle_000157CC_Arg0 *self);
void sub_DllTitle_0001D0B0();
void sub_DllTitle_0001D108();
void sub_DllTitle_0001D0E8();
}

typedef void (*ThreadEntry)();

template <typename T>
static inline Unk_Result StartThread(Unk_DllTitle_Thread &thread, void (*entry)(T), T arg, const Unk_DllTitle_StackMemory &stack,
                                     s32 priority, s32 core) {
    Unk_DllTitle_ThreadArgType type;
    type.m_size = sizeof(T);
    type.m_copy = sub_DllTitle_0001D0B0;
    type.m_destroy = sub_DllTitle_0001D108;
    type.m_invoke = sub_DllTitle_0001D0E8;
    return sub_DllTitle_00000450(&thread, &type, (ThreadEntry)entry, &arg, stack.GetStackBottom(), priority, core, 0);
}

static __forceinline void Part1(Unk_DllTitle_000157CC_Arg0 *obj1) { sub_DllTitle_000001C8 ( & obj1 -> m_lock ) ; obj1 -> m_wakeEvent . Initialize ( 0 ) ; obj1 -> m_quitEvent . Initialize ( 0 ) ; }
static __forceinline void Part2(Unk_DllTitle_000157CC_Arg0 *obj2) { obj2 -> m_buffer = ( u8 * ) obj2 -> m_alloc -> Allocate ( 0x40000 , 4 ) ; obj2 -> m_readPos = 0 ; obj2 -> m_writePos = 0 ; }
static inline void Part_sub_DllTitle_000157CC(Unk_DllTitle_000157CC_Arg0 *self) {
    {
        s32 arg1_1 = 0x1000;
        sub_DllTitle_00000448(&data_DllTitle_00000040, arg1_1);
    }
    Unk_DllTitle_PanicIfFailed(((Unk_Result) StartThread(self->m_thread, sub_DllTitle_00015990, self, data_DllTitle_00000040, 4, -2)));
}
extern "C" bool sub_DllTitle_000157CC(Unk_DllTitle_000157CC_Arg0 *self, Unk_DllTitle_ReadFile *file,
                                      Unk_DllTitle_ReadAllocator *alloc) {
    self->m_file = file;
    self->m_fileSize = self->m_file->GetSize();
    self->m_alloc = alloc;
    Part2(self);
    self->m_18 = 0;
    Part1(self);
    self->m_waits[0] = &self->m_wakeEvent;
    self->m_waits[1] = &self->m_quitEvent;
    Part_sub_DllTitle_000157CC(self);
    self->m_wakeEvent.Signal();
    return true;
}

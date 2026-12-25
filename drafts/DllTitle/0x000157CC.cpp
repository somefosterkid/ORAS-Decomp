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
    s32 core_in = core;
    type.m_copy = sub_DllTitle_0001D0B0;
    type.m_destroy = sub_DllTitle_0001D108;
    type.m_invoke = sub_DllTitle_0001D0E8;
    return sub_DllTitle_00000450(&thread, &type, (ThreadEntry)entry, &arg, stack.GetStackBottom(), priority, core_in, 0);
}

extern "C" bool sub_DllTitle_000157CC(Unk_DllTitle_000157CC_Arg0 *self, Unk_DllTitle_ReadFile *file,
                                      Unk_DllTitle_ReadAllocator *alloc) {
    self->m_file = file;
    self->m_fileSize = self->m_file->GetSize();
    self->m_alloc = alloc;
    self->m_buffer = (u8 *)self->m_alloc->Allocate(0x40000, 4);
    self->m_readPos = 0;
    self->m_writePos = 0;
    self->m_18 = 0;
    sub_DllTitle_000001C8(&self->m_lock);
    self->m_wakeEvent.Initialize(0);
    self->m_quitEvent.Initialize(0);
    self->m_waits[0] = &self->m_wakeEvent;
    self->m_waits[1] = &self->m_quitEvent;
    sub_DllTitle_00000448(&data_DllTitle_00000040, 0x1000);
    Unk_DllTitle_PanicIfFailed(((Unk_Result) StartThread(self->m_thread, sub_DllTitle_00015990, self, data_DllTitle_00000040, 4, -2)));
    self->m_wakeEvent.Signal();
    return true;
}

#ifndef INCLUDE_UNK_DLLTITLE_OS_H
#define INCLUDE_UNK_DLLTITLE_OS_H

#include "types.h"
#include "TimeSpan.h"
#include "Unk_Result.h"

// The SDK's thread, event and critical section as module DllTitle calls them. Class names follow what the
// calls do (system calls behind the import stubs); offsets are the game's.

struct Unk_DllTitle_CriticalSection {
    s32 m_counter;    // +0x0
    u32 m_threadTag;  // +0x4
    s32 m_lockCount;  // +0x8
    Unk_DllTitle_CriticalSection() : m_counter(0), m_threadTag(0), m_lockCount(-1) {}
    void Finalize() { m_lockCount = -1; }
};

// Event without a kernel object: the calls behind stubs 430, 438 and 2D8 take the state word with
// exclusive loads (-1 and -2 are its cleared states) and lock the second word.
struct Unk_DllTitle_LightEvent {
    s32 m_state;  // +0x0
    s32 m_lock;   // +0x4
};

struct Unk_DllTitle_Handle {
    u32 m_value;
    Unk_DllTitle_Handle() : m_value(0) {}
    bool IsValid() const { return m_value != 0; }
    inline void Close();
};

struct Unk_DllTitle_WaitObject {
    Unk_DllTitle_Handle m_handle;  // +0x0
};

// How a thread's start argument is copied, destroyed and handed to the entry function.
struct Unk_DllTitle_ThreadArgType {
    u32 m_size;
    void (*m_copy)();
    void (*m_destroy)();
    void (*m_invoke)();
};

struct Unk_DllTitle_Thread : public Unk_DllTitle_WaitObject {
    bool m_4;
    bool m_5;  // the stack was allocated by the thread itself
    Unk_DllTitle_Thread() : m_4(true) {}
    inline void Join();
    inline void Finalize();
};

// Memory block used as a thread stack.
struct Unk_DllTitle_StackMemory {
    u32 m_0;
    u32 m_4;
    u32 m_address;  // +0x8
    u32 m_size;     // +0xc
    u32 GetStackBottom() const { return m_address + m_size; }
};

extern "C" {
void sub_DllTitle_00000180(Unk_DllTitle_CriticalSection *self);  // Enter
void sub_DllTitle_00000188(Unk_DllTitle_CriticalSection *self);  // Leave
void sub_DllTitle_000001C8(Unk_DllTitle_CriticalSection *self);  // Initialize
void sub_DllTitle_00000198(Unk_Result result);                   // panic on a failed result
Unk_Result sub_DllTitle_00000190(Unk_DllTitle_Handle event);               // signal
Unk_Result sub_DllTitle_00000440(Unk_DllTitle_Handle *handle, s32 resetType);    // create an event
Unk_Result sub_DllTitle_00000458(s32 *index, Unk_DllTitle_WaitObject **objects, s32 count, bool waitAll,
                                 TimeSpan timeout);
Unk_Result sub_DllTitle_000001D0(Unk_DllTitle_Thread *self, const Unk_DllTitle_ThreadArgType *type, void (*entry)(),
                                 const void *arg, u32 stackSize, s32 priority, s32 core);
Unk_Result sub_DllTitle_00000450(Unk_DllTitle_Thread *self, const Unk_DllTitle_ThreadArgType *type, void (*entry)(),
                                 const void *arg, u32 stackBottom, s32 priority, s32 core, s32 autoStack);
void sub_DllTitle_00000448(Unk_DllTitle_StackMemory *self, u32 size);
Unk_Result sub_DllTitle_00000210(Unk_DllTitle_Handle handle, s64 timeout);  // wait
void sub_DllTitle_00000218(Unk_DllTitle_Thread *self);                      // Finalize
void sub_DllTitle_00000220(Unk_DllTitle_Handle handle);                     // close
}

inline void Unk_DllTitle_PanicIfFailed(Unk_Result result) {
    bool failed = result.IsFailure();
    if (failed) {
        sub_DllTitle_00000198(result);
    }
}

inline Unk_Result Unk_DllTitle_MakeResult(u32 value) {
    Unk_Result result;
    result.m_value = value;
    return result;
}

inline void Unk_DllTitle_Handle::Close() {
    if (IsValid()) {
        sub_DllTitle_00000220(*this);
        m_value = 0;
    }
}

inline void Unk_DllTitle_Thread::Join() {
    Unk_DllTitle_PanicIfFailed(sub_DllTitle_00000210(m_handle, -1));
    m_4 = true;
}

inline void Unk_DllTitle_Thread::Finalize() {
    sub_DllTitle_00000218(this);
    m_handle.Close();
}

struct Unk_DllTitle_Event : public Unk_DllTitle_WaitObject {
    Unk_Result TryInitialize(s32 resetType) {
        Unk_DllTitle_Handle handle;
        if (m_handle.IsValid()) {
            return Unk_DllTitle_MakeResult(0xE0A0183B);
        }
        Unk_Result result = sub_DllTitle_00000440(&handle, resetType);
        bool failed = result.IsFailure();
        if (failed) {
            return result;
        }
        m_handle = handle;
        return Unk_DllTitle_MakeResult(0);
    }
    void Initialize(s32 resetType) { Unk_DllTitle_PanicIfFailed(TryInitialize(resetType)); }
    void Signal() { Unk_DllTitle_PanicIfFailed(sub_DllTitle_00000190(m_handle)); }
};

#endif

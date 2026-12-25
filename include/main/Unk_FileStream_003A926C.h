#ifndef UNK_FILESTREAM_003A926C_H
#define UNK_FILESTREAM_003A926C_H
#include "types.h"
#include "Unk_Result.h"

// Conversion state of the multibyte to wide path conversion. Name guessed.
struct Unk_MbState_003A926C {
    u32 m_0;
    u32 m_4;
};

extern "C" void sub_main_00304C02(Unk_MbState_003A926C *state);
extern "C" s32 sub_main_00100078(const char *src, u32 size, Unk_MbState_003A926C *state);
extern "C" s32 sub_main_002FEC7C(wchar_t *dst, const char *src, s32 size, Unk_MbState_003A926C *state);
extern "C" void sub_main_0012403C(u32 handle);
extern "C" void sub_main_00146078(void);

struct Unk_FileImpl_003A926C;
extern "C" Unk_Result sub_main_00123FA8(Unk_FileImpl_003A926C *file, const wchar_t *path, u32 mode);
extern "C" Unk_Result sub_main_0013E878(Unk_FileImpl_003A926C *file, s64 *size);
extern "C" Unk_Result sub_main_00132C40(Unk_FileImpl_003A926C *file, s32 *read, void *dst, u32 size);

// The open file: handle (bit 0 is a flag) and two 64-bit values kept as word pairs.
struct Unk_FileImpl_003A926C {
    u32 m_handle;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;

    __forceinline Unk_FileImpl_003A926C() : m_handle(0) {}
    __forceinline void Close() {
        if ((m_handle & ~1u) != 0) {
            if (m_handle & 1)
                sub_main_00146078();
            sub_main_0012403C(m_handle & ~1u);
            m_handle = 0;
        }
    }
    __forceinline Unk_Result Open(const wchar_t *path, u32 mode) {
        m_C = 0;
        m_10 = 0;
        m_4 = 0;
        m_8 = 0;
        return sub_main_00123FA8(this, path, mode);
    }
    // The narrow path is converted first; code.bin 0x001F7B44 is the copy of this member that is not inlined.
    __forceinline Unk_Result Open(const char *path, u32 mode) {
        wchar_t wide[0x105];
        Unk_MbState_003A926C state;
        state.m_0 = 0;
        state.m_4 = 0;
        sub_main_00304C02(&state);
        wchar_t *dst = wide;
        const char *src = path;
        for (;;) {
            s32 n = sub_main_00100078(src, 0x105, &state);
            if (n == 0)
                break;
            if (sub_main_002FEC7C(dst, src, n, &state) == 0)
                break;
            src += n;
            dst++;
        }
        *dst = 0;
        return Open(wide, mode);
    }
    __forceinline s64 GetSize() {
        s64 size;
        Unk_PanicIfFailed(sub_main_0013E878(this, &size), UNK_CURRENT_PC());
        return size;
    }
    __forceinline s32 Read(void *dst, u32 size) {
        s32 read;
        Unk_PanicIfFailed(sub_main_00132C40(this, &read, dst, size), UNK_CURRENT_PC());
        return read;
    }
};

// The allocator the file is read into; only the slot at 0x1C is used here.
class Unk_Heap_003A926C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
};

class Unk_Stream_003A926C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

class Unk_FileReader_003A926C : public virtual Unk_Stream_003A926C {
public:
    Unk_FileImpl_003A926C m_file;

    __forceinline Unk_FileReader_003A926C(const char *path) {
        Unk_Result result = m_file.Open(path, 1);
        if (result.IsFailure())
            Unk_PanicIfFailed(result, UNK_CURRENT_PC());
    }
};

class Unk_FileInputStream_003A926C : public Unk_FileReader_003A926C {
public:
    __forceinline Unk_FileInputStream_003A926C(const char *path) : Unk_FileReader_003A926C(path) {}
    __forceinline ~Unk_FileInputStream_003A926C() { m_file.Close(); }
};

#endif

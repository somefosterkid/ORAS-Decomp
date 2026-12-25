//@flags: fpreg
//! 0x003B8654 sub_main_003B8654
#include "types.h"
#include "main/TextStreamFormat.h"
extern "C" int sub_main_00183FA0(void *a0, u32 a1, s32 a2);

static inline bool IsLeadByte(char c) {
    u8 b = c;
    return (b >= 0x81 && b <= 0x9F) || (b >= 0xE0 && b <= 0xEF);
}

static __forceinline void CopyAt(Unk_main_vtable_005DEB40 &dst, s32 at, const Unk_main_vtable_005DE994 &src, s32 count) {
    char *top = dst.m_4;
    s32 length = dst.Length();
    if (at < 0) {
        at = length + at + 1;
        if (at < 0)
            at = 0;
    }
    if (dst.m_8 - at <= count)
        count = dst.m_8 - at - 1;
    if (count <= 0)
        return;
    sub_main_00183FA0(top + at, (u32)(src.Text()), count);
    if (at + count > length)
        top[at + count] = 0;
}

static __forceinline char FirstDelimiter(TextStreamFormat *self) {
    return self->m_delimiters.At(0);
}

// Reads the next word (or quoted text) of the stream into data_006AB174, without the comments.
extern "C" void sub_main_003B8654(TextStreamFormat *self, TextStreamSource *src) {
    bool twoByte = false;
    bool quoted = false;
    char comment = 0;
    s32 length = 0;
    char c;

    Unk_main_vtable_005DEB40 &word = data_006AB174;
    word.Clear();
    for (;;) {
        if (src->Read(&c, 1) == 0)
            return;
        if (comment != 0) {
            if (IsLeadByte(c)) {
                if (src->Read(&c, 1) == 0)
                    return;
                continue;
            }
            if (c != comment) {
                if (comment == '/')
                    comment = '*';
                continue;
            }
            if (comment == '*') {
                comment = '/';
                continue;
            }
            comment = 0;
            c = FirstDelimiter(self);
        }
        if (quoted) {
            if (c == '"') {
                if (twoByte || length <= 1 || word.At(length - 1) != '\\')
                    return;
                CopyAt(data_006AB174, length - 1, Unk_main_vtable_005DE994("\""), 1);
            } else {
                data_006AB174.Append(c);
                ++length;
                if (IsLeadByte(c)) {
                    if (src->Read(&c, 1) == 0)
                        return;
                    data_006AB174.Append(c);
                    twoByte = true;
                    ++length;
                } else {
                    twoByte = false;
                }
            }
        } else if (length == 0 && c == '"') {
            quoted = true;
        } else if (self->m_delimiters.Contains(c) || c == 0) {
            if (!word.IsEmpty())
                return;
        } else {
            data_006AB174.Append(c);
            ++length;
            if (IsLeadByte(c)) {
                if (src->Read(&c, 1) == 0)
                    return;
                data_006AB174.Append(c);
                twoByte = true;
                ++length;
            } else {
                twoByte = false;
                if (length >= 1 && word.At(length - 1) == '#') {
                    --length;
                    comment = '\n';
                    data_006AB174.Trim(length);
                }
                if (length >= 2) {
                    if (word.At(length - 2) == '/' && word.At(length - 1) == '/') {
                        length -= 2;
                        comment = '\n';
                        data_006AB174.Trim(length);
                    } else if (word.At(length - 2) == '/' && word.At(length - 1) == '*') {
                        length -= 2;
                        comment = '*';
                        data_006AB174.Trim(length);
                    }
                }
            }
        }
    }
}

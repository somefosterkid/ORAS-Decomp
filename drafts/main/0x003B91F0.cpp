//@flags: fpreg
//! 0x003B91F0 sub_main_003B91F0
#include "types.h"
#include "Unk_main_holder005DE994.h"
#include "main/TextStreamFormat.h"
#include "main/Unk_main_textIterator005DE994.h"

extern "C" void sub_main_003B8654(TextStreamFormat *self, TextStreamSource *src);

extern u32 data_006AB580;
extern Unk_main_vtable_005DE994 data_0062F83C;

static __forceinline bool StartsWith(const Unk_main_vtable_005DE994 &text, Unk_main_vtable_005DE994 prefix, const s32 n)
{
    text.Text();
    {
        const char *a = text.Text();
        prefix.Text();
        s32 i = 0;
        const char * a_in = a;
        if (a_in == prefix.m_4) {
            return true;
        }
        for (; i < n; ++i) {
            const s8 c = a[i];
            if (c == 0 && !(prefix.m_4[i] < 0 || prefix.m_4[i] > 0)) {
                return true;
            }
            if (c == 0) {
                return false;
            }
            const u8 d = prefix.m_4[i];
            if (d == 0) {
                return false;
            }
            if (c != d) {
                return false;
            }
        }
    }
    return true;
}

static __forceinline void SkipHead(Unk_main_vtable_005DE994 &text, const s32 n)
{
    s32 length = text.Length();
    if (n <= length)
        text.m_4 = text.m_4 + n;
    else
        text.m_4 = data_0062F83C.m_4;
}

static __forceinline const char &CharAt(const Unk_main_textIterator005DE994 &it)
{
    s32 length = it.m_string->Length();
    if (it.m_index < 0 || length < it.m_index) {
        return data_005BFF38;
    }
    return it.m_string->m_4[it.m_index];
}

extern "C" void sub_main_003B91F0(TextStreamFormat *self, TextStreamSource *src, u8 *bits, u32 count)
{
    Unk_main_lock003BB2CC lock(&data_006AB580);
    sub_main_003B8654(self, src);
    Unk_main_vtable_005DE994 word(data_006AB174.m_4);
    if (StartsWith(word, Unk_main_vtable_005DE994("..."), 2)) {
        SkipHead(word, 2);
    }
    u32 n = 0;
    u8 value = 0;
    Unk_main_textIterator005DE994 end(&word, word.Length() + 1);
    for (Unk_main_textIterator005DE994 it(&word, 0); it != end && n < count; ++it) {
        value <<= 1;
        if (CharAt(it) == '1') {
            value |= 1;
        }
        ++n;
        if ((n & 7) == 0) {
            bits[(n >> 3) - 1] = value;
            value = 0;
        }
    }
    if (n & 7) {
        bits[n >> 3] = (bits[n >> 3] & (0xFF << (n & 7))) | value;
    }
}
